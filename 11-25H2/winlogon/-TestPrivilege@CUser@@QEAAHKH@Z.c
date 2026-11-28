/*
 * XREFs of ?TestPrivilege@CUser@@QEAAHKH@Z @ 0x1400975E0
 * Callers:
 *     ?HandlePowerRequestFromLogonUI@@YAKPEAU_WLSM_GLOBAL_CONTEXT@@IW4LogonUIPowerButtonSource@@PEAH@Z @ 0x14001A7A4 (-HandlePowerRequestFromLogonUI@@YAKPEAU_WLSM_GLOBAL_CONTEXT@@IW4LogonUIPowerButtonSource@@PEAH@Z.c)
 * Callees:
 *     WPP_SF_ @ 0x140042D64 (WPP_SF_.c)
 *     ?__private_IsEnabled@?$FeatureImpl@U__WilFeatureTraits_Feature_ShadowAdmin@@@details@wil@@QEAA_NXZ @ 0x1400977F8 (-__private_IsEnabled@-$FeatureImpl@U__WilFeatureTraits_Feature_ShadowAdmin@@@details@wil@@QEAA_N.c)
 *     ?TestTokenPrivilege@@YAHPEAXK@Z @ 0x14009D118 (-TestTokenPrivilege@@YAHPEAXK@Z.c)
 *     ?AicGetElevatedToken@@YAJPEAXPEAPEAX@Z @ 0x1400ABB14 (-AicGetElevatedToken@@YAJPEAXPEAPEAX@Z.c)
 */

__int64 __fastcall CUser::TestPrivilege(CUser *this)
{
  HANDLE v1; // rbx
  unsigned int v3; // edx
  void *v4; // rcx
  unsigned int v5; // edx
  unsigned int v6; // ebx
  HANDLE Handle; // [rsp+30h] [rbp+8h] BYREF

  v1 = (HANDLE)*((_QWORD *)this + 17);
  if ( (unsigned __int8)wil::details::FeatureImpl<__WilFeatureTraits_Feature_ShadowAdmin>::__private_IsEnabled(&`wil::Feature<__WilFeatureTraits_Feature_ShadowAdmin>::GetImpl'::`2'::impl) )
  {
    v4 = (void *)*((_QWORD *)this + 17);
    Handle = 0LL;
    if ( !(unsigned int)AicGetElevatedToken(v4, &Handle) )
    {
      if ( WPP_GLOBAL_Control != (CUser *)&WPP_GLOBAL_Control
        && (*((_BYTE *)WPP_GLOBAL_Control + 28) & 0x20) != 0
        && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 5u )
      {
        WPP_SF_(*((_QWORD *)WPP_GLOBAL_Control + 2), 0x48u, (__int64)&WPP_d18938cb05be3c28afccee019e62b1d0_Traceguids);
      }
      v1 = Handle;
    }
    v6 = TestTokenPrivilege(v1, v5);
    if ( Handle )
      NtClose(Handle);
    return v6;
  }
  else
  {
    if ( *((_QWORD *)this + 18) )
    {
      if ( WPP_GLOBAL_Control != (CUser *)&WPP_GLOBAL_Control
        && (*((_BYTE *)WPP_GLOBAL_Control + 28) & 0x20) != 0
        && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 5u )
      {
        WPP_SF_(*((_QWORD *)WPP_GLOBAL_Control + 2), 0x49u, (__int64)&WPP_d18938cb05be3c28afccee019e62b1d0_Traceguids);
      }
      v1 = (HANDLE)*((_QWORD *)this + 18);
    }
    return TestTokenPrivilege(v1, v3);
  }
}
