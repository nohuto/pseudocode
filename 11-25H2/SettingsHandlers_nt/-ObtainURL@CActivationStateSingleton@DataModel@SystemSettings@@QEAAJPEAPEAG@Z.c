/*
 * XREFs of ?ObtainURL@CActivationStateSingleton@DataModel@SystemSettings@@QEAAJPEAPEAG@Z @ 0x1800FF828
 * Callers:
 *     ?GetErrorDescription@CActivationStateSingleton@DataModel@SystemSettings@@QEAAJXZ @ 0x1800FC084 (-GetErrorDescription@CActivationStateSingleton@DataModel@SystemSettings@@QEAAJXZ.c)
 * Callees:
 *     ?Reset@?$SH@PEAGVSH_SSTRING@@@@QEAAXXZ @ 0x1800554BC (-Reset@-$SH@PEAGVSH_SSTRING@@@@QEAAXXZ.c)
 *     ?LogHResultEvent@?$CChkMacroETWLoggerT@VCEmptyType@@@@SAXJ@Z @ 0x1800554F0 (-LogHResultEvent@-$CChkMacroETWLoggerT@VCEmptyType@@@@SAXJ@Z.c)
 *     ?Reset@?$SP@U_WINHTTP_PROXY_INFO@@V?$SP_HLOCAL@U_WINHTTP_PROXY_INFO@@@@@@QEAAXXZ @ 0x1800F7628 (-Reset@-$SP@U_WINHTTP_PROXY_INFO@@V-$SP_HLOCAL@U_WINHTTP_PROXY_INFO@@@@@@QEAAXXZ.c)
 *     ?CheckToBreakOnFailure@?$CBreakOnFailureT@VCEmptyType@@@@SAXJ@Z @ 0x1800F8EF0 (-CheckToBreakOnFailure@-$CBreakOnFailureT@VCEmptyType@@@@SAXJ@Z.c)
 *     ?Create@?$CImmutableStringsT@GVCImmutableStringsPolicyDefault@@@@SAJPEBGPEAPEAG@Z @ 0x1800F8F10 (-Create@-$CImmutableStringsT@GVCImmutableStringsPolicyDefault@@@@SAJPEBGPEAPEAG@Z.c)
 *     ?GetValue@?$CRegUtilT@PEAGUCRegType@@$0A@$0A@@@SAJPEAUHKEY__@@PEBG1PEAPEAGPEAK@Z @ 0x1800FD5D0 (-GetValue@-$CRegUtilT@PEAGUCRegType@@$0A@$0A@@@SAJPEAUHKEY__@@PEBG1PEAPEAGPEAK@Z.c)
 *     ?STRAPI_Format@@YAJPEAPEAGPEBGZZ @ 0x1801008BC (-STRAPI_Format@@YAJPEAPEAGPEBGZZ.c)
 *     ?__private_IsEnabled@?$FeatureImpl@U__WilFeatureTraits_Feature_NoCBR_NoActivation@@@details@wil@@QEAA_NXZ @ 0x180101124 (-__private_IsEnabled@-$FeatureImpl@U__WilFeatureTraits_Feature_NoCBR_NoActivation@@@details@wil@.c)
 *     ?SLGetTargetForFwlink@@YAJPEBGPEAPEAG@Z @ 0x1802A64A0 (-SLGetTargetForFwlink@@YAJPEBGPEAPEAG@Z.c)
 */

