/*
 * XREFs of ?UpdateCompositorClock@CComposition@@IEAAXXZ
 * Callers:
 *     ?PostRender@CComposition@@IEAAJ_N@Z
 * Callees:
 *     ??0CMonitorClock@@QEAA@PEAVIMonitorTarget@@@Z
 *     ??2@YAPEAX_K@Z
 *     ??4?$com_ptr_t@VCComputeScribble@@Uerr_returncode_policy@wil@@@wil@@QEAAAEAV01@PEAVCComputeScribble@@@Z
 */

void __fastcall CComposition::UpdateCompositorClock(CComposition *this)
{
  struct IMonitorTarget **v2; // rax
  struct IMonitorTarget *v3; // rdi
  void (__fastcall ***v4)(_QWORD); // rdx
  CMonitorClock *v5; // rax

  if ( CCommonRegistryData::m_compositorClockPolicy == 1 )
  {
    v2 = (struct IMonitorTarget **)(*((_QWORD *)this + 82) + 8LL);
  }
  else
  {
    v2 = (struct IMonitorTarget **)*((_QWORD *)this + 82);
  }
  v3 = *v2;
  if ( *v2 )
  {
    v5 = (CMonitorClock *)operator new(0x70uLL);
    if ( v5 )
    {
      v5 = CMonitorClock::CMonitorClock(v5, v3);
    }
    wil::com_ptr_t<CComputeScribble,wil::err_returncode_policy>::operator=(
      (__int64 *)this + 44,
      (void (__fastcall ***)(_QWORD))v5);
    *((_BYTE *)this + 6508) = 0;
  }
  else
  {
    v4 = (void (__fastcall ***)(_QWORD))*((_QWORD *)this + 43);
    if ( *((void (__fastcall ****)(_QWORD))this + 44) != v4 )
    {
      wil::com_ptr_t<CComputeScribble,wil::err_returncode_policy>::operator=((__int64 *)this + 44, v4);
    }
  }
}
