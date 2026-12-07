/*
 * XREFs of ??0CComposition@@IEAA@PEAVCTransport@@PEAVCConnection@@@Z
 * Callers:
 *     ??0CGlobalComposition@@AEAA@PEAVCTransport@@PEAVCConnection@@@Z
 * Callees:
 *     ??$_Allocate@$0BA@U_Default_allocate_traits@std@@@std@@YAPEAX_K@Z
 *     ??0?$vector@PEAVCTransform3D@@V?$allocator@PEAVCTransform3D@@@std@@@std@@QEAA@XZ
 *     ??0CMmcssTask@@QEAA@XZ
 *     ??0CScheduler@@QEAA@XZ
 *     ?_Assign_grow@?$_Hash_vec@V?$allocator@V?$_List_unchecked_const_iterator@V?$_List_val@U?$_List_simple_types@PEAUIUnknown@@@std@@@std@@U_Iterator_base0@2@@std@@@std@@@std@@QEAAX_KV?$_List_unchecked_const_iterator@V?$_List_val@U?$_List_simple_types@PEAUIUnknown@@@std@@@std@@U_Iterator_base0@2@@2@@Z
 *     ?AddReference@CMILRefCountImpl@@IEAAKXZ
 */

CComposition *__fastcall CComposition::CComposition(CComposition *this, struct CTransport *a2, struct CConnection *a3)
{
  _QWORD *v6; // rax
  CComposition *result; // rax

  *((_DWORD *)this + 2) = 0;
  *(_QWORD *)this = &CComposition::`vftable';
  *((_QWORD *)this + 2) = 0LL;
  *((_QWORD *)this + 3) = (char *)this + 48;
  *((_QWORD *)this + 4) = (char *)this + 48;
  *((_QWORD *)this + 5) = (char *)this + 64;
  *((_QWORD *)this + 8) = 0LL;
  *((_QWORD *)this + 9) = 0LL;
  *((_QWORD *)this + 10) = 0LL;
  *((_QWORD *)this + 11) = 0LL;
  *((_QWORD *)this + 12) = 0LL;
  *((_QWORD *)this + 13) = 0LL;
  *((_QWORD *)this + 14) = 0LL;
  *((_QWORD *)this + 15) = 0LL;
  *((_QWORD *)this + 16) = 0LL;
  *((_DWORD *)this + 34) = 0;
  *((_QWORD *)this + 18) = 0LL;
  *((_QWORD *)this + 19) = 0LL;
  *((_QWORD *)this + 20) = 0LL;
  *((_QWORD *)this + 21) = 0LL;
  *((_QWORD *)this + 22) = 0LL;
  *((_QWORD *)this + 23) = 0LL;
  *((_QWORD *)this + 24) = 0LL;
  *((_QWORD *)this + 25) = 0LL;
  *((_QWORD *)this + 26) = 0LL;
  *((_QWORD *)this + 27) = 0LL;
  *((_DWORD *)this + 56) = 0;
  CScheduler::CScheduler((CComposition *)((char *)this + 232));
  *((_QWORD *)this + 42) = 0LL;
  *((_QWORD *)this + 43) = 0LL;
  *((_QWORD *)this + 44) = 0LL;
  *((_QWORD *)this + 45) = (char *)this + 384;
  *((_QWORD *)this + 46) = (char *)this + 384;
  *((_QWORD *)this + 47) = (char *)this + 400;
  InitializeCriticalSection((LPCRITICAL_SECTION)this + 10);
  *((_QWORD *)this + 55) = (char *)this + 464;
  *((_QWORD *)this + 56) = (char *)this + 464;
  *((_QWORD *)this + 57) = (char *)this + 592;
  *((_QWORD *)this + 74) = (char *)this + 616;
  *((_QWORD *)this + 75) = (char *)this + 616;
  *((_QWORD *)this + 76) = (char *)this + 648;
  *((_QWORD *)this + 81) = 0LL;
  *((_QWORD *)this + 87) = 0LL;
  *((_QWORD *)this + 88) = 0LL;
  *((_QWORD *)this + 89) = 0LL;
  *((_QWORD *)this + 91) = 0LL;
  *((_QWORD *)this + 92) = 0LL;
  *((_QWORD *)this + 93) = 0LL;
  *((_QWORD *)this + 94) = 0LL;
  *((_QWORD *)this + 95) = 0LL;
  CMmcssTask::CMmcssTask((CComposition *)((char *)this + 768));
  *((_QWORD *)this + 109) = 0LL;
  *((_QWORD *)this + 110) = 0LL;
  *((_QWORD *)this + 111) = 0LL;
  *((_DWORD *)this + 224) = 0;
  *((_QWORD *)this + 115) = 0LL;
  *((_DWORD *)this + 226) = 1;
  *((_QWORD *)this + 116) = 0LL;
  *((_QWORD *)this + 117) = 0LL;
  *((_QWORD *)this + 118) = 0LL;
  *((_QWORD *)this + 119) = 0LL;
  *((_DWORD *)this + 240) = 0;
  *((_QWORD *)this + 121) = 0LL;
  *((_QWORD *)this + 122) = 0LL;
  *((_QWORD *)this + 123) = 0LL;
  *((_DWORD *)this + 248) = 0;
  *((_QWORD *)this + 125) = 0LL;
  *((_QWORD *)this + 126) = 0LL;
  *((_QWORD *)this + 127) = 0LL;
  *((_DWORD *)this + 256) = 0;
  *((_DWORD *)this + 1297) = -1;
  *((_DWORD *)this + 1296) = -1;
  *((_DWORD *)this + 261) = -1;
  *((_DWORD *)this + 260) = -1;
  *((_QWORD *)this + 647) = g_qpcFrequency.QuadPart / 60;
  *((_BYTE *)this + 5696) = 0;
  *((_QWORD *)this + 713) = a2;
  *((_QWORD *)this + 714) = a3;
  *((_QWORD *)this + 715) = 0LL;
  *((_QWORD *)this + 716) = 0LL;
  *((_QWORD *)this + 717) = 0LL;
  *((_DWORD *)this + 1436) = 0;
  InitializeCriticalSection((LPCRITICAL_SECTION)((char *)this + 5752));
  *((_QWORD *)this + 724) = 0LL;
  *((_QWORD *)this + 725) = 0LL;
  *((_QWORD *)this + 726) = 0LL;
  *((_QWORD *)this + 727) = 0LL;
  *((_QWORD *)this + 728) = (char *)this + 5848;
  *((_QWORD *)this + 729) = (char *)this + 5848;
  *((_QWORD *)this + 730) = (char *)this + 5912;
  *((_QWORD *)this + 739) = 0LL;
  *((_QWORD *)this + 740) = 0LL;
  *((_QWORD *)this + 741) = 0LL;
  *((_DWORD *)this + 1484) = 0;
  *((_QWORD *)this + 743) = (char *)this + 5976;
  *((_QWORD *)this + 744) = (char *)this + 5976;
  *((_DWORD *)this + 1490) = 1;
  *(_QWORD *)((char *)this + 5964) = 1LL;
  *((_QWORD *)this + 748) = 0LL;
  *((_QWORD *)this + 749) = 0LL;
  *((_QWORD *)this + 750) = 0LL;
  *((_QWORD *)this + 751) = (char *)this + 6040;
  *((_QWORD *)this + 752) = (char *)this + 6040;
  *((_DWORD *)this + 1506) = 16;
  *(_QWORD *)((char *)this + 6028) = 16LL;
  std::vector<CTransform3D *>::vector<CTransform3D *>((_QWORD *)this + 771);
  *((_QWORD *)this + 774) = 0LL;
  *((_QWORD *)this + 775) = 0LL;
  *((_QWORD *)this + 776) = 0LL;
  *((_QWORD *)this + 777) = 0LL;
  *((_QWORD *)this + 778) = 0LL;
  *((_DWORD *)this + 1558) = 0;
  *((_QWORD *)this + 780) = 0LL;
  *((_QWORD *)this + 781) = 0LL;
  v6 = std::_Allocate<16,std::_Default_allocate_traits>(0x38uLL);
  *v6 = v6;
  v6[1] = v6;
  *((_QWORD *)this + 780) = v6;
  *((_QWORD *)this + 782) = 0LL;
  *((_QWORD *)this + 783) = 0LL;
  *((_QWORD *)this + 784) = 0LL;
  *((_QWORD *)this + 785) = 7LL;
  *((_QWORD *)this + 786) = 8LL;
  *((_DWORD *)this + 1558) = 1065353216;
  std::_Hash_vec<std::allocator<std::_List_unchecked_const_iterator<std::_List_val<std::_List_simple_types<IUnknown *>>,std::_Iterator_base0>>>::_Assign_grow(
    (__int64)this + 6256,
    0x10uLL,
    *((_QWORD *)this + 780));
  *((_QWORD *)this + 789) = 0LL;
  *((_QWORD *)this + 788) = 0LL;
  *((_QWORD *)this + 790) = 0LL;
  *((_DWORD *)this + 1603) = 0;
  *((_QWORD *)this + 804) = 0LL;
  *((_QWORD *)this + 805) = 0LL;
  *((_BYTE *)this + 6448) = 0;
  *((_QWORD *)this + 807) = 0LL;
  *((_QWORD *)this + 808) = 0LL;
  *((_QWORD *)this + 809) = 0LL;
  *((_QWORD *)this + 810) = 0LL;
  *((_DWORD *)this + 1622) = 0;
  *(_QWORD *)((char *)this + 6492) = 1LL;
  *((_DWORD *)this + 1625) = 0;
  *((_WORD *)this + 3252) = 0;
  *((_BYTE *)this + 6506) = 0;
  *((_DWORD *)this + 1627) = 37120;
  *((_QWORD *)this + 814) = 37120LL;
  *((_QWORD *)this + 815) = 0LL;
  *((_QWORD *)this + 816) = 0LL;
  *((_QWORD *)this + 817) = 0LL;
  *((_QWORD *)this + 818) = 0LL;
  *((_QWORD *)this + 819) = 0LL;
  CComposition::s_compositionThreadId = GetCurrentThreadId();
  CMILRefCountImpl::AddReference((CComposition *)((char *)this + 8));
  result = this;
  g_pFrameId = (unsigned __int64 *)((char *)this + 920);
  return result;
}
