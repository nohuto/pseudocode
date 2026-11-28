/*
 * XREFs of ?EstablishParseDynamicMembers@DualPropertyFilterDef@Diagnostics@Microsoft@@AEAAXXZ @ 0x1800C0AE0
 * Callers:
 *     ?ParseFromBinary@DualPropertyFilterDef@Diagnostics@Microsoft@@UEAAXAEBVJsonBuilder@@VJsonConstIterator@@@Z @ 0x1800C1F30 (-ParseFromBinary@DualPropertyFilterDef@Diagnostics@Microsoft@@UEAAXAEBVJsonBuilder@@VJsonConstIt.c)
 * Callees:
 *     ?DetermineSelectorRoute@ITriggerInst@Diagnostics@Microsoft@@SA?AVSelectorRoute@23@AEBVPropertySelector@23@@Z @ 0x1800C0DEC (-DetermineSelectorRoute@ITriggerInst@Diagnostics@Microsoft@@SA-AVSelectorRoute@23@AEBVPropertySe.c)
 *     ?_Large_mode_engaged@?$_String_val@U?$_Simple_types@_W@std@@@std@@QEBA_NXZ @ 0x180179AFC (-_Large_mode_engaged@-$_String_val@U-$_Simple_types@_W@std@@@std@@QEBA_NXZ.c)
 *     ?ParseTriggerPropertyName@ITriggerFilterDef@Diagnostics@Microsoft@@SA?AVDataModelType@23@AEAVPropertySelector@23@@Z @ 0x180195DC8 (-ParseTriggerPropertyName@ITriggerFilterDef@Diagnostics@Microsoft@@SA-AVDataModelType@23@AEAVPro.c)
 */

void __fastcall Microsoft::Diagnostics::DualPropertyFilterDef::EstablishParseDynamicMembers(
        Microsoft::Diagnostics::DualPropertyFilterDef *this)
{
  _QWORD *v1; // rdi
  _QWORD *v3; // r9
  __int64 v4; // r14
  __int64 *v5; // r15
  unsigned __int64 v6; // rsi
  __int64 v7; // r8
  __int64 v8; // rbp
  __int64 v9; // rsi
  __int64 v10; // r8
  _QWORD *v11; // rdi
  _QWORD *v12; // r9
  __int64 *v13; // r15
  unsigned __int64 v14; // rsi
  __int64 v15; // rsi
  char v16; // [rsp+50h] [rbp+8h] BYREF

  v1 = (_QWORD *)((char *)this + 72);
  if ( (unsigned __int8)std::_String_val<std::_Simple_types<wchar_t>>::_Large_mode_engaged((char *)this + 72) )
    v3 = (_QWORD *)*v1;
  v4 = 29LL;
  v5 = v1 + 2;
  v6 = v1[2];
  v7 = 29LL;
  if ( v6 <= 0x1D )
    v7 = v1[2];
  v8 = 26LL;
  if ( !(unsigned int)_o__wcsnicmp(v3, Microsoft::Diagnostics::ITriggerFilterDef::k_reservedMetadataTriggerName, v7)
    && (_DWORD)v6 == _mm_srli_si128(
                       *(__m128i *)&Microsoft::Diagnostics::ITriggerFilterDef::k_reservedMetadataTriggerName,
                       8).m128i_u32[0] )
  {
    *((_BYTE *)this + 56) = 1;
  }
  else
  {
    if ( (unsigned __int8)std::_String_val<std::_Simple_types<wchar_t>>::_Large_mode_engaged(v1) )
      v1 = (_QWORD *)*v1;
    v9 = *v5;
    v10 = 26LL;
    if ( (unsigned __int64)*v5 <= 0x1A )
      v10 = *v5;
    if ( !(unsigned int)_o__wcsnicmp(v1, Microsoft::Diagnostics::ITriggerFilterDef::k_reservedDataModelTriggerName, v10)
      && (_DWORD)v9 == _mm_srli_si128(
                         *(__m128i *)&Microsoft::Diagnostics::ITriggerFilterDef::k_reservedDataModelTriggerName,
                         8).m128i_u32[0] )
    {
      *((_BYTE *)this + 68) = *(_BYTE *)Microsoft::Diagnostics::ITriggerFilterDef::ParseTriggerPropertyName(
                                          &v16,
                                          (char *)this + 168);
    }
  }
  v11 = (_QWORD *)((char *)this + 216);
  *((_WORD *)this + 29) = *(_WORD *)Microsoft::Diagnostics::ITriggerInst::DetermineSelectorRoute(
                                      &v16,
                                      (char *)this + 168);
  if ( (unsigned __int8)std::_String_val<std::_Simple_types<wchar_t>>::_Large_mode_engaged((char *)this + 216) )
    v12 = (_QWORD *)*v11;
  v13 = (__int64 *)((char *)this + 232);
  v14 = *((_QWORD *)this + 29);
  if ( v14 <= 0x1D )
    v4 = *((_QWORD *)this + 29);
  if ( !(unsigned int)_o__wcsnicmp(v12, Microsoft::Diagnostics::ITriggerFilterDef::k_reservedMetadataTriggerName, v4)
    && (_DWORD)v14 == _mm_srli_si128(
                        *(__m128i *)&Microsoft::Diagnostics::ITriggerFilterDef::k_reservedMetadataTriggerName,
                        8).m128i_u32[0] )
  {
    *((_BYTE *)this + 200) = 1;
  }
  else
  {
    if ( (unsigned __int8)std::_String_val<std::_Simple_types<wchar_t>>::_Large_mode_engaged((char *)this + 216) )
      v11 = (_QWORD *)*v11;
    v15 = *v13;
    if ( (unsigned __int64)*v13 <= 0x1A )
      v8 = *v13;
    if ( !(unsigned int)_o__wcsnicmp(v11, Microsoft::Diagnostics::ITriggerFilterDef::k_reservedDataModelTriggerName, v8)
      && (_DWORD)v15 == _mm_srli_si128(
                          *(__m128i *)&Microsoft::Diagnostics::ITriggerFilterDef::k_reservedDataModelTriggerName,
                          8).m128i_u32[0] )
    {
      *((_BYTE *)this + 212) = *(_BYTE *)Microsoft::Diagnostics::ITriggerFilterDef::ParseTriggerPropertyName(
                                           &v16,
                                           (char *)this + 312);
    }
  }
  *((_WORD *)this + 101) = *(_WORD *)Microsoft::Diagnostics::ITriggerInst::DetermineSelectorRoute(
                                       &v16,
                                       (char *)this + 312);
}
