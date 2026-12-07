/*
 * XREFs of ?alloc@?$com_array@URect@Foundation@Windows@winrt@@@winrt@@AEAAXI@Z
 * Callers:
 *     ??$?0V?$_Vector_const_iterator@V?$_Vector_val@U?$_Simple_types@URect@Foundation@Windows@winrt@@@std@@@std@@@std@@X@?$com_array@URect@Foundation@Windows@winrt@@@winrt@@QEAA@V?$_Vector_const_iterator@V?$_Vector_val@U?$_Simple_types@URect@Foundation@Windows@winrt@@@std@@@std@@@std@@0@Z
 * Callees:
 *     __Platform_CoTaskMemAlloc
 *     _CxxThrowException_0
 */

void __fastcall winrt::com_array<winrt::Windows::Foundation::Rect>::alloc(__int64 a1, unsigned int a2)
{
  LPVOID v4; // rax
  _QWORD pExceptionObject[5]; // [rsp+20h] [rbp-28h] BYREF

  if ( a2 )
  {
    v4 = _Platform_CoTaskMemAlloc(16LL * a2);
    *(_QWORD *)a1 = v4;
    if ( !v4 )
    {
      pExceptionObject[2] = 0LL;
      pExceptionObject[1] = "bad allocation";
      pExceptionObject[0] = &std::bad_alloc::`vftable';
      throw (std::bad_alloc *)pExceptionObject;
    }
    *(_DWORD *)(a1 + 8) = a2;
  }
}
