/*
 * XREFs of ?bDeleteRGNOBJAPI@RGNOBJAPI@@QEAAHXZ
 * Callers:
 *     bDeleteRegion
 *     NtGdiDeleteObjectApp
 * Callees:
 *     ??1HANDLELOCK@@QEAA@XZ
 *     ?bDeleteHandle@RGNOBJAPI@@QEAAHXZ
 *     ?vDeleteRGNOBJ@RGNOBJ@@QEAAXXZ
 *     ?vLockHandle@HANDLELOCK@@AEAAXIW4HandleLockOptions@@@Z
 *     ?vUnlock@HANDLELOCK@@QEAAXXZ
 *     bPEBCacheHandle
 *     HmgFreeObjectAttr
 *     HmgPentryFromPobj
 */

__int64 __fastcall RGNOBJAPI::bDeleteRGNOBJAPI(OBJECT **this)
{
  unsigned int v1; // esi
  _DWORD *v2; // rbx
  __int64 v4; // rcx
  OBJECT *v5; // rax
  int v6; // edi
  int v7; // ecx
  __int64 v8; // rcx
  __int64 v9; // r15
  __int64 v10; // rbx
  __int64 *CurrentProcessWin32Process; // rax
  __int64 *v12; // rdi
  __int64 v13; // rdx
  __int64 v14; // rbx
  __int64 v16; // [rsp+40h] [rbp-30h]
  __int64 v17; // [rsp+50h] [rbp-20h] BYREF
  int v18; // [rsp+58h] [rbp-18h]
  __int16 v19; // [rsp+5Ch] [rbp-14h]
  __int64 v20; // [rsp+60h] [rbp-10h]

  v1 = 0;
  v2 = 0LL;
  if ( *this )
  {
    v17 = 0LL;
    v18 = 0;
    v19 = 0;
    v4 = *(_QWORD *)(W32GetSessionState(this) + 88);
    v5 = *this;
    v20 = v4;
    v6 = *(_DWORD *)v5;
    HANDLELOCK::vLockHandle((HANDLELOCK *)&v17, (unsigned __int16)*(_DWORD *)v5 | (*(_DWORD *)v5 >> 8) & 0xFF0000, 0);
    v7 = v18;
    if ( !v18 )
    {
      goto LABEL_20;
    }
    if ( *(_BYTE *)(v17 + 14) != 4 || *(_WORD *)(v17 + 12) != HIWORD(v6) )
    {
      HIBYTE(v19) = 1;
      HANDLELOCK::vUnlock((HANDLELOCK *)&v17);
      v7 = v18;
    }
    if ( v7 )
    {
      v9 = HmgPentryFromPobj(*this);
      v10 = *(_QWORD *)(v9 + 16);
      if ( !v10 )
      {
LABEL_10:
        v2 = 0LL;
LABEL_17:
        HANDLELOCK::vUnlock((HANDLELOCK *)&v17);
        goto LABEL_18;
      }
      CurrentProcessWin32Process = (__int64 *)PsGetCurrentProcessWin32Process(v8);
      v12 = CurrentProcessWin32Process;
      if ( !CurrentProcessWin32Process || !*CurrentProcessWin32Process )
      {
        LODWORD(v16) = 0;
        DbgkWerCaptureLiveKernelDump((__int64)L"GreLKD", 400LL, 41LL, 0LL, 0LL, 0LL, 0LL, 0LL, v16);
        goto LABEL_10;
      }
      if ( PsGetProcessWow64Process(*CurrentProcessWin32Process) )
      {
        v13 = *((unsigned int *)v12 + 70);
        v14 = (unsigned int)__ROR4__(v10, 32 - (v12[35] & 0x1F));
      }
      else
      {
        if ( (*((_DWORD *)v12 + 69) & 0x20) != 0 )
        {
          v13 = *((unsigned int *)v12 + 70);
        }
        else
        {
          v13 = v12[35];
        }
        v14 = __ROR8__(v10, 64 - ((unsigned __int8)v13 & 0x3Fu));
      }
      v2 = (_DWORD *)(v13 ^ v14);
      if ( !v2 )
      {
        goto LABEL_17;
      }
      v1 = bPEBCacheHandle(2LL, v2, (unsigned int *)v9, (HANDLELOCK *)&v17, this);
      if ( !v1 )
      {
        goto LABEL_17;
      }
    }
    else
    {
LABEL_20:
      HIBYTE(v19) = 1;
    }
LABEL_18:
    HANDLELOCK::~HANDLELOCK((HANDLELOCK *)&v17);
    if ( v1 )
    {
      return v1;
    }
  }
  v1 = RGNOBJAPI::bDeleteHandle((RGNOBJAPI *)this);
  if ( v1 )
  {
    RGNOBJ::vDeleteRGNOBJ((ULONG_PTR *)this);
    if ( v2 )
    {
      HmgFreeObjectAttr((__int64)v2);
    }
  }
  return v1;
}
