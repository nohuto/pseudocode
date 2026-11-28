/*
 * XREFs of ??0HttpSessionManager@Diagnostics@Microsoft@@QEAA@XZ @ 0x1801DC09C
 * Callers:
 *     ??0AsimovHttpClient@Diagnostics@Microsoft@@QEAA@V?$basic_string_view@_WU?$char_traits@_W@std@@@std@@@Z @ 0x1801DBC68 (--0AsimovHttpClient@Diagnostics@Microsoft@@QEAA@V-$basic_string_view@_WU-$char_traits@_W@std@@@s.c)
 * Callees:
 *     ??0?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@QEAA@XZ @ 0x1800BA310 (--0-$basic_string@_WU-$char_traits@_W@std@@V-$allocator@_W@2@@std@@QEAA@XZ.c)
 *     ??$_Allocate@$0BA@U_Default_allocate_traits@std@@@std@@YAPEAX_K@Z @ 0x1801CEFC4 (--$_Allocate@$0BA@U_Default_allocate_traits@std@@@std@@YAPEAX_K@Z.c)
 *     ??$?0$$V@?$_Ref_count_obj2@VCertPinCache@Diagnostics@Microsoft@@@std@@QEAA@XZ @ 0x1801DC130 (--$-0$$V@-$_Ref_count_obj2@VCertPinCache@Diagnostics@Microsoft@@@std@@QEAA@XZ.c)
 *     ??2@YAPEAX_K@Z @ 0x1801FE4D4 (--2@YAPEAX_K@Z.c)
 */

// Hidden C++ exception states: #wind=2
Microsoft::Diagnostics::HttpSessionManager *__fastcall Microsoft::Diagnostics::HttpSessionManager::HttpSessionManager(
        Microsoft::Diagnostics::HttpSessionManager *this)
{
  _QWORD *v2; // rax
  __int64 v3; // rax
  void *v5; // [rsp+38h] [rbp+10h]

  *(_QWORD *)this = 0LL;
  *((_QWORD *)this + 1) = 0LL;
  v2 = std::_Allocate<16,std::_Default_allocate_traits>(0x48uLL);
  *v2 = v2;
  v2[1] = v2;
  v2[2] = v2;
  *((_WORD *)v2 + 12) = 257;
  *(_QWORD *)this = v2;
  v5 = operator new(0x88uLL);
  v3 = std::_Ref_count_obj2<Microsoft::Diagnostics::CertPinCache>::_Ref_count_obj2<Microsoft::Diagnostics::CertPinCache>(v5);
  *((_QWORD *)this + 2) = v3 + 16;
  *((_QWORD *)this + 3) = v3;
  *((_QWORD *)this + 4) = 0LL;
  *((_QWORD *)this + 5) = 0LL;
  std::wstring::wstring((_QWORD *)this + 6);
  return this;
}
