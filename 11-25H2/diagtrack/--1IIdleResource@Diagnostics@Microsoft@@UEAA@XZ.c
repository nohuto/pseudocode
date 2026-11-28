/*
 * XREFs of ??1IIdleResource@Diagnostics@Microsoft@@UEAA@XZ @ 0x18026975C
 * Callers:
 *     _Microsoft::Diagnostics::IdleDetector::IdleDetector_::_1_::dtor$21 @ 0x18036F066 (_Microsoft--Diagnostics--IdleDetector--IdleDetector_--_1_--dtor$21.c)
 * Callees:
 *     ??$_Deallocate@$0BA@$0A@@std@@YAXPEAX_K@Z @ 0x180080280 (--$_Deallocate@$0BA@$0A@@std@@YAXPEAX_K@Z.c)
 *     ??$_Destroy_range@V?$allocator@V?$deque@UIdleSample@Diagnostics@Microsoft@@V?$allocator@UIdleSample@Diagnostics@Microsoft@@@std@@@std@@@std@@@std@@YAXPEAV?$deque@UIdleSample@Diagnostics@Microsoft@@V?$allocator@UIdleSample@Diagnostics@Microsoft@@@std@@@0@QEAV10@AEAV?$allocator@V?$deque@UIdleSample@Diagnostics@Microsoft@@V?$allocator@UIdleSample@Diagnostics@Microsoft@@@std@@@std@@@0@@Z @ 0x18026927C (--$_Destroy_range@V-$allocator@V-$deque@UIdleSample@Diagnostics@Microsoft@@V-$allocator@UIdleSam.c)
 */

void __fastcall Microsoft::Diagnostics::IIdleResource::~IIdleResource(Microsoft::Diagnostics::IIdleResource *this)
{
  char **v2; // rcx

  *(_QWORD *)this = &Microsoft::Diagnostics::IIdleResource::`vftable';
  v2 = (char **)*((_QWORD *)this + 4);
  if ( v2 )
  {
    std::_Destroy_range<std::allocator<std::deque<Microsoft::Diagnostics::IdleSample>>>(v2, *((char ***)this + 5));
    std::_Deallocate<16,0>(
      *((char **)this + 4),
      (const struct std::nothrow_t *)(8 * ((__int64)(*((_QWORD *)this + 6) - *((_QWORD *)this + 4)) >> 3)));
    *((_QWORD *)this + 4) = 0LL;
    *((_QWORD *)this + 5) = 0LL;
    *((_QWORD *)this + 6) = 0LL;
  }
}
