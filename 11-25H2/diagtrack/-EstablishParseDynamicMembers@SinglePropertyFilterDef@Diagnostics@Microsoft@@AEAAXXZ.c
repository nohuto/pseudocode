/*
 * XREFs of ?EstablishParseDynamicMembers@SinglePropertyFilterDef@Diagnostics@Microsoft@@AEAAXXZ @ 0x1800C0CC8
 * Callers:
 *     ?ParseFromBinary@SinglePropertyFilterDef@Diagnostics@Microsoft@@UEAAXAEBVJsonBuilder@@VJsonConstIterator@@@Z @ 0x1800BFE50 (-ParseFromBinary@SinglePropertyFilterDef@Diagnostics@Microsoft@@UEAAXAEBVJsonBuilder@@VJsonConst.c)
 *     ?ParseFromXml@SinglePropertyFilterDef@Diagnostics@Microsoft@@UEAAJAEAVXMLFacade@23@AEAUScenarioParsingState@23@@Z @ 0x18029D470 (-ParseFromXml@SinglePropertyFilterDef@Diagnostics@Microsoft@@UEAAJAEAVXMLFacade@23@AEAUScenarioP.c)
 * Callees:
 *     ?_Myptr@?$_String_val@U?$_Simple_types@_W@std@@@std@@QEBAPEB_WXZ @ 0x18007AA40 (-_Myptr@-$_String_val@U-$_Simple_types@_W@std@@@std@@QEBAPEB_WXZ.c)
 *     ?DetermineSelectorRoute@ITriggerInst@Diagnostics@Microsoft@@SA?AVSelectorRoute@23@AEBVPropertySelector@23@@Z @ 0x1800C0DCC (-DetermineSelectorRoute@ITriggerInst@Diagnostics@Microsoft@@SA-AVSelectorRoute@23@AEBVPropertySe.c)
 *     ?_Large_mode_engaged@?$_String_val@U?$_Simple_types@_W@std@@@std@@QEBA_NXZ @ 0x18017999C (-_Large_mode_engaged@-$_String_val@U-$_Simple_types@_W@std@@@std@@QEBA_NXZ.c)
 *     ?ParseTriggerPropertyName@ITriggerFilterDef@Diagnostics@Microsoft@@SA?AVDataModelType@23@AEAVPropertySelector@23@@Z @ 0x180195C68 (-ParseTriggerPropertyName@ITriggerFilterDef@Diagnostics@Microsoft@@SA-AVDataModelType@23@AEAVPro.c)
 */

void __fastcall Microsoft::Diagnostics::SinglePropertyFilterDef::EstablishParseDynamicMembers(
        Microsoft::Diagnostics::SinglePropertyFilterDef *this)
{
  __int64 *v1; // rdi
  __int64 v3; // r9
  unsigned __int64 v4; // rsi
  __int64 v5; // r8
  __int64 v6; // rax
  unsigned __int64 v7; // rdi
  __int64 v8; // r8
  char v9; // [rsp+40h] [rbp+8h] BYREF

  v1 = (__int64 *)((char *)this + 80);
  if ( (unsigned __int8)std::_String_val<std::_Simple_types<wchar_t>>::_Large_mode_engaged((char *)this + 80) )
    v3 = *v1;
  v4 = v1[2];
  v5 = 29LL;
  if ( v4 <= 0x1D )
    v5 = v1[2];
  if ( (unsigned int)_o__wcsnicmp(v3, Microsoft::Diagnostics::ITriggerFilterDef::k_reservedMetadataTriggerName, v5)
    || (_DWORD)v4 != _mm_srli_si128(
                       *(__m128i *)&Microsoft::Diagnostics::ITriggerFilterDef::k_reservedMetadataTriggerName,
                       8).m128i_u32[0] )
  {
    v6 = std::_String_val<std::_Simple_types<wchar_t>>::_Myptr((__int64)v1);
    v7 = v1[2];
    v8 = 26LL;
    if ( v7 <= 0x1A )
      v8 = v7;
    if ( !(unsigned int)_o__wcsnicmp(v6, Microsoft::Diagnostics::ITriggerFilterDef::k_reservedDataModelTriggerName, v8)
      && (_DWORD)v7 == _mm_srli_si128(
                         *(__m128i *)&Microsoft::Diagnostics::ITriggerFilterDef::k_reservedDataModelTriggerName,
                         8).m128i_u32[0] )
    {
      *((_BYTE *)this + 78) = *(_BYTE *)Microsoft::Diagnostics::ITriggerFilterDef::ParseTriggerPropertyName(
                                          &v9,
                                          (char *)this + 176);
    }
  }
  else
  {
    *((_BYTE *)this + 56) = 1;
  }
  *((_WORD *)this + 38) = *(_WORD *)Microsoft::Diagnostics::ITriggerInst::DetermineSelectorRoute(
                                      &v9,
                                      (char *)this + 176);
}
