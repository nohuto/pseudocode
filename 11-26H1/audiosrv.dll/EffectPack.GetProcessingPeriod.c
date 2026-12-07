/*
 * XREFs of ?GetProcessingPeriod@EffectPack@@QEAAJHPEA_J0@Z
 * Callers:
 *     ?GetDeviceDefaults@@YAJPEAUEndpointCharacteristicsDescriptor@@W4__MIDL___MIDL_itf_audioengineendpoint_0000_0000_0001@@U_GUID@@PEAPEAUtWAVEFORMATEX@@3PEA_J4@Z
 *     ?GetProcessingPeriod@CPolicyConfig@@UEAAJPEBGHPEA_J1@Z
 * Callees:
 *     ?GetMinProcessingPeriodForExclusiveMode@EffectPack@@QEAAJW4__MIDL___MIDL_itf_audioengineendpoint_0000_0000_0001@@PEA_J@Z
 *     ?GetPropertyStoreProperty@CEndpointCharacteristics@@QEAAJAEBU_tagpropertykey@@PEAUtagPROPVARIANT@@@Z
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z
 *     ?SetProcessingPeriod@CEndpointCharacteristics@@QEAAJAEB_J@Z
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall EffectPack::GetProcessingPeriod(
        EffectPack *this,
        enum __MIDL___MIDL_itf_audioengineendpoint_0000_0000_0001 a2,
        BYTE *a3,
        __int64 *a4)
{
  unsigned int MinProcessingPeriodForExclusiveMode; // ebx
  __int64 v9; // rdx
  int v10; // esi
  int PropertyStoreProperty; // eax
  BSTR v12; // rcx
  __int64 v13; // r9
  __int64 v14; // rdx
  PROPVARIANT pvar; // [rsp+20h] [rbp-28h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+48h] [rbp+0h]

  if ( a3 )
  {
    if ( !a4 )
    {
      goto LABEL_4;
    }
  }
  else if ( !a4 )
  {
    MinProcessingPeriodForExclusiveMode = -2147467261;
    v9 = 8449LL;
    goto LABEL_9;
  }
  MinProcessingPeriodForExclusiveMode = EffectPack::GetMinProcessingPeriodForExclusiveMode(
                                          (_RTL_CRITICAL_SECTION *)this,
                                          a2,
                                          a4);
  if ( (MinProcessingPeriodForExclusiveMode & 0x80000000) != 0 )
  {
    v9 = 8454LL;
LABEL_9:
    wil::details::in1diag3::Return_Hr(
      retaddr,
      v9,
      (__int64)"avcore\\audiocore\\server\\lib\\audioserviceutil\\endpointcharacteristics.cpp",
      (const char *)MinProcessingPeriodForExclusiveMode);
    return MinProcessingPeriodForExclusiveMode;
  }
LABEL_4:
  if ( !a3 )
  {
    return 0LL;
  }
  if ( a2 )
  {
    *(_QWORD *)a3 = 100000LL;
    return 0LL;
  }
  v10 = 0;
  while ( 1 )
  {
    memset(&pvar, 0, sizeof(pvar));
    PropertyStoreProperty = CEndpointCharacteristics::GetPropertyStoreProperty(
                              *((CEndpointCharacteristics **)this + 198),
                              &PKEY_AudioEngine_Period,
                              &pvar);
    MinProcessingPeriodForExclusiveMode = PropertyStoreProperty;
    if ( PropertyStoreProperty < 0 )
    {
      v14 = 8474LL;
      goto LABEL_28;
    }
    if ( pvar.vt != 65 )
    {
      break;
    }
    if ( pvar.lVal != 8 )
    {
      goto LABEL_26;
    }
    v12 = *pvar.cabstr.pElems;
    *(_QWORD *)a3 = *pvar.cabstr.pElems;
    if ( v12 )
    {
      goto LABEL_25;
    }
    if ( (unsigned int)++v10 >= 0x7D0 )
    {
      MinProcessingPeriodForExclusiveMode = -2147467259;
      v13 = 2147500037LL;
      v14 = 8487LL;
      goto LABEL_29;
    }
    Sleep(5u);
    PropVariantClear(&pvar);
  }
  if ( pvar.vt )
  {
LABEL_26:
    MinProcessingPeriodForExclusiveMode = -2147024809;
    v13 = 2147942487LL;
    v14 = 8500LL;
    goto LABEL_29;
  }
  *(_QWORD *)a3 = 100000LL;
  PropertyStoreProperty = CEndpointCharacteristics::SetProcessingPeriod(*((CEndpointCharacteristics **)this + 198), a3);
  MinProcessingPeriodForExclusiveMode = PropertyStoreProperty;
  if ( PropertyStoreProperty >= 0 )
  {
LABEL_25:
    PropVariantClear(&pvar);
    return 0LL;
  }
  v14 = 8496LL;
LABEL_28:
  v13 = (unsigned int)PropertyStoreProperty;
LABEL_29:
  wil::details::in1diag3::Return_Hr(
    retaddr,
    v14,
    (__int64)"avcore\\audiocore\\server\\lib\\audioserviceutil\\endpointcharacteristics.cpp",
    (const char *)v13);
  PropVariantClear(&pvar);
  return MinProcessingPeriodForExclusiveMode;
}
