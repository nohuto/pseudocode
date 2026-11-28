/*
 * XREFs of ??1IAsimovEvent@Diagnostics@Microsoft@@UEAA@XZ @ 0x180077C64
 * Callers:
 *     ??1ITriggerInst@Diagnostics@Microsoft@@UEAA@XZ @ 0x180049A20 (--1ITriggerInst@Diagnostics@Microsoft@@UEAA@XZ.c)
 *     ??_GIAsimovEvent@Diagnostics@Microsoft@@UEAAPEAXI@Z @ 0x1802B7640 (--_GIAsimovEvent@Diagnostics@Microsoft@@UEAAPEAXI@Z.c)
 *     _Microsoft::Diagnostics::ITriggerInst::ITriggerInst_::_1_::dtor$0 @ 0x18035A687 (_Microsoft--Diagnostics--ITriggerInst--ITriggerInst_--_1_--dtor$0.c)
 *     _Microsoft::Diagnostics::ITriggerInst::ITriggerInst_::_1_::dtor$0_0 @ 0x18035A8FE (_Microsoft--Diagnostics--ITriggerInst--ITriggerInst_--_1_--dtor$0_0.c)
 * Callees:
 *     ?_Tidy@?$vector@U?$pair@V?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@J@std@@V?$allocator@U?$pair@V?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@J@std@@@2@@std@@AEAAXXZ @ 0x18004B5D4 (-_Tidy@-$vector@U-$pair@V-$basic_string@_WU-$char_traits@_W@std@@V-$allocator@_W@2@@std@@J@std@@.c)
 *     ??1ViewingMetadata@Diagnostics@Microsoft@@QEAA@XZ @ 0x180078058 (--1ViewingMetadata@Diagnostics@Microsoft@@QEAA@XZ.c)
 *     ??$_Deallocate@$0BA@$0A@@std@@YAXPEAX_K@Z @ 0x180080280 (--$_Deallocate@$0BA@$0A@@std@@YAXPEAX_K@Z.c)
 *     ?_Large_mode_engaged@?$_String_val@U?$_Simple_types@_W@std@@@std@@QEBA_NXZ @ 0x18017999C (-_Large_mode_engaged@-$_String_val@U-$_Simple_types@_W@std@@@std@@QEBA_NXZ.c)
 *     ?_Deallocate_for_capacity@?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@CAXAEAV?$allocator@_W@2@QEA_W_K@Z @ 0x180179AB0 (-_Deallocate_for_capacity@-$basic_string@_WU-$char_traits@_W@std@@V-$allocator@_W@2@@std@@CAXAEA.c)
 *     ??$_Destroy_range@V?$allocator@UPrivacyGuardReportItem@Diagnostics@Microsoft@@@std@@@std@@YAXPEAUPrivacyGuardReportItem@Diagnostics@Microsoft@@QEAU123@AEAV?$allocator@UPrivacyGuardReportItem@Diagnostics@Microsoft@@@0@@Z @ 0x18018E418 (--$_Destroy_range@V-$allocator@UPrivacyGuardReportItem@Diagnostics@Microsoft@@@std@@@std@@YAXPEA.c)
 *     ??_M@YAXPEAX_K1P6AX0@Z@Z @ 0x18019A0C8 (--_M@YAXPEAX_K1P6AX0@Z@Z.c)
 *     _guard_dispatch_icall$thunk$10345483385596137414 @ 0x18037F010 (_guard_dispatch_icall$thunk$10345483385596137414.c)
 */

