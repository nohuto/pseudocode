/*
 * XREFs of ??1EtlLogStats@ETWConsumer@Diagnostics@Microsoft@@QEAA@XZ @ 0x1801EB9E8
 * Callers:
 *     _Microsoft::Diagnostics::ETWConsumer::ProcessSingleEtlFile_::_1_::dtor$6 @ 0x180375C65 (_Microsoft--Diagnostics--ETWConsumer--ProcessSingleEtlFile_--_1_--dtor$6.c)
 *     _Microsoft::Diagnostics::ETWConsumer::ETWConsumer_::_1_::dtor$6 @ 0x180386F9E (_Microsoft--Diagnostics--ETWConsumer--ETWConsumer_--_1_--dtor$6.c)
 * Callees:
 *     ??$_Deallocate@$0BA@@std@@YAXPEAX_K@Z @ 0x1801CE428 (--$_Deallocate@$0BA@@std@@YAXPEAX_K@Z.c)
 */

void __fastcall Microsoft::Diagnostics::ETWConsumer::EtlLogStats::~EtlLogStats(
        Microsoft::Diagnostics::ETWConsumer::EtlLogStats *this)
{
  void *v2; // rcx

  v2 = (void *)*((_QWORD *)this + 3);
  if ( v2 )
  {
    std::_Deallocate<16>(v2, (struct std::nothrow_t *)(20 * ((*((_QWORD *)this + 5) - (_QWORD)v2) / 20LL)));
    *((_QWORD *)this + 3) = 0LL;
    *((_QWORD *)this + 4) = 0LL;
    *((_QWORD *)this + 5) = 0LL;
  }
}
