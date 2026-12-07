/*
 * XREFs of ??4?$unique_struct@UtagPROPVARIANT@@P6AJPEAU1@@Z$1?PropVariantClear@@YAJ0@ZP6AX0@Z$1?PropVariantInit@@YAX0@Z@wil@@QEAAAEAV01@$$QEAV01@@Z
 * Callers:
 *     ?GetDevicePipeFormat@EffectPack@@QEAAJW4__MIDL___MIDL_itf_audioengineendpoint_0000_0000_0001@@U_GUID@@PEAPEAUtWAVEFORMATEX@@@Z
 *     ?ReadFormatProperty@@YAJPEAUIPropertyStore@@AEBU_tagpropertykey@@AEAV?$unique_struct@UtagPROPVARIANT@@P6AJPEAU1@@Z$1?PropVariantClear@@YAJ0@ZP6AX0@Z$1?PropVariantInit@@YAX0@Z@wil@@@Z
 * Callees:
 *     <none>
 */

PROPVARIANT *__fastcall wil::unique_struct<tagPROPVARIANT,long (*)(tagPROPVARIANT *),&long PropVariantClear(tagPROPVARIANT *),void (*)(tagPROPVARIANT *),&void PropVariantInit(tagPROPVARIANT *)>::operator=(
        PROPVARIANT *pvar,
        PROPVARIANT *a2)
{
  DWORD LastError; // ebx
  __int128 v5; // [rsp+20h] [rbp-18h]
  BYTE *pData; // [rsp+40h] [rbp+8h]

  if ( pvar != a2 )
  {
    v5 = *(_OWORD *)&a2->vt;
    pData = a2->bstrblobVal.pData;
    *(_OWORD *)&a2->vt = 0LL;
    a2->bstrblobVal.pData = 0LL;
    LastError = GetLastError();
    PropVariantClear(pvar);
    SetLastError(LastError);
    *(_OWORD *)&pvar->vt = v5;
    pvar->bstrblobVal.pData = pData;
  }
  return pvar;
}