// Hidden C++ exception states: #wind=1
void __fastcall Microsoft::Diagnostics::IAsimovEvent::~IAsimovEvent(Microsoft::Diagnostics::IAsimovEvent *this)
{
  _QWORD *v2; // rdi
  __int64 v3; // rcx
  Microsoft::Diagnostics::PrivacyGuardReportItem *v4; // rcx
  volatile signed __int32 *v5; // rdi
  volatile signed __int32 *v6; // rdi
  volatile signed __int32 *v7; // rdi
  _QWORD *v8; // rsi
  __int64 v9; // rcx
  _QWORD *v10; // rsi
  __int64 v11; // rcx
  _QWORD *v12; // rsi
  __int64 v13; // rcx
  _QWORD *v14; // rdi
  __int64 v15; // rcx
  void *v16; // rbx
  HANDLE ProcessHeap; // rax

  *(_QWORD *)this = &Microsoft::Diagnostics::IAsimovEvent::`vftable';
  v2 = (_QWORD *)((char *)this + 624);
  if ( (unsigned __int8)std::_String_val<std::_Simple_types<wchar_t>>::_Large_mode_engaged((char *)this + 624) )
    std::wstring::_Deallocate_for_capacity(v3, *v2, v2[3]);
  v2[2] = 0LL;
  v2[3] = 7LL;
  *(_WORD *)v2 = 0;
  v4 = (Microsoft::Diagnostics::PrivacyGuardReportItem *)*((_QWORD *)this + 74);
  if ( v4 )
  {
    std::_Destroy_range<std::allocator<Microsoft::Diagnostics::PrivacyGuardReportItem>>(v4);
    std::_Deallocate<16,0>(
      *((_QWORD *)this + 74),
      (*((_QWORD *)this + 76) - *((_QWORD *)this + 74)) & 0xFFFFFFFFFFFFFFC0uLL);
    *((_QWORD *)this + 74) = 0LL;
    *((_QWORD *)this + 75) = 0LL;
    *((_QWORD *)this + 76) = 0LL;
  }
  v5 = (volatile signed __int32 *)*((_QWORD *)this + 73);
  if ( v5 )
  {
    if ( _InterlockedExchangeAdd(v5 + 2, 0xFFFFFFFF) == 1 )
    {
      (**(void (__fastcall ***)(volatile signed __int32 *))v5)(v5);
      if ( _InterlockedExchangeAdd(v5 + 3, 0xFFFFFFFF) == 1 )
        (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v5 + 8LL))(v5);
    }
  }
  v6 = (volatile signed __int32 *)*((_QWORD *)this + 71);
  if ( v6 )
  {
    if ( _InterlockedExchangeAdd(v6 + 2, 0xFFFFFFFF) == 1 )
    {
      (**(void (__fastcall ***)(volatile signed __int32 *))v6)(v6);
      if ( _InterlockedExchangeAdd(v6 + 3, 0xFFFFFFFF) == 1 )
        (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v6 + 8LL))(v6);
    }
  }
  v7 = (volatile signed __int32 *)*((_QWORD *)this + 69);
  if ( v7 )
  {
    if ( _InterlockedExchangeAdd(v7 + 2, 0xFFFFFFFF) == 1 )
    {
      (**(void (__fastcall ***)(volatile signed __int32 *))v7)(v7);
      if ( _InterlockedExchangeAdd(v7 + 3, 0xFFFFFFFF) == 1 )
        (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v7 + 8LL))(v7);
    }
  }
  std::vector<std::pair<std::wstring,long>>::_Tidy((__int64)this + 520);
  `eh vector destructor iterator'(
    (char *)this + 440,
    0x10uLL,
    5uLL,
    std::shared_ptr<Microsoft::Diagnostics::MarkupMetricFieldInfo>::~shared_ptr<Microsoft::Diagnostics::MarkupMetricFieldInfo>);
  v8 = (_QWORD *)((char *)this + 400);
  if ( (unsigned __int8)std::_String_val<std::_Simple_types<wchar_t>>::_Large_mode_engaged((char *)this + 400) )
    std::wstring::_Deallocate_for_capacity(v9, *v8, *((_QWORD *)this + 53));
  *((_QWORD *)this + 52) = 0LL;
  *((_QWORD *)this + 53) = 7LL;
  *(_WORD *)v8 = 0;
  v10 = (_QWORD *)((char *)this + 368);
  if ( (unsigned __int8)std::_String_val<std::_Simple_types<wchar_t>>::_Large_mode_engaged((char *)this + 368) )
    std::wstring::_Deallocate_for_capacity(v11, *v10, *((_QWORD *)this + 49));
  *((_QWORD *)this + 48) = 0LL;
  *((_QWORD *)this + 49) = 7LL;
  *(_WORD *)v10 = 0;
  v12 = (_QWORD *)((char *)this + 336);
  if ( (unsigned __int8)std::_String_val<std::_Simple_types<wchar_t>>::_Large_mode_engaged((char *)this + 336) )
    std::wstring::_Deallocate_for_capacity(v13, *v12, *((_QWORD *)this + 45));
  *((_QWORD *)this + 44) = 0LL;
  *((_QWORD *)this + 45) = 7LL;
  *(_WORD *)v12 = 0;
  v14 = (_QWORD *)((char *)this + 304);
  if ( (unsigned __int8)std::_String_val<std::_Simple_types<wchar_t>>::_Large_mode_engaged((char *)this + 304) )
    std::wstring::_Deallocate_for_capacity(v15, *v14, *((_QWORD *)this + 41));
  *((_QWORD *)this + 40) = 0LL;
  *((_QWORD *)this + 41) = 7LL;
  *(_WORD *)v14 = 0;
  Microsoft::Diagnostics::ViewingMetadata::~ViewingMetadata((Microsoft::Diagnostics::IAsimovEvent *)((char *)this + 40));
  v16 = (void *)*((_QWORD *)this + 2);
  if ( v16 )
  {
    ProcessHeap = GetProcessHeap();
    HeapFree(ProcessHeap, 0, v16);
  }
}
