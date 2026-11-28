/*
 * XREFs of ?GetUrlPolicyInformation@CCopyThread@@AEAAXXZ @ 0x1804C1D70
 * Callers:
 *     ??0CCopyThread@@QEAA@PEAUIUnknown@@PEBGPEAUIDataObject@@K1@Z @ 0x1804C06C0 (--0CCopyThread@@QEAA@PEAUIUnknown@@PEBGPEAUIDataObject@@K1@Z.c)
 * Callees:
 *     ??1?$com_ptr_t@UICustomCollection3@@Uerr_returncode_policy@wil@@@wil@@QEAA@XZ @ 0x1801EDA38 (--1-$com_ptr_t@UICustomCollection3@@Uerr_returncode_policy@wil@@@wil@@QEAA@XZ.c)
 *     __security_check_cookie @ 0x180232D10 (__security_check_cookie.c)
 *     ?__private_IsEnabled@?$FeatureImpl@U__WilFeatureTraits_Feature_Servicing_CabMotWArrayFormat@@@details@wil@@QEAA_NW4ReportingKind@3@@Z @ 0x18046D120 (-__private_IsEnabled@-$FeatureImpl@U__WilFeatureTraits_Feature_Servicing_CabMotWArrayFormat@@@de.c)
 *     _guard_dispatch_icall$thunk$10345483385596137414 @ 0x18060E010 (_guard_dispatch_icall$thunk$10345483385596137414.c)
 */

// Hidden C++ exception states: #wind=2
void __fastcall CCopyThread::GetUrlPolicyInformation(CCopyThread *this)
{
  LPVOID v2; // rcx
  unsigned int *v3; // rbx
  __int64 v4; // rdi
  int v5; // [rsp+40h] [rbp-20h] BYREF
  LPVOID ppv; // [rsp+48h] [rbp-18h] BYREF
  _DWORD v7[2]; // [rsp+50h] [rbp-10h] BYREF
  __int64 v8; // [rsp+58h] [rbp-8h] BYREF

  wil::details::FeatureImpl<__WilFeatureTraits_Feature_Servicing_CabMotWArrayFormat>::__private_IsEnabled((wil::details *)&`wil::Feature<__WilFeatureTraits_Feature_Servicing_CabMotWArrayFormat>::GetImpl'::`2'::impl);
  ppv = 0LL;
  CoCreateInstance(&CLSID_InternetZoneManager, 0LL, 1u, &GUID_79eac9ef_baf9_11ce_8c82_00aa004ba90b, &ppv);
  v2 = ppv;
  if ( ppv )
  {
    v7[0] = 3;
    v7[1] = 4;
    v3 = v7;
    while ( 1 )
    {
      v5 = 3;
      v4 = 140LL;
      if ( *v3 != 3 )
        v4 = 144LL;
      if ( (*(int (__fastcall **)(LPVOID, _QWORD, __int64, int *, int, _DWORD))(*(_QWORD *)v2 + 56LL))(
             v2,
             *v3,
             6150LL,
             &v5,
             4,
             0) >= 0 )
        *(_DWORD *)((char *)this + v4) = v5;
      if ( ++v3 == (unsigned int *)&v8 )
        break;
      v2 = ppv;
    }
  }
  wil::com_ptr_t<ICustomCollection3,wil::err_returncode_policy>::~com_ptr_t<ICustomCollection3,wil::err_returncode_policy>((__int64 *)&ppv);
}
