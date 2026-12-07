/*
 * XREFs of ?ObtainURL@CActivationStateSingleton@DataModel@SystemSettings@@QEAAJPEAPEAG@Z
 * Callers:
 *     ?GetErrorDescription@CActivationStateSingleton@DataModel@SystemSettings@@QEAAJXZ
 * Callees:
 *     ?__private_IsEnabled@?$FeatureImpl@U__WilFeatureTraits_Feature_NoCBR_NoActivation@@@details@wil@@QEAA_NXZ
 *     ?CheckToBreakOnFailure@?$CBreakOnFailureT@VCEmptyType@@@@SAXJ@Z
 *     ?Create@?$CImmutableStringsT@GVCImmutableStringsPolicyDefault@@@@SAJPEBGPEAPEAG@Z
 *     ?GetValue@?$CRegUtilT@PEAGUCRegType@@$0A@$0A@@@SAJPEAUHKEY__@@PEBG1PEAPEAGPEAK@Z
 *     ?LogHResultEvent@?$CChkMacroETWLoggerT@VCEmptyType@@@@SAXJ@Z
 *     ?Reset@?$SH@PEAGVSH_SSTRING@@@@QEAAXXZ
 *     ?Reset@?$SP@U_WINHTTP_PROXY_INFO@@V?$SP_HLOCAL@U_WINHTTP_PROXY_INFO@@@@@@QEAAXXZ
 *     ?SLGetTargetForFwlink@@YAJPEBGPEAPEAG@Z
 *     ?STRAPI_Format@@YAJPEAPEAGPEBGZZ
 */

