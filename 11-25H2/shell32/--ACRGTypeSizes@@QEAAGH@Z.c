/*
 * XREFs of ??ACRGTypeSizes@@QEAAGH@Z @ 0x1802D4590
 * Callers:
 *     ?InitPropVariantFromPropVariantDSA@@YAJPEAV?$CDSA@UtagPROPVARIANT@@@@PEAUtagPROPVARIANT@@@Z @ 0x1802D4CD8 (-InitPropVariantFromPropVariantDSA@@YAJPEAV-$CDSA@UtagPROPVARIANT@@@@PEAUtagPROPVARIANT@@@Z.c)
 *     ?IsVarTypeValid@@YAHG@Z @ 0x18042E3E8 (-IsVarTypeValid@@YAHG@Z.c)
 * Callees:
 *     <none>
 */

__int16 __fastcall CRGTypeSizes::operator[](__int64 a1, __int16 a2)
{
  __int64 v2; // rdx
  __int16 result; // ax

  v2 = a2 & 0xFFF;
  if ( (unsigned int)v2 <= 0x1F )
    return *((_WORD *)&CRGTypeSizes::m_ucTypeSizesA + v2);
  if ( (unsigned int)(v2 - 64) <= 9 )
    return *(_WORD *)&GUID_b669937f_94c3_45d8_a950_38c43c9be7a8.Data4[2 * v2];
  result = 32;
  if ( (_DWORD)v2 == 4095 )
    return 4112;
  return result;
}
