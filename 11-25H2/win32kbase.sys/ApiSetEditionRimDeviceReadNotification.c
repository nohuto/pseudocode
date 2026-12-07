/*
 * XREFs of ApiSetEditionRimDeviceReadNotification
 * Callers:
 *     ?ProcessInput@CHidInput@@EEAAJPEAXKK0@Z
 * Callees:
 *     _guard_dispatch_icall
 */

__int64 (*__fastcall ApiSetEditionRimDeviceReadNotification(__int64 a1, __int64 a2, __int64 a3, __int64 a4))(void)
{
  unsigned int v5; // edi
  unsigned int v6; // esi
  __int64 (*result)(void); // rax
  __int64 v9; // rdx
  __int64 v10; // rcx
  __int64 v11; // r8
  __int64 v12; // r9

  v5 = a3;
  v6 = a2;
  result = *(__int64 (**)(void))(*(_QWORD *)(W32GetWin32kBaseApiSetTable(a1, a2, a3, a4) + 48) + 4736LL);
  if ( result )
  {
    result = (__int64 (*)(void))result();
    if ( (int)result >= 0 )
    {
      result = *(__int64 (**)(void))(*(_QWORD *)(W32GetWin32kBaseApiSetTable(v10, v9, v11, v12) + 48) + 4744LL);
      if ( result )
      {
        return (__int64 (*)(void))((__int64 (__fastcall *)(__int64, _QWORD, _QWORD, __int64))result)(a1, v6, v5, a4);
      }
    }
  }
  return result;
}