// Hidden C++ exception states: #wind=2
__int64 __fastcall SystemSettings::DataModel::CActivationStateSingleton::ObtainURL(
        SystemSettings::DataModel::CActivationStateSingleton *this,
        unsigned __int16 **a2)
{
  unsigned int v4; // ebx
  __int64 v5; // rcx
  int Value; // eax
  int v7; // eax
  int v8; // eax
  unsigned __int16 *v9; // rax
  __int64 v11; // [rsp+20h] [rbp-10h]
  unsigned __int16 *v12; // [rsp+50h] [rbp+20h] BYREF
  unsigned __int16 *v13; // [rsp+60h] [rbp+30h] BYREF

  v13 = 0LL;
  v4 = 0;
  v12 = 0LL;
  v5 = *((unsigned int *)this + 70);
  if ( (unsigned int)(v5 - 17) <= 1 )
  {
    Value = CImmutableStringsT<unsigned short,CImmutableStringsPolicyDefault>::Create(L"https://go.microsoft.com/fwlink/?LinkId=279981");
    v4 = Value;
    if ( Value < 0 )
      goto LABEL_32;
    *((_DWORD *)this + 473) = 279981;
  }
  else if ( (((_DWORD)v5 - 12) & 0xFFFFFFF6) != 0 || (_DWORD)v5 == 21 )
  {
    if ( (_DWORD)v5 == 2 )
    {
      Value = CImmutableStringsT<unsigned short,CImmutableStringsPolicyDefault>::Create(L"https://go.microsoft.com/fwlink/?LinkID=627301&clcid=0x409");
      v4 = Value;
      if ( Value < 0 )
        goto LABEL_32;
      *((_DWORD *)this + 473) = 210326;
    }
    else if ( (_DWORD)v5 == 6 )
    {
      Value = CImmutableStringsT<unsigned short,CImmutableStringsPolicyDefault>::Create(L"https://go.microsoft.com/fwlink/?LinkID=627301&clcid=0x409");
      v4 = Value;
      if ( Value < 0 )
        goto LABEL_32;
      *((_DWORD *)this + 473) = 210325;
    }
    else
    {
      v7 = *((_DWORD *)this + 72);
      if ( *((_DWORD *)this + 469) )
      {
        if ( v7 == 16 )
        {
          Value = CImmutableStringsT<unsigned short,CImmutableStringsPolicyDefault>::Create(L"https://go.microsoft.com/fwlink/?LinkId=242877");
          v4 = Value;
          if ( Value < 0 )
            goto LABEL_32;
          v8 = 242877;
        }
        else
        {
          Value = CRegUtilT<unsigned short *,CRegType,0,0>::GetValue(
                    v5,
                    (const WCHAR *)L"SOFTWARE\\Microsoft\\Windows NT\\CurrentVersion\\SoftwareProtectionPlatform\\Activation",
                    (const WCHAR *)L"AlternateURL",
                    &v12,
                    v11);
          v4 = Value;
          if ( Value < 0 )
            goto LABEL_32;
          v8 = 210330;
        }
        *((_DWORD *)this + 473) = v8;
      }
      else if ( v7 == 9 || (_DWORD)v5 == 7 )
      {
        Value = CImmutableStringsT<unsigned short,CImmutableStringsPolicyDefault>::Create(L"https://go.microsoft.com/fwlink/?LinkID=627301&clcid=0x409");
        v4 = Value;
        if ( Value < 0 )
          goto LABEL_32;
        *((_DWORD *)this + 473) = 210322;
      }
      else if ( ((v7 - 3) & 0xFFFFFFF7) != 0 )
      {
        Value = CImmutableStringsT<unsigned short,CImmutableStringsPolicyDefault>::Create(L"https://go.microsoft.com/fwlink/?LinkID=627301&clcid=0x409");
        v4 = Value;
        if ( Value < 0 )
          goto LABEL_32;
        *((_DWORD *)this + 473) = 210330;
      }
      else
      {
        Value = CImmutableStringsT<unsigned short,CImmutableStringsPolicyDefault>::Create(L"https://go.microsoft.com/fwlink/?LinkId=210324");
        v4 = Value;
        if ( Value < 0 )
          goto LABEL_32;
        *((_DWORD *)this + 473) = 210324;
      }
    }
  }
  else if ( (unsigned __int8)wil::details::FeatureImpl<__WilFeatureTraits_Feature_NoCBR_NoActivation>::__private_IsEnabled(&`wil::Feature<__WilFeatureTraits_Feature_NoCBR_NoActivation>::GetImpl'::`2'::impl)
         || *((_DWORD *)this + 70) != 20 )
  {
    Value = CImmutableStringsT<unsigned short,CImmutableStringsPolicyDefault>::Create(L"https://go.microsoft.com/fwlink/?LinkId=210329");
    v4 = Value;
    if ( Value >= 0 )
    {
      *((_DWORD *)this + 473) = 210329;
      goto LABEL_34;
    }
LABEL_32:
    CBreakOnFailureT<CEmptyType>::CheckToBreakOnFailure(Value);
    goto LABEL_38;
  }
LABEL_34:
  if ( (int)SLGetTargetForFwlink(v12, &v13) < 0 )
  {
    v9 = v12;
    v12 = 0LL;
    *a2 = v9;
    goto LABEL_38;
  }
  LODWORD(v11) = *((_DWORD *)this + 516);
  Value = STRAPI_Format(a2, L"%s%s?%lu", v13, L"?SAE=ActivationErrorsHelp", v11);
  v4 = Value;
  if ( Value < 0 )
    goto LABEL_32;
LABEL_38:
  CChkMacroETWLoggerT<CEmptyType>::LogHResultEvent(v4);
  SH<unsigned short *,SH_SSTRING>::Reset((__int64 *)&v12);
  SP<_WINHTTP_PROXY_INFO,SP_HLOCAL<_WINHTTP_PROXY_INFO>>::Reset((void **)&v13);
  return v4;
}
