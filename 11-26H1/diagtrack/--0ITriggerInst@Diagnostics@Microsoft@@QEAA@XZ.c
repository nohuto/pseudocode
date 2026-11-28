/*
 * XREFs of ??0ITriggerInst@Diagnostics@Microsoft@@QEAA@XZ @ 0x1800816C4
 * Callers:
 *     ??0AsimovSyntheticEvent@Diagnostics@Microsoft@@AEAA@V?$basic_string_view@_WU?$char_traits@_W@std@@@std@@UPrivacyDataType@@_KVTriggerPersistence@12@VTriggerLatency@12@_NVAsimovSyntheticType@12@@Z @ 0x180043E44 (--0AsimovSyntheticEvent@Diagnostics@Microsoft@@AEAA@V-$basic_string_view@_WU-$char_traits@_W@std.c)
 *     ??0ETWTriggerInst@Diagnostics@Microsoft@@QEAA@XZ @ 0x1800815BC (--0ETWTriggerInst@Diagnostics@Microsoft@@QEAA@XZ.c)
 *     ??0ETWTriggerInst@Diagnostics@Microsoft@@QEAA@AEBVETWTriggerDef@12@@Z @ 0x1800823B8 (--0ETWTriggerInst@Diagnostics@Microsoft@@QEAA@AEBVETWTriggerDef@12@@Z.c)
 *     ??0AsimovSyntheticEvent@Diagnostics@Microsoft@@QEAA@XZ @ 0x1801002EC (--0AsimovSyntheticEvent@Diagnostics@Microsoft@@QEAA@XZ.c)
 *     ??0TimeTriggerInst@Diagnostics@Microsoft@@QEAA@AEBVTimeTriggerDef@12@@Z @ 0x1801A8804 (--0TimeTriggerInst@Diagnostics@Microsoft@@QEAA@AEBVTimeTriggerDef@12@@Z.c)
 *     ??$?0$$V@?$_Ref_count_obj2@VTimeTriggerInst@Diagnostics@Microsoft@@@std@@QEAA@XZ @ 0x1802E5BBC (--$-0$$V@-$_Ref_count_obj2@VTimeTriggerInst@Diagnostics@Microsoft@@@std@@QEAA@XZ.c)
 * Callees:
 *     ??0AggregateEventMetadata@Diagnostics@Microsoft@@QEAA@XZ @ 0x180081850 (--0AggregateEventMetadata@Diagnostics@Microsoft@@QEAA@XZ.c)
 *     ??0IAsimovEvent@Diagnostics@Microsoft@@QEAA@XZ @ 0x1800BA138 (--0IAsimovEvent@Diagnostics@Microsoft@@QEAA@XZ.c)
 *     ??0?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@QEAA@XZ @ 0x1800BA310 (--0-$basic_string@_WU-$char_traits@_W@std@@V-$allocator@_W@2@@std@@QEAA@XZ.c)
 *     ??2@YAPEAX_K@Z @ 0x1801FE4D4 (--2@YAPEAX_K@Z.c)
 *     memset_0 @ 0x1801FF960 (memset_0.c)
 *     _guard_dispatch_icall$thunk$10345483385596137414 @ 0x18038F010 (_guard_dispatch_icall$thunk$10345483385596137414.c)
 */

// Hidden C++ exception states: #wind=10
LARGE_INTEGER *__fastcall Microsoft::Diagnostics::ITriggerInst::ITriggerInst(LARGE_INTEGER *this)
{
  volatile signed __int32 *QuadPart; // rbx
  _DWORD *v4; // [rsp+48h] [rbp+10h]

  Microsoft::Diagnostics::IAsimovEvent::IAsimovEvent((Microsoft::Diagnostics::IAsimovEvent *)this);
  this->QuadPart = (LONGLONG)&Microsoft::Diagnostics::ITriggerInst::`vftable';
  std::wstring::wstring(&this[88]);
  std::wstring::wstring(&this[92]);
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
  memset_0(v4 + 4, 0, 0x78uLL);
  Microsoft::Diagnostics::AggregateEventMetadata::AggregateEventMetadata((Microsoft::Diagnostics::AggregateEventMetadata *)(v4 + 4));
  this[104].QuadPart = (LONGLONG)(v4 + 4);
  QuadPart = (volatile signed __int32 *)this[105].QuadPart;
  this[105].QuadPart = (LONGLONG)v4;
  if ( QuadPart )
  {
    if ( _InterlockedExchangeAdd(QuadPart + 2, 0xFFFFFFFF) == 1 )
    {
      (**(void (__fastcall ***)(volatile signed __int32 *))QuadPart)(QuadPart);
      if ( _InterlockedExchangeAdd(QuadPart + 3, 0xFFFFFFFF) == 1 )
        (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)QuadPart + 8LL))(QuadPart);
    }
  }
  return this;
}
