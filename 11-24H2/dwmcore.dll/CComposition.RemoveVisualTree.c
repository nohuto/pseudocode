/*
 * XREFs of ?RemoveVisualTree@CComposition@@QEAAXPEBVCVisualTree@@@Z
 * Callers:
 *     ??1CVisual@@MEAA@XZ
 * Callees:
 *     ??0?$com_ptr_t@VIMonitorTarget@@Uerr_returncode_policy@wil@@@wil@@QEAA@PEAVIMonitorTarget@@@Z
 *     ?clear_region@?$vector_facade@PEAVCVisualTree@@V?$buffer_impl@PEAVCVisualTree@@$0BA@$00Vliberal_expansion_policy@detail@@@detail@@@detail@@IEAAX_K0@Z
 *     ?reserve_region@?$vector_facade@V?$com_ptr_t@VCVisualTree@@Uerr_returncode_policy@wil@@@wil@@V?$buffer_impl@V?$com_ptr_t@VCVisualTree@@Uerr_returncode_policy@wil@@@wil@@$03$00Vliberal_expansion_policy@detail@@@detail@@@detail@@IEAAPEAV?$com_ptr_t@VCVisualTree@@Uerr_returncode_policy@wil@@@wil@@_K0@Z
 */

void __fastcall CComposition::RemoveVisualTree(CComposition *this, const struct CVisualTree *a2)
{
  _RTL_CRITICAL_SECTION *v2; // rdi
  const struct CVisualTree **i; // rdx
  __int64 *v6; // rax

  v2 = (_RTL_CRITICAL_SECTION *)((char *)this + 400);
  EnterCriticalSection((LPCRITICAL_SECTION)this + 10);
  for ( i = (const struct CVisualTree **)*((_QWORD *)this + 55); i != *((const struct CVisualTree ***)this + 56); ++i )
  {
    if ( *i == a2 )
    {
      if ( *((_BYTE *)this + 5704) )
      {
        v6 = detail::vector_facade<wil::com_ptr_t<CVisualTree,wil::err_returncode_policy>,detail::buffer_impl<wil::com_ptr_t<CVisualTree,wil::err_returncode_policy>,4,1,detail::liberal_expansion_policy>>::reserve_region(
               (__int64 **)this + 74,
               (__int64)(*((_QWORD *)this + 75) - *((_QWORD *)this + 74)) >> 3);
        wil::com_ptr_t<IMonitorTarget,wil::err_returncode_policy>::com_ptr_t<IMonitorTarget,wil::err_returncode_policy>(
          v6,
          (struct ID3D11Texture2D *)a2);
      }
      else
      {
        detail::vector_facade<CVisualTree *,detail::buffer_impl<CVisualTree *,16,1,detail::liberal_expansion_policy>>::clear_region(
          (__int64 *)this + 55,
          ((__int64)i - *((_QWORD *)this + 55)) >> 3,
          1LL);
      }
      break;
    }
  }
  if ( v2 )
  {
    LeaveCriticalSection(v2);
  }
}
