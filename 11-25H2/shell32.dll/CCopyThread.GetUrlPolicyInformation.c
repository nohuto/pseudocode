/*
 * XREFs of ?GetUrlPolicyInformation@CCopyThread@@AEAAXXZ
 * Callers:
 *     ??0CCopyThread@@QEAA@PEAUIUnknown@@PEBGPEAUIDataObject@@K1@Z
 * Callees:
 *     ??1?$com_ptr_t@UICustomCollection3@@Uerr_returncode_policy@wil@@@wil@@QEAA@XZ
 *     ?__private_IsEnabled@?$FeatureImpl@U__WilFeatureTraits_Feature_Servicing_CabMotWArrayFormat@@@details@wil@@QEAA_NW4ReportingKind@3@@Z
 *     __security_check_cookie
 *     _guard_dispatch_icall$thunk$10345483385596137414
 */

// Hidden C++ exception states: #wind=2
void __fastcall CCopyThread::GetUrlPolicyInformation(CCopyThread *this)
{
  ULONGLONG Ptr; // rcx
  ULONG *p_Size; // rbx
  __int64 v4; // rdi
  int v5; // [rsp+40h] [rbp-20h] BYREF
  _EVENT_DATA_DESCRIPTOR ppv; // [rsp+48h] [rbp-18h] BYREF
  __int64 v7; // [rsp+58h] [rbp-8h] BYREF

  wil::details::FeatureImpl<__WilFeatureTraits_Feature_Servicing_CabMotWArrayFormat>::__private_IsEnabled((wil::details *)&`wil::Feature<__WilFeatureTraits_Feature_Servicing_CabMotWArrayFormat>::GetImpl'::`2'::impl);
  ppv.Ptr = 0LL;
  CoCreateInstance(&CLSID_InternetZoneManager, 0LL, 1u, &GUID_79eac9ef_baf9_11ce_8c82_00aa004ba90b, (LPVOID *)&ppv);
  Ptr = ppv.Ptr;
  if ( ppv.Ptr )
  {
    ppv.Size = 3;
    ppv.Reserved = 4;
    p_Size = &ppv.Size;
    while ( 1 )
    {
      v5 = 3;
      v4 = 140LL;
      if ( *p_Size != 3 )
      {
        v4 = 144LL;
      }
      if ( (*(int (__fastcall **)(ULONGLONG, _QWORD, __int64, int *, int, _DWORD))(*(_QWORD *)Ptr + 56LL))(
             Ptr,
             *p_Size,
             6150LL,
             &v5,
             4,
             0) >= 0 )
      {
        *(_DWORD *)((char *)this + v4) = v5;
      }
      if ( ++p_Size == (ULONG *)&v7 )
      {
        break;
      }
      Ptr = ppv.Ptr;
    }
  }
  wil::com_ptr_t<ICustomCollection3,wil::err_returncode_policy>::~com_ptr_t<ICustomCollection3,wil::err_returncode_policy>(&ppv);
}
