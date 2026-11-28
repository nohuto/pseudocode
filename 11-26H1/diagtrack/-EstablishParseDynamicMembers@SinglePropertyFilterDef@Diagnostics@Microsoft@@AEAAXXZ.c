/*
 * XREFs of ?EstablishParseDynamicMembers@SinglePropertyFilterDef@Diagnostics@Microsoft@@AEAAXXZ @ 0x1800A1738
 * Callers:
 *     ?ParseFromBinary@SinglePropertyFilterDef@Diagnostics@Microsoft@@UEAAXAEBVJsonBuilder@@VJsonConstIterator@@@Z @ 0x1800A0780 (-ParseFromBinary@SinglePropertyFilterDef@Diagnostics@Microsoft@@UEAAXAEBVJsonBuilder@@VJsonConst.c)
 *     ?ParseFromXml@SinglePropertyFilterDef@Diagnostics@Microsoft@@UEAAJAEAVXMLFacade@23@AEAUScenarioParsingState@23@@Z @ 0x1800E83B0 (-ParseFromXml@SinglePropertyFilterDef@Diagnostics@Microsoft@@UEAAJAEAVXMLFacade@23@AEAUScenarioP.c)
 * Callees:
 *     ?DetermineSelectorRoute@ITriggerInst@Diagnostics@Microsoft@@SA?AVSelectorRoute@23@AEBVPropertySelector@23@@Z @ 0x1800B9328 (-DetermineSelectorRoute@ITriggerInst@Diagnostics@Microsoft@@SA-AVSelectorRoute@23@AEBVPropertySe.c)
 *     ?ParseTriggerPropertyName@ITriggerFilterDef@Diagnostics@Microsoft@@SA?AVDataModelType@23@AEAVPropertySelector@23@@Z @ 0x1801FA474 (-ParseTriggerPropertyName@ITriggerFilterDef@Diagnostics@Microsoft@@SA-AVDataModelType@23@AEAVPro.c)
 */

void __fastcall Microsoft::Diagnostics::SinglePropertyFilterDef::EstablishParseDynamicMembers(
        Microsoft::Diagnostics::SinglePropertyFilterDef *this)
{
  char *v1; // rbx
  bool v3; // cc
  char *v4; // rcx
  __int64 *v5; // r14
  unsigned __int64 v6; // rsi
  __int64 v7; // r8
  __int64 v8; // rsi
  __int64 v9; // r8
  char v10; // [rsp+30h] [rbp+8h] BYREF

  v1 = (char *)this + 80;
  v3 = *((_QWORD *)this + 13) <= 7uLL;
  v4 = (char *)this + 80;
  if ( !v3 )
    v4 = *(char **)v1;
  v5 = (__int64 *)(v1 + 16);
  v6 = *((_QWORD *)v1 + 2);
  v7 = 29LL;
  if ( v6 <= 0x1D )
    v7 = *((_QWORD *)v1 + 2);
  if ( (unsigned int)_o__wcsnicmp(v4, Microsoft::Diagnostics::ITriggerFilterDef::k_reservedMetadataTriggerName, v7)
    || (_DWORD)v6 != 29 )
  {
    if ( *((_QWORD *)v1 + 3) > 7uLL )
      v1 = *(char **)v1;
    v8 = *v5;
    v9 = 26LL;
    if ( (unsigned __int64)*v5 <= 0x1A )
      v9 = *v5;
    if ( !(unsigned int)_o__wcsnicmp(v1, Microsoft::Diagnostics::ITriggerFilterDef::k_reservedDataModelTriggerName, v9)
      && (_DWORD)v8 == 26 )
    {
      *((_BYTE *)this + 78) = *(_BYTE *)Microsoft::Diagnostics::ITriggerFilterDef::ParseTriggerPropertyName(
                                          &v10,
                                          (char *)this + 176);
    }
  }
  else
  {
    *((_BYTE *)this + 56) = 1;
  }
  *((_WORD *)this + 38) = *(_WORD *)Microsoft::Diagnostics::ITriggerInst::DetermineSelectorRoute(
                                      &v10,
                                      (char *)this + 176);
}
