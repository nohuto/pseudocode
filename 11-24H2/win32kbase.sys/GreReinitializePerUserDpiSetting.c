/*
 * XREFs of GreReinitializePerUserDpiSetting
 * Callers:
 *     GreReinitializeDpiSetting
 *     InitVideo
 * Callees:
 *     _guard_dispatch_icall
 */

__int64 (*__fastcall GreReinitializePerUserDpiSetting(__int64 a1))(void)
{
  __int64 v1; // rbx
  __int64 v2; // rdx
  __int64 v3; // rcx
  __int64 v4; // r8
  __int64 v5; // r9
  __int64 v6; // rdx
  __int64 v7; // rcx
  __int64 v8; // r8
  __int64 v9; // r9
  __int64 (*result)(void); // rax
  __int64 v11; // rdx
  __int64 v12; // rcx
  __int64 v13; // r8
  __int64 v14; // r9

  v1 = *(_QWORD *)(W32GetSessionState(a1) + 88);
  *(_DWORD *)(v1 + 1120) = 0;
  v7 = *(_QWORD *)(W32GetWin32kBaseApiSetTable(v3, v2, v4, v5) + 24);
  result = *(__int64 (**)(void))(v7 + 944);
  if ( result )
  {
    result = (__int64 (*)(void))result();
    if ( (int)result >= 0 )
    {
      v7 = *(_QWORD *)(W32GetWin32kBaseApiSetTable(v7, v6, v8, v9) + 24);
      result = *(__int64 (**)(void))(v7 + 952);
      if ( result )
      {
        result = (__int64 (*)(void))((__int64 (__fastcall *)(__int64))result)(v1 + 1120);
      }
    }
  }
  *(_DWORD *)(v1 + 1136) = 0;
  if ( *(_DWORD *)(v1 + 1120) )
  {
    result = *(__int64 (**)(void))(*(_QWORD *)(W32GetWin32kBaseApiSetTable(v7, v6, v8, v9) + 24) + 960LL);
    if ( result )
    {
      result = (__int64 (*)(void))result();
      if ( (int)result >= 0 )
      {
        result = *(__int64 (**)(void))(*(_QWORD *)(W32GetWin32kBaseApiSetTable(v12, v11, v13, v14) + 24) + 968LL);
        if ( result )
        {
          return (__int64 (*)(void))((__int64 (__fastcall *)(_QWORD, __int64))result)(0LL, v1 + 1136);
        }
      }
    }
  }
  return result;
}
