/*
 * XREFs of ??0CComposition@@IEAA@PEAVCTransport@@PEAVCConnection@@@Z
 * Callers:
 *     ??0CGlobalComposition@@AEAA@PEAVCTransport@@PEAVCConnection@@@Z
 * Callees:
 *     ??$_Allocate@$0BA@U_Default_allocate_traits@std@@$0A@@std@@YAPEAX_K@Z
 *     ??0CMmcssTask@@QEAA@XZ
 *     ??0CRenderPerf@@QEAA@XZ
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
  CRenderPerf::CRenderPerf((CComposition *)((char *)this + 16));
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
  *((_QWORD *)this + 90) = 0LL;
  *((_QWORD *)this + 92) = 0LL;
  *((_QWORD *)this + 93) = 0LL;
  *((_QWORD *)this + 94) = 0LL;
  *((_QWORD *)this + 95) = 0LL;
  *((_QWORD *)this + 96) = 0LL;
  CMmcssTask::CMmcssTask((CComposition *)((char *)this + 776));
  *((_QWORD *)this + 110) = 0LL;
  *((_QWORD *)this + 111) = 0LL;
  *((_QWORD *)this + 112) = 0LL;
  *((_DWORD *)this + 226) = 0;
  *((_DWORD *)this + 228) = 1;
  *((_QWORD *)this + 116) = 1LL;
  *((_QWORD *)this + 117) = 0LL;
  *((_QWORD *)this + 118) = 0LL;
  *((_QWORD *)this + 119) = 0LL;
  *((_QWORD *)this + 120) = 0LL;
  *((_DWORD *)this + 242) = 0;
  *((_QWORD *)this + 122) = 0LL;
  *((_QWORD *)this + 123) = 0LL;
  *((_QWORD *)this + 124) = 0LL;
  *((_DWORD *)this + 250) = 0;
  *((_QWORD *)this + 126) = 0LL;
  *((_QWORD *)this + 127) = 0LL;
  *((_QWORD *)this + 128) = 0LL;
  *((_DWORD *)this + 258) = 0;
  *((_DWORD *)this + 1299) = -1;
  *((_DWORD *)this + 1298) = -1;
  *((_DWORD *)this + 263) = -1;
  *((_DWORD *)this + 262) = -1;
  *((_QWORD *)this + 648) = g_qpcFrequency.QuadPart / 60;
  *((_BYTE *)this + 5704) = 0;
  *((_QWORD *)this + 714) = a2;
  *((_QWORD *)this + 715) = a3;
  *((_QWORD *)this + 716) = 0LL;
  *((_QWORD *)this + 717) = 0LL;
  *((_QWORD *)this + 718) = 0LL;
  *((_DWORD *)this + 1438) = 0;
  InitializeCriticalSection((LPCRITICAL_SECTION)this + 144);
  *((_QWORD *)this + 725) = 0LL;
  *((_QWORD *)this + 726) = 0LL;
  *((_QWORD *)this + 727) = 0LL;
  *((_QWORD *)this + 728) = 0LL;
  *((_QWORD *)this + 729) = (char *)this + 5856;
  *((_QWORD *)this + 730) = (char *)this + 5856;
  *((_QWORD *)this + 731) = (char *)this + 5920;
  *((_QWORD *)this + 740) = 0LL;
  *((_QWORD *)this + 741) = 0LL;
  *((_QWORD *)this + 742) = 0LL;
  *((_DWORD *)this + 1486) = 0;
  *((_QWORD *)this + 744) = (char *)this + 5984;
  *((_QWORD *)this + 745) = (char *)this + 5984;
  *((_DWORD *)this + 1492) = 1;
  *(_QWORD *)((char *)this + 5972) = 1LL;
  *((_QWORD *)this + 749) = 0LL;
  *((_QWORD *)this + 750) = 0LL;
  *((_QWORD *)this + 751) = 0LL;
  *((_QWORD *)this + 752) = (char *)this + 6048;
  *((_QWORD *)this + 753) = (char *)this + 6048;
  *((_DWORD *)this + 1508) = 16;
  *(_QWORD *)((char *)this + 6036) = 16LL;
  *((_QWORD *)this + 772) = 0LL;
  *((_QWORD *)this + 773) = 0LL;
  *((_QWORD *)this + 774) = 0LL;
  *((_QWORD *)this + 775) = 0LL;
  *((_QWORD *)this + 776) = 0LL;
  *((_QWORD *)this + 777) = 0LL;
  *((_QWORD *)this + 778) = 0LL;
  *((_QWORD *)this + 779) = 0LL;
  *((_DWORD *)this + 1560) = 0;
  *((_QWORD *)this + 781) = 0LL;
  *((_QWORD *)this + 782) = 0LL;
  v6 = (_QWORD *)std::_Allocate<16,std::_Default_allocate_traits,0>(0x38uLL);
  *v6 = v6;
  v6[1] = v6;
  *((_QWORD *)this + 781) = v6;
  *((_QWORD *)this + 783) = 0LL;
  *((_QWORD *)this + 784) = 0LL;
  *((_QWORD *)this + 785) = 0LL;
  *((_QWORD *)this + 786) = 7LL;
  *((_QWORD *)this + 787) = 8LL;
  *((_DWORD *)this + 1560) = 1065353216;
  std::_Hash_vec<std::allocator<std::_List_unchecked_const_iterator<std::_List_val<std::_List_simple_types<IUnknown *>>,std::_Iterator_base0>>>::_Assign_grow(
    (__int64)this + 6264,
    0x10uLL,
    *((_QWORD *)this + 781));
  *((_QWORD *)this + 790) = 0LL;
  *((_QWORD *)this + 789) = 0LL;
  *((_QWORD *)this + 791) = 0LL;
  *((_DWORD *)this + 1605) = 0;
  *((_QWORD *)this + 805) = 0LL;
  *((_QWORD *)this + 806) = 0LL;
  *((_BYTE *)this + 6456) = 0;
  *((_QWORD *)this + 808) = 0LL;
  *((_QWORD *)this + 809) = 0LL;
  *((_QWORD *)this + 810) = 0LL;
  *((_QWORD *)this + 811) = 0LL;
  *((_DWORD *)this + 1624) = 0;
  *(_QWORD *)((char *)this + 6500) = 1LL;
  *((_DWORD *)this + 1627) = 0;
  *((_WORD *)this + 3256) = 0;
  *((_BYTE *)this + 6514) = 0;
  *((_DWORD *)this + 1629) = 37120;
  *((_QWORD *)this + 815) = 37120LL;
  *((_QWORD *)this + 816) = 0LL;
  *((_QWORD *)this + 817) = 0LL;
  *((_QWORD *)this + 818) = 0LL;
  *((_QWORD *)this + 819) = 0LL;
  *((_QWORD *)this + 820) = 0LL;
  CComposition::s_compositionThreadId = GetCurrentThreadId();
  CMILRefCountImpl::AddReference((CComposition *)((char *)this + 8));
  result = this;
  g_pFrameId = (unsigned __int64 *)((char *)this + 928);
  return result;
}
