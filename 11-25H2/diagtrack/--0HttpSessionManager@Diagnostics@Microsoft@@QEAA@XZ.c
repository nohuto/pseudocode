/*
 * XREFs of ??0HttpSessionManager@Diagnostics@Microsoft@@QEAA@XZ @ 0x1802F08DC
 * Callers:
 *     ??0AsimovHttpClient@Diagnostics@Microsoft@@QEAA@V?$basic_string_view@_WU?$char_traits@_W@std@@@std@@@Z @ 0x1801E7364 (--0AsimovHttpClient@Diagnostics@Microsoft@@QEAA@V-$basic_string_view@_WU-$char_traits@_W@std@@@s.c)
 * Callees:
 *     ??$_Allocate@$0BA@U_Default_allocate_traits@std@@$0A@@std@@YAPEAX_K@Z @ 0x180083EF0 (--$_Allocate@$0BA@U_Default_allocate_traits@std@@$0A@@std@@YAPEAX_K@Z.c)
 *     ??$_Get_size_of_n@$0EI@@std@@YA_K_K@Z @ 0x1800D3C80 (--$_Get_size_of_n@$0EI@@std@@YA_K_K@Z.c)
 *     ??$_Construct_in_place@VCertPinCache@Diagnostics@Microsoft@@$$V@std@@YAXAEAVCertPinCache@Diagnostics@Microsoft@@@Z @ 0x180197E78 (--$_Construct_in_place@VCertPinCache@Diagnostics@Microsoft@@$$V@std@@YAXAEAVCertPinCache@Diagnos.c)
 *     ??2@YAPEAX_K@Z @ 0x18019A084 (--2@YAPEAX_K@Z.c)
 */

// Hidden C++ exception states: #wind=2
Microsoft::Diagnostics::HttpSessionManager *__fastcall Microsoft::Diagnostics::HttpSessionManager::HttpSessionManager(
        Microsoft::Diagnostics::HttpSessionManager *this)
{
  size_t size_of; // rax
  _QWORD *v3; // rax
  char *v5; // [rsp+48h] [rbp+10h]

  *(_QWORD *)this = 0LL;
  *((_QWORD *)this + 1) = 0LL;
  size_of = std::_Get_size_of_n<72>(1uLL);
  v3 = std::_Allocate<16,std::_Default_allocate_traits,0>(size_of);
  *v3 = v3;
  v3[1] = v3;
  v3[2] = v3;
  *((_WORD *)v3 + 12) = 257;
  *(_QWORD *)this = v3;
  v5 = (char *)operator new(0x58uLL);
  *(_OWORD *)v5 = 0LL;
  *((_DWORD *)v5 + 2) = 1;
  *((_DWORD *)v5 + 3) = 1;
  *(_QWORD *)v5 = &std::_Ref_count_obj2<Microsoft::Diagnostics::CertPinCache>::`vftable';
  std::_Construct_in_place<Microsoft::Diagnostics::CertPinCache,>((BCRYPT_ALG_HANDLE *)v5 + 2);
  *((_QWORD *)this + 2) = v5 + 16;
  *((_QWORD *)this + 3) = v5;
  *((_QWORD *)this + 4) = 0LL;
  *((_QWORD *)this + 5) = 0LL;
  *((_OWORD *)this + 3) = 0LL;
  *((_QWORD *)this + 8) = 0LL;
  *((_QWORD *)this + 9) = 7LL;
  *((_WORD *)this + 24) = 0;
  return this;
}
