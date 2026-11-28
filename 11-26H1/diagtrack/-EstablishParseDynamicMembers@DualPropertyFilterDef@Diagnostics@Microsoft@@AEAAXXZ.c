/*
 * XREFs of ?EstablishParseDynamicMembers@DualPropertyFilterDef@Diagnostics@Microsoft@@AEAAXXZ @ 0x18009F400
 * Callers:
 *     ?ParseFromBinary@DualPropertyFilterDef@Diagnostics@Microsoft@@UEAAXAEBVJsonBuilder@@VJsonConstIterator@@@Z @ 0x18009F6B0 (-ParseFromBinary@DualPropertyFilterDef@Diagnostics@Microsoft@@UEAAXAEBVJsonBuilder@@VJsonConstIt.c)
 * Callees:
 *     ?DetermineSelectorRoute@ITriggerInst@Diagnostics@Microsoft@@SA?AVSelectorRoute@23@AEBVPropertySelector@23@@Z @ 0x1800B9328 (-DetermineSelectorRoute@ITriggerInst@Diagnostics@Microsoft@@SA-AVSelectorRoute@23@AEBVPropertySe.c)
 *     ?ParseTriggerPropertyName@ITriggerFilterDef@Diagnostics@Microsoft@@SA?AVDataModelType@23@AEAVPropertySelector@23@@Z @ 0x1801FA474 (-ParseTriggerPropertyName@ITriggerFilterDef@Diagnostics@Microsoft@@SA-AVDataModelType@23@AEAVPro.c)
 */

void __fastcall Microsoft::Diagnostics::DualPropertyFilterDef::EstablishParseDynamicMembers(
        Microsoft::Diagnostics::DualPropertyFilterDef *this)
{
  char *v1; // rdi
  bool v3; // cc
  char *v4; // rcx
  __int64 *v5; // r14
  unsigned __int64 v6; // rsi
  __int64 v7; // r15
  __int64 v8; // r8
  __int64 v9; // rbp
  __int64 v10; // rsi
  __int64 v11; // r8
  char *v12; // rdi
  char *v13; // rcx
  __int64 *v14; // r14
  unsigned __int64 v15; // rsi
  __int64 v16; // rsi
  char v17; // [rsp+40h] [rbp+8h] BYREF

  v1 = (char *)this + 72;
  v3 = *((_QWORD *)this + 12) <= 7uLL;
  v4 = (char *)this + 72;
  if ( !v3 )
    v4 = *(char **)v1;
  v5 = (__int64 *)(v1 + 16);
  v6 = *((_QWORD *)v1 + 2);
  v7 = 29LL;
  v8 = 29LL;
  if ( v6 <= 0x1D )
    v8 = *((_QWORD *)v1 + 2);
  v9 = 26LL;
  if ( !(unsigned int)_o__wcsnicmp(v4, Microsoft::Diagnostics::ITriggerFilterDef::k_reservedMetadataTriggerName, v8)
    && (_DWORD)v6 == 29 )
  {
    *((_BYTE *)this + 56) = 1;
  }
  else
  {
    if ( *((_QWORD *)v1 + 3) > 7uLL )
      v1 = *(char **)v1;
    v10 = *v5;
    v11 = 26LL;
    if ( (unsigned __int64)*v5 <= 0x1A )
      v11 = *v5;
    if ( !(unsigned int)_o__wcsnicmp(v1, Microsoft::Diagnostics::ITriggerFilterDef::k_reservedDataModelTriggerName, v11)
      && (_DWORD)v10 == 26 )
    {
      *((_BYTE *)this + 68) = *(_BYTE *)Microsoft::Diagnostics::ITriggerFilterDef::ParseTriggerPropertyName(
                                          &v17,
                                          (char *)this + 168);
    }
  }
  v12 = (char *)this + 216;
  *((_WORD *)this + 29) = *(_WORD *)Microsoft::Diagnostics::ITriggerInst::DetermineSelectorRoute(
                                      &v17,
                                      (char *)this + 168);
  v13 = (char *)this + 216;
  if ( *((_QWORD *)this + 30) > 7uLL )
    v13 = *(char **)v12;
  v14 = (__int64 *)((char *)this + 232);
  v15 = *((_QWORD *)this + 29);
  if ( v15 <= 0x1D )
    v7 = *((_QWORD *)this + 29);
  if ( !(unsigned int)_o__wcsnicmp(v13, Microsoft::Diagnostics::ITriggerFilterDef::k_reservedMetadataTriggerName, v7)
    && (_DWORD)v15 == 29 )
  {
    *((_BYTE *)this + 200) = 1;
  }
  else
  {
    if ( *((_QWORD *)this + 30) > 7uLL )
      v12 = *(char **)v12;
    v16 = *v14;
    if ( (unsigned __int64)*v14 <= 0x1A )
      v9 = *v14;
    if ( !(unsigned int)_o__wcsnicmp(v12, Microsoft::Diagnostics::ITriggerFilterDef::k_reservedDataModelTriggerName, v9)
      && (_DWORD)v16 == 26 )
    {
      *((_BYTE *)this + 212) = *(_BYTE *)Microsoft::Diagnostics::ITriggerFilterDef::ParseTriggerPropertyName(
                                           &v17,
                                           (char *)this + 312);
    }
  }
  *((_WORD *)this + 101) = *(_WORD *)Microsoft::Diagnostics::ITriggerInst::DetermineSelectorRoute(
                                       &v17,
                                       (char *)this + 312);
}
