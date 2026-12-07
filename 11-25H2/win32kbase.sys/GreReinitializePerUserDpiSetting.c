/*
 * XREFs of GreReinitializePerUserDpiSetting
 * Callers:
 *     GreReinitializeDpiSetting
 *     InitVideo
 * Callees:
 *     _guard_dispatch_icall
 */

__int64 (*__fastcall GreReinitializePerUserDpiSetting(__int64 a1, __int64 a2, __int64 a3, __int64 a4))(void)
{
  __int64 v4; // rbx
  __int64 v5; // rdx
  __int64 v6; // rcx
  __int64 v7; // r8
  __int64 v8; // r9
  __int64 v9; // rdx
  __int64 v10; // rcx
  __int64 v11; // r8
  __int64 v12; // r9
  __int64 (*result)(void); // rax
  __int64 v14; // rdx
  __int64 v15; // rcx
  __int64 v16; // r8
  __int64 v17; // r9

  v4 = *(_QWORD *)(W32GetSessionState(a1, a2, a3, a4) + 88);
  *(_DWORD *)(v4 + 1120) = 0;
  v10 = *(_QWORD *)(W32GetWin32kBaseApiSetTable(v6, v5, v7, v8) + 24);
  result = *(__int64 (**)(void))(v10 + 944);
  if ( result )
  {
    result = (__int64 (*)(void))result();
    if ( (int)result >= 0 )
    {
      v10 = *(_QWORD *)(W32GetWin32kBaseApiSetTable(v10, v9, v11, v12) + 24);
      result = *(__int64 (**)(void))(v10 + 952);
      if ( result )
      {
        result = (__int64 (*)(void))((__int64 (__fastcall *)(__int64))result)(v4 + 1120);
      }
    }
  }
  *(_DWORD *)(v4 + 1136) = 0;
  if ( *(_DWORD *)(v4 + 1120) )
  {
    result = *(__int64 (**)(void))(*(_QWORD *)(W32GetWin32kBaseApiSetTable(v10, v9, v11, v12) + 24) + 960LL);
    if ( result )
    {
      result = (__int64 (*)(void))result();
      if ( (int)result >= 0 )
      {
        result = *(__int64 (**)(void))(*(_QWORD *)(W32GetWin32kBaseApiSetTable(v15, v14, v16, v17) + 24) + 968LL);
        if ( result )
        {
          return (__int64 (*)(void))((__int64 (__fastcall *)(_QWORD, __int64))result)(0LL, v4 + 1136);
        }
      }
    }
  }
  return result;
}