// Hidden C++ exception states: #wind=2
__int64 __fastcall SystemSettings::DataModel::CActivationStateSingleton::ObtainURL(
        SystemSettings::DataModel::CActivationStateSingleton *this,
        unsigned __int16 **a2)
{
  unsigned int v4; // ebx
  unsigned __int16 *v5; // rsi
  __int64 v6; // rcx
  int Value; // eax
  int v8; // eax
  int *v9; // rcx
  int v10; // eax
  unsigned __int16 *v11; // rcx
  __int64 v13; // [rsp+20h] [rbp-10h]
  unsigned __int16 *v14; // [rsp+50h] [rbp+20h] BYREF
  unsigned __int16 *v15; // [rsp+60h] [rbp+30h] BYREF

  v15 = 0LL;
  v4 = 0;
  v5 = 0LL;
  v14 = 0LL;
  v6 = *((unsigned int *)this + 70);
  if ( (_DWORD)v6 == 17 || (_DWORD)v6 == 18 )
  {
    Value = CImmutableStringsT<unsigned short,CImmutableStringsPolicyDefault>::Create(
              L"https://go.microsoft.com/fwlink/?LinkId=279981",
              &v14);
    v4 = Value;
    if ( Value < 0 )
    {
      goto LABEL_32;
    }
    v8 = 279981;
    goto LABEL_34;
  }
  if ( (((_DWORD)v6 - 12) & 0xFFFFFFF6) == 0 && (_DWORD)v6 != 21 )
  {
    if ( !wil::details::FeatureImpl<__WilFeatureTraits_Feature_NoCBR_NoActivation>::__private_IsEnabled((wil::details *)&`wil::Feature<__WilFeatureTraits_Feature_NoCBR_NoActivation>::GetImpl'::`2'::impl)
      && *((_DWORD *)this + 70) == 20 )
    {
      goto LABEL_36;
    }
    Value = CImmutableStringsT<unsigned short,CImmutableStringsPolicyDefault>::Create(
              L"https://go.microsoft.com/fwlink/?LinkId=210329",
              &v14);
    v4 = Value;
    if ( Value >= 0 )
    {
      v8 = 210329;
      v9 = (int *)((char *)this + 1892);
      goto LABEL_35;
    }
LABEL_32:
    CBreakOnFailureT<CEmptyType>::CheckToBreakOnFailure(Value);
    goto LABEL_42;
  }
  if ( (_DWORD)v6 == 2 )
  {
    Value = CImmutableStringsT<unsigned short,CImmutableStringsPolicyDefault>::Create(
              L"https://go.microsoft.com/fwlink/?LinkID=627301&clcid=0x409",
              &v14);
    v4 = Value;
    if ( Value < 0 )
    {
      goto LABEL_32;
    }
    v8 = 210326;
  }
  else
  {
    if ( (_DWORD)v6 != 6 )
    {
      v10 = *((_DWORD *)this + 72);
      if ( *((_DWORD *)this + 469) )
      {
        if ( v10 == 16 )
        {
          Value = CImmutableStringsT<unsigned short,CImmutableStringsPolicyDefault>::Create(
                    L"https://go.microsoft.com/fwlink/?LinkId=242877",
                    &v14);
          v4 = Value;
          if ( Value < 0 )
          {
            goto LABEL_32;
          }
          v8 = 242877;
          goto LABEL_34;
        }
        Value = CRegUtilT<unsigned short *,CRegType,0,0>::GetValue(
                  v6,
                  L"SOFTWARE\\Microsoft\\Windows NT\\CurrentVersion\\SoftwareProtectionPlatform\\Activation",
                  L"AlternateURL",
                  &v14,
                  v13);
      }
      else
      {
        if ( v10 == 9 || (_DWORD)v6 == 7 )
        {
          Value = CImmutableStringsT<unsigned short,CImmutableStringsPolicyDefault>::Create(
                    L"https://go.microsoft.com/fwlink/?LinkID=627301&clcid=0x409",
                    &v14);
          v4 = Value;
          if ( Value < 0 )
          {
            goto LABEL_32;
          }
          v8 = 210322;
          goto LABEL_34;
        }
        if ( ((v10 - 3) & 0xFFFFFFF7) == 0 )
        {
          Value = CImmutableStringsT<unsigned short,CImmutableStringsPolicyDefault>::Create(
                    L"https://go.microsoft.com/fwlink/?LinkId=210324",
                    &v14);
          v4 = Value;
          if ( Value < 0 )
          {
            goto LABEL_32;
          }
          v8 = 210324;
          goto LABEL_34;
        }
        Value = CImmutableStringsT<unsigned short,CImmutableStringsPolicyDefault>::Create(
                  L"https://go.microsoft.com/fwlink/?LinkID=627301&clcid=0x409",
                  &v14);
      }
      v4 = Value;
      if ( Value < 0 )
      {
        goto LABEL_32;
      }
      v8 = 210330;
      goto LABEL_34;
    }
    Value = CImmutableStringsT<unsigned short,CImmutableStringsPolicyDefault>::Create(
              L"https://go.microsoft.com/fwlink/?LinkID=627301&clcid=0x409",
              &v14);
    v4 = Value;
    if ( Value < 0 )
    {
      goto LABEL_32;
    }
    v8 = 210325;
  }
LABEL_34:
  v9 = (int *)((char *)this + 1892);
LABEL_35:
  *v9 = v8;
  v5 = v14;
  if ( !v14 )
  {
LABEL_36:
    v11 = 0LL;
    goto LABEL_38;
  }
  v11 = v14;
LABEL_38:
  if ( (int)SLGetTargetForFwlink(v11, (const WCHAR **)&v15) < 0 )
  {
    v14 = 0LL;
    *a2 = v5;
    goto LABEL_42;
  }
  LODWORD(v13) = *((_DWORD *)this + 516);
  Value = STRAPI_Format(a2, (size_t *)L"%s%s?%lu", v15, L"?SAE=ActivationErrorsHelp", v13);
  v4 = Value;
  if ( Value < 0 )
  {
    goto LABEL_32;
  }
LABEL_42:
  CChkMacroETWLoggerT<CEmptyType>::LogHResultEvent(v4);
  SH<unsigned short *,SH_SSTRING>::Reset((__int64 *)&v14);
  SP<_WINHTTP_PROXY_INFO,SP_HLOCAL<_WINHTTP_PROXY_INFO>>::Reset((void **)&v15);
  return v4;
}
