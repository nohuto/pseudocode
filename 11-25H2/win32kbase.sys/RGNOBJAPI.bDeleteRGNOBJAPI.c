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

__int64 __fastcall RGNOBJAPI::bDeleteRGNOBJAPI(OBJECT **this, __int64 a2, __int64 a3, __int64 a4)
{
  unsigned int v4; // esi
  _DWORD *v5; // rbx
  __int64 v7; // rcx
  OBJECT *v8; // rax
  int v9; // edi
  int v10; // ecx
  __int64 v11; // rcx
  __int64 v12; // r15
  __int64 v13; // rbx
  __int64 *CurrentProcessWin32Process; // rax
  __int64 *v15; // rdi
  __int64 v16; // rdx
  __int64 v17; // rbx
  __int64 v19; // [rsp+40h] [rbp-30h]
  __int64 v20; // [rsp+50h] [rbp-20h] BYREF
  int v21; // [rsp+58h] [rbp-18h]
  __int16 v22; // [rsp+5Ch] [rbp-14h]
  __int64 v23; // [rsp+60h] [rbp-10h]

  v4 = 0;
  v5 = 0LL;
  if ( *this )
  {
    v20 = 0LL;
    v21 = 0;
    v22 = 0;
    v7 = *(_QWORD *)(W32GetSessionState(this, a2, a3, a4) + 88);
    v8 = *this;
    v23 = v7;
    v9 = *(_DWORD *)v8;
    HANDLELOCK::vLockHandle((HANDLELOCK *)&v20, (unsigned __int16)*(_DWORD *)v8 | (*(_DWORD *)v8 >> 8) & 0xFF0000, 0);
    v10 = v21;
    if ( !v21 )
    {
      goto LABEL_20;
    }
    if ( *(_BYTE *)(v20 + 14) != 4 || *(_WORD *)(v20 + 12) != HIWORD(v9) )
    {
      HIBYTE(v22) = 1;
      HANDLELOCK::vUnlock((HANDLELOCK *)&v20);
      v10 = v21;
    }
    if ( v10 )
    {
      v12 = HmgPentryFromPobj(*this);
      v13 = *(_QWORD *)(v12 + 16);
      if ( !v13 )
      {
LABEL_10:
        v5 = 0LL;
LABEL_17:
        HANDLELOCK::vUnlock((HANDLELOCK *)&v20);
        goto LABEL_18;
      }
      CurrentProcessWin32Process = (__int64 *)PsGetCurrentProcessWin32Process(v11);
      v15 = CurrentProcessWin32Process;
      if ( !CurrentProcessWin32Process || !*CurrentProcessWin32Process )
      {
        LODWORD(v19) = 0;
        DbgkWerCaptureLiveKernelDump((__int64)L"GreLKD", 400LL, 41LL, 0LL, 0LL, 0LL, 0LL, 0LL, v19);
        goto LABEL_10;
      }
      if ( PsGetProcessWow64Process(*CurrentProcessWin32Process) )
      {
        v16 = *((unsigned int *)v15 + 70);
        v17 = (unsigned int)__ROR4__(v13, 32 - (v15[35] & 0x1F));
      }
      else
      {
        if ( (*((_DWORD *)v15 + 69) & 0x20) != 0 )
        {
          v16 = *((unsigned int *)v15 + 70);
        }
        else
        {
          v16 = v15[35];
        }
        v17 = __ROR8__(v13, 64 - ((unsigned __int8)v16 & 0x3Fu));
      }
      v5 = (_DWORD *)(v16 ^ v17);
      if ( !v5 )
      {
        goto LABEL_17;
      }
      v4 = bPEBCacheHandle(2LL, v5, (unsigned int *)v12, (HANDLELOCK *)&v20, this);
      if ( !v4 )
      {
        goto LABEL_17;
      }
    }
    else
    {
LABEL_20:
      HIBYTE(v22) = 1;
    }
LABEL_18:
    HANDLELOCK::~HANDLELOCK((HANDLELOCK *)&v20);
    if ( v4 )
    {
      return v4;
    }
  }
  v4 = RGNOBJAPI::bDeleteHandle((RGNOBJAPI *)this, a2, a3, a4);
  if ( v4 )
  {
    RGNOBJ::vDeleteRGNOBJ((ULONG_PTR *)this);
    if ( v5 )
    {
      HmgFreeObjectAttr((__int64)v5);
    }
  }
  return v4;
}
