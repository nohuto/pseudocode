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
  struct tagTHREADINFO *v2; // r15
  signed __int32 v3; // eax
  int v4; // r12d
  int v5; // r8d
  unsigned int i; // edi
  __int64 v7; // rdx
  const wchar_t *v8; // rdx
  bool v9; // zf
  __int64 v10; // rdx
  int v11; // eax
  __int64 v12; // rdx
  __int64 result; // rax
  __int64 UserSessionState; // rax
  __int64 v15; // rdx
  __int64 v16; // rcx
  _BYTE v17[4]; // [rsp+20h] [rbp-60h] BYREF
  int v18; // [rsp+24h] [rbp-5Ch]
  __int64 v19; // [rsp+28h] [rbp-58h]
  int v20; // [rsp+30h] [rbp-50h]
  int v21; // [rsp+34h] [rbp-4Ch]
  void *v22; // [rsp+38h] [rbp-48h]
  __int64 v23; // [rsp+40h] [rbp-40h]
  __int64 v24; // [rsp+48h] [rbp-38h]
  __int64 v25; // [rsp+50h] [rbp-30h]
  __int64 v26; // [rsp+58h] [rbp-28h]
  __int64 v27; // [rsp+60h] [rbp-20h]
  __int64 v28; // [rsp+68h] [rbp-18h]
  __int64 v29; // [rsp+70h] [rbp-10h]
  int v30; // [rsp+78h] [rbp-8h]
  int v31; // [rsp+7Ch] [rbp-4h]
  USHORT IntegerAtom; // [rsp+C0h] [rbp+40h] BYREF
  int v33; // [rsp+C8h] [rbp+48h]
  signed __int32 v34; // [rsp+D0h] [rbp+50h]

  memset_0(v17, 0, 0x60uLL);
  v2 = PtiCurrent();
  v3 = _InterlockedCompareExchange((volatile signed __int32 *)v2 + 134, 0, 0) & 4;
  v34 = v3;
  v4 = 1;
  if ( ((unsigned __int64)AtomName & 0xFFFFFFFFFFFF0000uLL) != 0 )
  {
    IntegerAtom = 0;
    v5 = RtlGetIntegerAtom(AtomName, &IntegerAtom);
    v3 = v34;
  }
  else
  {
    v5 = 1;
    IntegerAtom = (unsigned __int16)AtomName;
  }
  v33 = v5;
  for ( i = 0; ; ++i )
  {
    if ( i >= 5 )
    {
      if ( v4 )
      {
        *(_DWORD *)(*((_QWORD *)v2 + 58) + 12LL) |= 0x2000u;
      }
      return 1LL;
    }
    if ( !v3 || (gDefaultServerClasses[12 * i] & 1) != 0 )
    {
      v7 = (unsigned int)(*(_DWORD *)(*((_QWORD *)v2 + 58) + 832LL) >> i);
      if ( (v7 & 1) == 0 )
      {
        v4 = 0;
        if ( v5 )
        {
          UserSessionState = W32GetUserSessionState(i, v7);
          v9 = IntegerAtom == *(_WORD *)(*(_QWORD *)(UserSessionState + 21056)
                                       + 2LL * (((unsigned int)gDefaultServerClasses[12 * i] >> 3) & 0x1F)
                                       + 868);
        }
        else
        {
          v8 = *(const wchar_t **)&gDefaultServerClasses[12 * i + 10];
          if ( ((unsigned __int64)v8 & 0xFFFFFFFFFFFF0000uLL) == 0 )
          {
            goto LABEL_9;
          }
          v9 = _wcsicmp(AtomName, v8) == 0;
        }
        if ( v9 )
        {
          break;
        }
      }
    }
LABEL_9:
    v5 = v33;
    v3 = v34;
  }
  v20 = 0;
  v18 = gDefaultServerClasses[12 * i + 2];
  v19 = *(_QWORD *)&gDefaultServerClasses[12 * i + 4];
  v30 = gDefaultServerClasses[12 * i + 6];
  v11 = gDefaultServerClasses[12 * i];
  v22 = hModuleWin;
  v23 = 0LL;
  v28 = 0LL;
  v26 = 0LL;
  v21 = 0;
  v31 = 1;
  if ( (v11 & 2) != 0 )
  {
    if ( *(_QWORD *)(W32GetUserSessionState(hModuleWin, v10) + 23064) )
    {
      v24 = **(_QWORD **)(W32GetUserSessionState(v16, v15) + 23064);
    }
    else
    {
      v24 = 0LL;
    }
  }
  else
  {
    v24 = 0LL;
  }
  v12 = LOWORD(gDefaultServerClasses[12 * i + 1]);
  v25 = *(_QWORD *)&gDefaultServerClasses[12 * i + 8];
  v27 = *(_QWORD *)&gDefaultServerClasses[12 * i + 10];
  v29 = v27;
  result = InternalRegisterClassEx((__int64)v17, v12, HIWORD(gDefaultServerClasses[12 * i + 1]) | 0x41u, 0LL);
  if ( result )
  {
    *(_DWORD *)(*((_QWORD *)v2 + 58) + 832LL) |= 1 << i;
    return 1LL;
  }
  return result;
}
