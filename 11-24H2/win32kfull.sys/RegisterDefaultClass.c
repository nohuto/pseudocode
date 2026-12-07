/*
 * XREFs of RegisterDefaultClass
 * Callers:
 *     NtUserGetClassInfoEx
 *     NtUserRegisterClassExWOW
 *     xxxCreateWindowEx
 * Callees:
 *     ?PtiCurrent@@YAPEAUtagTHREADINFO@@XZ
 *     InternalRegisterClassEx
 *     memset_0
 */

__int64 __fastcall RegisterDefaultClass(PCWSTR AtomName)
{
  __int64 v2; // rdx
  __int64 v3; // rcx
  struct tagTHREADINFO *v4; // r15
  signed __int32 v5; // eax
  int v6; // r12d
  int v7; // r8d
  unsigned int i; // edi
  const wchar_t *v9; // rdx
  bool v10; // zf
  int v11; // eax
  __int64 v12; // rdx
  __int64 result; // rax
  __int64 v14; // rcx
  _BYTE v15[4]; // [rsp+20h] [rbp-60h] BYREF
  int v16; // [rsp+24h] [rbp-5Ch]
  __int64 v17; // [rsp+28h] [rbp-58h]
  int v18; // [rsp+30h] [rbp-50h]
  int v19; // [rsp+34h] [rbp-4Ch]
  void *v20; // [rsp+38h] [rbp-48h]
  __int64 v21; // [rsp+40h] [rbp-40h]
  __int64 v22; // [rsp+48h] [rbp-38h]
  __int64 v23; // [rsp+50h] [rbp-30h]
  __int64 v24; // [rsp+58h] [rbp-28h]
  __int64 v25; // [rsp+60h] [rbp-20h]
  __int64 v26; // [rsp+68h] [rbp-18h]
  __int64 v27; // [rsp+70h] [rbp-10h]
  int v28; // [rsp+78h] [rbp-8h]
  int v29; // [rsp+7Ch] [rbp-4h]
  USHORT IntegerAtom; // [rsp+C0h] [rbp+40h] BYREF
  int v31; // [rsp+C8h] [rbp+48h]
  signed __int32 v32; // [rsp+D0h] [rbp+50h]

  memset_0(v15, 0, 0x60uLL);
  v4 = PtiCurrent(v3, v2);
  v5 = _InterlockedCompareExchange((volatile signed __int32 *)v4 + 134, 0, 0) & 4;
  v32 = v5;
  v6 = 1;
  if ( ((unsigned __int64)AtomName & 0xFFFFFFFFFFFF0000uLL) != 0 )
  {
    IntegerAtom = 0;
    v7 = RtlGetIntegerAtom(AtomName, &IntegerAtom);
    v5 = v32;
  }
  else
  {
    v7 = 1;
    IntegerAtom = (unsigned __int16)AtomName;
  }
  v31 = v7;
  for ( i = 0; ; ++i )
  {
    if ( i >= 5 )
    {
      if ( v6 )
      {
        *(_DWORD *)(*((_QWORD *)v4 + 58) + 12LL) |= 0x2000u;
      }
      return 1LL;
    }
    if ( (!v5 || (gDefaultServerClasses[12 * i] & 1) != 0)
      && ((*(_DWORD *)(*((_QWORD *)v4 + 58) + 832LL) >> i) & 1) == 0 )
    {
      v6 = 0;
      if ( v7 )
      {
        v10 = IntegerAtom == *(_WORD *)(*(_QWORD *)(W32GetUserSessionState(i) + 21056)
                                      + 2LL * (((unsigned int)gDefaultServerClasses[12 * i] >> 3) & 0x1F)
                                      + 868);
      }
      else
      {
        v9 = *(const wchar_t **)&gDefaultServerClasses[12 * i + 10];
        if ( ((unsigned __int64)v9 & 0xFFFFFFFFFFFF0000uLL) == 0 )
        {
          goto LABEL_9;
        }
        v10 = _wcsicmp(AtomName, v9) == 0;
      }
      if ( v10 )
      {
        break;
      }
    }
LABEL_9:
    v7 = v31;
    v5 = v32;
  }
  v18 = 0;
  v16 = gDefaultServerClasses[12 * i + 2];
  v17 = *(_QWORD *)&gDefaultServerClasses[12 * i + 4];
  v28 = gDefaultServerClasses[12 * i + 6];
  v11 = gDefaultServerClasses[12 * i];
  v20 = hModuleWin;
  v21 = 0LL;
  v26 = 0LL;
  v24 = 0LL;
  v19 = 0;
  v29 = 1;
  if ( (v11 & 2) != 0 )
  {
    if ( *(_QWORD *)(W32GetUserSessionState(hModuleWin) + 23064) )
    {
      v22 = **(_QWORD **)(W32GetUserSessionState(v14) + 23064);
    }
    else
    {
      v22 = 0LL;
    }
  }
  else
  {
    v22 = 0LL;
  }
  v12 = LOWORD(gDefaultServerClasses[12 * i + 1]);
  v23 = *(_QWORD *)&gDefaultServerClasses[12 * i + 8];
  v25 = *(_QWORD *)&gDefaultServerClasses[12 * i + 10];
  v27 = v25;
  result = InternalRegisterClassEx((__int64)v15, v12, HIWORD(gDefaultServerClasses[12 * i + 1]) | 0x41u, 0LL);
  if ( result )
  {
    *(_DWORD *)(*((_QWORD *)v4 + 58) + 832LL) |= 1 << i;
    return 1LL;
  }
  return result;
}
