/*
 * XREFs of ?GetDisplayMonitors@@YA?AV?$unordered_set@PEAUHMONITOR__@@U?$hash@PEAUHMONITOR__@@@std@@U?$equal_to@PEAUHMONITOR__@@@3@V?$allocator@PEAUHMONITOR__@@@3@@std@@XZ @ 0x1802018E8
 * Callers:
 *     ?SetDesktopXamlIslandWorkAreas@CDesktopBrowser@@IEAAJXZ @ 0x1802008A4 (-SetDesktopXamlIslandWorkAreas@CDesktopBrowser@@IEAAJXZ.c)
 * Callees:
 *     ??1?$_Hash@V?$_Uset_traits@PEAUHMONITOR__@@V?$_Uhash_compare@PEAUHMONITOR__@@U?$hash@PEAUHMONITOR__@@@std@@U?$equal_to@PEAUHMONITOR__@@@3@@std@@V?$allocator@PEAUHMONITOR__@@@3@$0A@@std@@@std@@QEAA@XZ @ 0x180201504 (--1-$_Hash@V-$_Uset_traits@PEAUHMONITOR__@@V-$_Uhash_compare@PEAUHMONITOR__@@U-$hash@PEAUHMONITO.c)
 *     _lambda_20e167761d96d208a3f934e8671a0383_::operator_int_(__cdecl_)(HMONITOR_____HDC_____tagRECT_____int64) @ 0x1802019D4 (_lambda_20e167761d96d208a3f934e8671a0383_--operator_int_(__cdecl_)(HMONITOR_____HDC_____tagRECT_.c)
 *     ??0?$unordered_set@PEAUHMONITOR__@@U?$hash@PEAUHMONITOR__@@@std@@U?$equal_to@PEAUHMONITOR__@@@3@V?$allocator@PEAUHMONITOR__@@@3@@std@@QEAA@XZ @ 0x1802019E4 (--0-$unordered_set@PEAUHMONITOR__@@U-$hash@PEAUHMONITOR__@@@std@@U-$equal_to@PEAUHMONITOR__@@@3@.c)
 *     ??0?$_Hash@V?$_Uset_traits@PEAUHMONITOR__@@V?$_Uhash_compare@PEAUHMONITOR__@@U?$hash@PEAUHMONITOR__@@@std@@U?$equal_to@PEAUHMONITOR__@@@3@@std@@V?$allocator@PEAUHMONITOR__@@@3@$0A@@std@@@std@@IEAA@$$QEAV01@@Z @ 0x180201A10 (--0-$_Hash@V-$_Uset_traits@PEAUHMONITOR__@@V-$_Uhash_compare@PEAUHMONITOR__@@U-$hash@PEAUHMONITO.c)
 *     __security_check_cookie @ 0x180232D10 (__security_check_cookie.c)
 *     ?rethrow_exception@std@@YAXVexception_ptr@1@@Z @ 0x1803AA378 (-rethrow_exception@std@@YAXVexception_ptr@1@@Z.c)
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall GetDisplayMonitors(__int64 a1)
{
  BOOL (__cdecl *v2)(HMONITOR, HDC, LPRECT, LPARAM); // rax
  _OWORD v4[2]; // [rsp+20h] [rbp-29h] BYREF
  LPARAM dwData[8]; // [rsp+40h] [rbp-9h] BYREF
  __int128 v6; // [rsp+80h] [rbp+37h] BYREF

  *(_QWORD *)&v4[0] = a1;
  std::unordered_set<HMONITOR__ *>::unordered_set<HMONITOR__ *>(dwData);
  v6 = 0LL;
  __ExceptionPtrCreate(&v6);
  v2 = (BOOL (__cdecl *)(HMONITOR, HDC, LPRECT, LPARAM))lambda_20e167761d96d208a3f934e8671a0383_::operator_int____cdecl___HMONITOR_____HDC_____tagRECT_____int64_();
  EnumDisplayMonitors(0LL, 0LL, v2, (LPARAM)dwData);
  if ( __ExceptionPtrToBool(&v6) )
  {
    v4[0] = 0LL;
    __ExceptionPtrCopy(v4, &v6);
    std::rethrow_exception(v4);
    __debugbreak();
  }
  std::_Hash<std::_Uset_traits<HMONITOR__ *,std::_Uhash_compare<HMONITOR__ *,std::hash<HMONITOR__ *>,std::equal_to<HMONITOR__ *>>,std::allocator<HMONITOR__ *>,0>>::_Hash<std::_Uset_traits<HMONITOR__ *,std::_Uhash_compare<HMONITOR__ *,std::hash<HMONITOR__ *>,std::equal_to<HMONITOR__ *>>,std::allocator<HMONITOR__ *>,0>>(
    a1,
    dwData);
  __ExceptionPtrDestroy(&v6);
  std::_Hash<std::_Uset_traits<HMONITOR__ *,std::_Uhash_compare<HMONITOR__ *,std::hash<HMONITOR__ *>,std::equal_to<HMONITOR__ *>>,std::allocator<HMONITOR__ *>,0>>::~_Hash<std::_Uset_traits<HMONITOR__ *,std::_Uhash_compare<HMONITOR__ *,std::hash<HMONITOR__ *>,std::equal_to<HMONITOR__ *>>,std::allocator<HMONITOR__ *>,0>>((__int64)dwData);
  return a1;
}
