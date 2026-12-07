/*
 * XREFs of ??$?0V?$_Vector_const_iterator@V?$_Vector_val@U?$_Simple_types@Uhstring@winrt@@@std@@@std@@@std@@X@?$com_array@Uhstring@winrt@@@winrt@@QEAA@V?$_Vector_const_iterator@V?$_Vector_val@U?$_Simple_types@Uhstring@winrt@@@std@@@std@@@std@@0@Z
 * Callers:
 *     ?GetWindowInformation@SwitcherCommandingBridge@@AEAA?AUValueSet@Collections@Foundation@Windows@winrt@@XZ
 * Callees:
 *     ??$_Destroy_range@PEAUhstring@winrt@@PEAU12@@std@@YAXPEAUhstring@winrt@@QEAU12@@Z
 *     ??0hstring@winrt@@QEAA@AEBU01@@Z
 *     __Platform_CoTaskMemAlloc
 *     _CxxThrowException_0
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall winrt::com_array<winrt::hstring>::com_array<winrt::hstring>(
        __int64 a1,
        const struct winrt::hstring *a2,
        const struct winrt::hstring *a3)
{
  const struct winrt::hstring *v4; // rsi
  winrt::hstring *v6; // rdi
  __int64 v7; // rbp
  winrt::hstring *v8; // rax
  void **pExceptionObject; // [rsp+20h] [rbp-28h] BYREF
  const char *v11; // [rsp+28h] [rbp-20h]
  __int64 v12; // [rsp+30h] [rbp-18h]

  v4 = a2;
  v6 = 0LL;
  *(_QWORD *)a1 = 0LL;
  *(_DWORD *)(a1 + 8) = 0;
  v7 = (a3 - a2) >> 3;
  if ( (_DWORD)v7 )
  {
    v8 = (winrt::hstring *)_Platform_CoTaskMemAlloc(8LL * (unsigned int)v7);
    *(_QWORD *)a1 = v8;
    if ( !v8 )
    {
      v12 = 0LL;
      v11 = "bad allocation";
      pExceptionObject = &std::bad_alloc::`vftable';
      throw (std::bad_alloc *)&pExceptionObject;
    }
    *(_DWORD *)(a1 + 8) = v7;
    v6 = v8;
  }
  pExceptionObject = (void **)v6;
  v11 = (const char *)v6;
  while ( v4 != a3 )
  {
    winrt::hstring::hstring(v6, v4);
    v6 = (winrt::hstring *)((char *)v6 + 8);
    v11 = (const char *)v6;
    v4 = (const struct winrt::hstring *)((char *)v4 + 8);
  }
  std::_Destroy_range<winrt::hstring *,winrt::hstring *>((volatile signed __int32 **)v6, (volatile signed __int32 **)v6);
  return a1;
}
