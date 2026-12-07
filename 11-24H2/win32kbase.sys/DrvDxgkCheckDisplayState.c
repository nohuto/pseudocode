/*
 * XREFs of DrvDxgkCheckDisplayState
 * Callers:
 *     xxxDisplayDiagBlackScreenDetected
 * Callees:
 *     __security_check_cookie
 *     _guard_dispatch_icall
 */

__int64 __fastcall DrvDxgkCheckDisplayState(int a1, int a2, __int64 a3, __int64 a4, __int128 *a5, int a6)
{
  __int64 v6; // rcx
  __int64 DxgkWin32kInterface; // rax
  _DWORD v9[2]; // [rsp+20h] [rbp-30h] BYREF
  __int64 v10; // [rsp+28h] [rbp-28h]
  __int64 v11; // [rsp+30h] [rbp-20h]
  __int128 v12; // [rsp+38h] [rbp-18h]

  v12 = 0LL;
  v6 = (unsigned int)(a1 - 1);
  if ( !(_DWORD)v6 )
  {
    goto LABEL_17;
  }
  v6 = (unsigned int)(v6 - 1);
  if ( !(_DWORD)v6 )
  {
    v9[0] = 2;
    goto LABEL_18;
  }
  v6 = (unsigned int)(v6 - 2);
  if ( !(_DWORD)v6 )
  {
    v6 = (unsigned int)(a6 - 1);
    if ( a6 == 1 )
    {
      goto LABEL_15;
    }
    v6 = (unsigned int)(a6 - 2);
    if ( a6 != 2 )
    {
      v6 = (unsigned int)(a6 - 3);
      if ( a6 == 3 )
      {
        v9[0] = 9;
        goto LABEL_18;
      }
      v6 = (unsigned int)(a6 - 4);
      if ( a6 == 4 )
      {
        v9[0] = 10;
        goto LABEL_18;
      }
      if ( a6 == 5 )
      {
        v9[0] = 11;
        goto LABEL_18;
      }
LABEL_15:
      v9[0] = 4;
      goto LABEL_18;
    }
LABEL_17:
    v9[0] = 1;
    goto LABEL_18;
  }
  if ( (_DWORD)v6 == 4 )
  {
    v9[0] = 8;
  }
  else
  {
    v9[0] = 0;
  }
LABEL_18:
  v12 = *a5;
  v9[1] = a2;
  v10 = a3;
  v11 = a4;
  DxgkWin32kInterface = DxDdGetDxgkWin32kInterface(v6);
  return (*(__int64 (__fastcall **)(_DWORD *))(DxgkWin32kInterface + 744))(v9);
}
