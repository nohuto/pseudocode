/*
 * XREFs of ??0ITriggerInst@Diagnostics@Microsoft@@QEAA@XZ @ 0x1800B296C
 * Callers:
 *     ??0AsimovSyntheticEvent@Diagnostics@Microsoft@@AEAA@V?$basic_string_view@_WU?$char_traits@_W@std@@@std@@UPrivacyDataType@@_KVTriggerPersistence@12@VTriggerLatency@12@_NVAsimovSyntheticType@12@@Z @ 0x180049518 (--0AsimovSyntheticEvent@Diagnostics@Microsoft@@AEAA@V-$basic_string_view@_WU-$char_traits@_W@std.c)
 *     ??0ETWTriggerInst@Diagnostics@Microsoft@@QEAA@AEBVETWTriggerDef@12@@Z @ 0x1800B1D24 (--0ETWTriggerInst@Diagnostics@Microsoft@@QEAA@AEBVETWTriggerDef@12@@Z.c)
 *     ??0ETWTriggerInst@Diagnostics@Microsoft@@QEAA@XZ @ 0x1800B282C (--0ETWTriggerInst@Diagnostics@Microsoft@@QEAA@XZ.c)
 *     ??0TimeTriggerInst@Diagnostics@Microsoft@@QEAA@AEBVTimeTriggerDef@12@@Z @ 0x180185AD8 (--0TimeTriggerInst@Diagnostics@Microsoft@@QEAA@AEBVTimeTriggerDef@12@@Z.c)
 *     ??$_Construct_in_place@VTimeTriggerInst@Diagnostics@Microsoft@@$$V@std@@YAXAEAVTimeTriggerInst@Diagnostics@Microsoft@@@Z @ 0x1802B82E0 (--$_Construct_in_place@VTimeTriggerInst@Diagnostics@Microsoft@@$$V@std@@YAXAEAVTimeTriggerInst@D.c)
 *     ??0AsimovSyntheticEvent@Diagnostics@Microsoft@@QEAA@XZ @ 0x1802B8FBC (--0AsimovSyntheticEvent@Diagnostics@Microsoft@@QEAA@XZ.c)
 * Callees:
 *     ?_Decref@_Ref_count_base@std@@QEAAXXZ @ 0x1800A8030 (-_Decref@_Ref_count_base@std@@QEAAXXZ.c)
 *     ??$_Construct_in_place@UAggregateEventMetadata@Diagnostics@Microsoft@@$$V@std@@YAXAEAUAggregateEventMetadata@Diagnostics@Microsoft@@@Z @ 0x1800B2ADC (--$_Construct_in_place@UAggregateEventMetadata@Diagnostics@Microsoft@@$$V@std@@YAXAEAUAggregateE.c)
 *     ??0IAsimovEvent@Diagnostics@Microsoft@@QEAA@XZ @ 0x1800B2B04 (--0IAsimovEvent@Diagnostics@Microsoft@@QEAA@XZ.c)
 *     ??2@YAPEAX_K@Z @ 0x18019A084 (--2@YAPEAX_K@Z.c)
 */

// Hidden C++ exception states: #wind=10
LARGE_INTEGER *__fastcall Microsoft::Diagnostics::ITriggerInst::ITriggerInst(LARGE_INTEGER *this)
{
  std::_Ref_count_base *QuadPart; // rcx
  _DWORD *v4; // [rsp+48h] [rbp+10h]

  Microsoft::Diagnostics::IAsimovEvent::IAsimovEvent((Microsoft::Diagnostics::IAsimovEvent *)this);
  this->QuadPart = (LONGLONG)&Microsoft::Diagnostics::ITriggerInst::`vftable';
  *(_OWORD *)&this[88].LowPart = 0LL;
  this[90].QuadPart = 0LL;
  this[91].QuadPart = 7LL;
  LOWORD(this[88].LowPart) = 0;
  *(_OWORD *)&this[92].LowPart = 0LL;
  this[94].QuadPart = 0LL;
  this[95].QuadPart = 7LL;
  LOWORD(this[92].LowPart) = 0;
  this[96].QuadPart = 0LL;
  this[98].QuadPart = 0LL;
  this[99].QuadPart = 0LL;
  this[100].QuadPart = 0LL;
  this[101].QuadPart = 0LL;
  this[102].QuadPart = 0LL;
  this[103].QuadPart = 0LL;
  this[104].QuadPart = 0LL;
  this[105].QuadPart = 0LL;
  this[106].QuadPart = 0LL;
  this[107].QuadPart = 0LL;
  this[108].QuadPart = 0LL;
  this[109].QuadPart = 0LL;
  *(GUID *)&this[110].LowPart = GUID_NULL;
  this[112].QuadPart = 0LL;
  this[113].QuadPart = 0LL;
  this[114].QuadPart = 0LL;
  this[115].QuadPart = 0LL;
  QueryPerformanceCounter(this + 97);
  v4 = operator new(0x88uLL);
  *(_OWORD *)v4 = 0LL;
  v4[2] = 1;
  v4[3] = 1;
  *(_QWORD *)v4 = &std::_Ref_count_obj2<Microsoft::Diagnostics::AggregateEventMetadata>::`vftable';
  std::_Construct_in_place<Microsoft::Diagnostics::AggregateEventMetadata,>((Microsoft::Diagnostics::AggregateEventMetadata *)(v4 + 4));
  this[104].QuadPart = (LONGLONG)(v4 + 4);
  QuadPart = (std::_Ref_count_base *)this[105].QuadPart;
  this[105].QuadPart = (LONGLONG)v4;
  if ( QuadPart )
    std::_Ref_count_base::_Decref(QuadPart);
  return this;
}
