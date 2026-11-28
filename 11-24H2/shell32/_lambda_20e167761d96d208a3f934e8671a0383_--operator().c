/*
 * XREFs of _lambda_20e167761d96d208a3f934e8671a0383_::operator() @ 0x1804BCC60
 * Callers:
 *     _lambda_20e167761d96d208a3f934e8671a0383_::_lambda_invoker_cdecl_ @ 0x1804B9B30 (_lambda_20e167761d96d208a3f934e8671a0383_--_lambda_invoker_cdecl_.c)
 * Callees:
 *     ??$verify_hresult@J@wil@@YAJJ@Z @ 0x18023058C (--$verify_hresult@J@wil@@YAJJ@Z.c)
 *     __security_check_cookie @ 0x180236460 (__security_check_cookie.c)
 *     ??$emplace@AEBQEAUHMONITOR__@@@?$_Hash@V?$_Uset_traits@PEAUHMONITOR__@@V?$_Uhash_compare@PEAUHMONITOR__@@U?$hash@PEAUHMONITOR__@@@std@@U?$equal_to@PEAUHMONITOR__@@@3@@std@@V?$allocator@PEAUHMONITOR__@@@3@$0A@@std@@@std@@QEAA?AU?$pair@V?$_List_const_iterator@V?$_List_val@U?$_List_simple_types@PEAUHMONITOR__@@@std@@@std@@@std@@_N@1@AEBQEAUHMONITOR__@@@Z @ 0x1804BB9D0 (--$emplace@AEBQEAUHMONITOR__@@@-$_Hash@V-$_Uset_traits@PEAUHMONITOR__@@V-$_Uhash_compare@PEAUHMO.c)
 *     ?Throw_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x1804C104C (-Throw_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 */

__int64 __fastcall lambda_20e167761d96d208a3f934e8671a0383_::operator()(
        __int64 a1,
        __int64 a2,
        __int64 a3,
        __int64 a4,
        _QWORD *a5)
{
  const char *v5; // r9
  __int64 result; // rax
  const char *v7; // r9
  void *v8; // rdx
  unsigned int v9; // r8d
  _BYTE v11[16]; // [rsp+28h] [rbp-30h] BYREF
  __int128 v12; // [rsp+38h] [rbp-20h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+58h] [rbp+0h]

  try
  {
    *(_QWORD *)&v12 = a2;
    std::_Hash<std::_Uset_traits<HMONITOR__ *,std::_Uhash_compare<HMONITOR__ *,std::hash<HMONITOR__ *>,std::equal_to<HMONITOR__ *>>,std::allocator<HMONITOR__ *>,0>>::emplace<HMONITOR__ * const &>(
      a5,
      (__int64)v11,
      (unsigned __int8 *)&v12);
    if ( !v11[8] )
    {
      v7 = (const char *)(unsigned int)wil::verify_hresult<long>(0x80004005);
      wil::details::in1diag3::Throw_Hr(retaddr, v8, v9, v7, (int)a5);
    }
    result = 1LL;
  }
  catch ( ... )
  {
    wil::details::in1diag3::Log_CaughtException(retaddr, (void *)0x117, (int)"shell\\shell32\\unicpp\\desktop.cpp", v5);
    v12 = 0LL;
    __ExceptionPtrCreate(&v12);
    __ExceptionPtrCurrentException(&v12);
    __ExceptionPtrAssign(a5 + 8, &v12);
    __ExceptionPtrDestroy(&v12);
    return 0LL;
  }
  return result;
}
