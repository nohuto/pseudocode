/*
 * XREFs of ?FinalRelease@CVisualTree@@MEAAXXZ
 * Callers:
 *     <none>
 * Callees:
 *     ??0?$com_ptr_t@VIMonitorTarget@@Uerr_returncode_policy@wil@@@wil@@QEAA@PEAVIMonitorTarget@@@Z
 *     ?clear_region@?$vector_facade@PEAVCVisualTree@@V?$buffer_impl@PEAVCVisualTree@@$0BA@$00Vliberal_expansion_policy@detail@@@detail@@@detail@@IEAAX_K0@Z
 *     ?reserve_region@?$vector_facade@V?$com_ptr_t@VCVisualTree@@Uerr_returncode_policy@wil@@@wil@@V?$buffer_impl@V?$com_ptr_t@VCVisualTree@@Uerr_returncode_policy@wil@@@wil@@$03$00Vliberal_expansion_policy@detail@@@detail@@@detail@@IEAAPEAV?$com_ptr_t@VCVisualTree@@Uerr_returncode_policy@wil@@@wil@@_K0@Z
 */

void __fastcall CVisualTree::FinalRelease(CVisualTree *this)
{
  __int64 v1; // rbx
  CVisualTree **i; // rdx
  __int64 *v4; // rax

  v1 = *((_QWORD *)this + 3);
  EnterCriticalSection((LPCRITICAL_SECTION)(v1 + 400));
  for ( i = *(CVisualTree ***)(v1 + 440); i != *(CVisualTree ***)(v1 + 448); ++i )
  {
    if ( *i == this )
    {
      if ( *(_BYTE *)(v1 + 5704) )
      {
        v4 = detail::vector_facade<wil::com_ptr_t<CVisualTree,wil::err_returncode_policy>,detail::buffer_impl<wil::com_ptr_t<CVisualTree,wil::err_returncode_policy>,4,1,detail::liberal_expansion_policy>>::reserve_region(
               (__int64 **)(v1 + 592),
               (__int64)(*(_QWORD *)(v1 + 600) - *(_QWORD *)(v1 + 592)) >> 3);
        wil::com_ptr_t<IMonitorTarget,wil::err_returncode_policy>::com_ptr_t<IMonitorTarget,wil::err_returncode_policy>(
          v4,
          (struct ID3D11Texture2D *)this);
      }
      else
      {
        detail::vector_facade<CVisualTree *,detail::buffer_impl<CVisualTree *,16,1,detail::liberal_expansion_policy>>::clear_region(
          (__int64 *)(v1 + 440),
          ((__int64)i - *(_QWORD *)(v1 + 440)) >> 3,
          1LL);
      }
      break;
    }
  }
  if ( v1 != -400 )
  {
    LeaveCriticalSection((LPCRITICAL_SECTION)(v1 + 400));
  }
}
