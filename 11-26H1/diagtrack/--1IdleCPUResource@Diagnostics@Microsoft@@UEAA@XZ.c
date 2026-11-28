/*
 * XREFs of ??1IdleCPUResource@Diagnostics@Microsoft@@UEAA@XZ @ 0x1802AAFAC
 * Callers:
 *     ??_GIdleCPUResource@Diagnostics@Microsoft@@UEAAPEAXI@Z @ 0x1802AB030 (--_GIdleCPUResource@Diagnostics@Microsoft@@UEAAPEAXI@Z.c)
 * Callees:
 *     ??1?$unique_storage@U?$handle_null_resource_policy@P6AHPEAX@Z$1?CloseHandle@@YAH0@Z@details@wil@@@details@wil@@QEAA@XZ @ 0x18011B824 (--1-$unique_storage@U-$handle_null_resource_policy@P6AHPEAX@Z$1-CloseHandle@@YAH0@Z@details@wil@.c)
 *     ??$_Deallocate@$0BA@@std@@YAXPEAX_K@Z @ 0x1801CE428 (--$_Deallocate@$0BA@@std@@YAXPEAX_K@Z.c)
 *     ??$_Destroy_range@V?$allocator@V?$deque@UIdleSample@Diagnostics@Microsoft@@V?$allocator@UIdleSample@Diagnostics@Microsoft@@@std@@@std@@@std@@@std@@YAXPEAV?$deque@UIdleSample@Diagnostics@Microsoft@@V?$allocator@UIdleSample@Diagnostics@Microsoft@@@std@@@0@QEAV10@AEAV?$allocator@V?$deque@UIdleSample@Diagnostics@Microsoft@@V?$allocator@UIdleSample@Diagnostics@Microsoft@@@std@@@std@@@0@@Z @ 0x1802AA660 (--$_Destroy_range@V-$allocator@V-$deque@UIdleSample@Diagnostics@Microsoft@@V-$allocator@UIdleSam.c)
 */

void __fastcall Microsoft::Diagnostics::IdleCPUResource::~IdleCPUResource(
        Microsoft::Diagnostics::IdleCPUResource *this)
{
  void **v2; // rcx

  wil::details::unique_storage<wil::details::handle_null_resource_policy<int (*)(void *),&int CloseHandle(void *)>>::~unique_storage<wil::details::handle_null_resource_policy<int (*)(void *),&int CloseHandle(void *)>>((void **)this + 7);
  *(_QWORD *)this = &Microsoft::Diagnostics::IIdleResource::`vftable';
  v2 = (void **)*((_QWORD *)this + 4);
  if ( v2 )
  {
    std::_Destroy_range<std::allocator<std::deque<Microsoft::Diagnostics::IdleSample>>>(v2, *((void ***)this + 5));
    std::_Deallocate<16>(
      *((void **)this + 4),
      (struct std::nothrow_t *)(8 * ((__int64)(*((_QWORD *)this + 6) - *((_QWORD *)this + 4)) >> 3)));
    *((_QWORD *)this + 4) = 0LL;
    *((_QWORD *)this + 5) = 0LL;
    *((_QWORD *)this + 6) = 0LL;
  }
}
