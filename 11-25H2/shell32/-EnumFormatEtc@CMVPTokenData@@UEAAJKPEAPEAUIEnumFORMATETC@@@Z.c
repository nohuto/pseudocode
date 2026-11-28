/*
 * XREFs of ?EnumFormatEtc@CMVPTokenData@@UEAAJKPEAPEAUIEnumFORMATETC@@@Z @ 0x18041A050
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

HRESULT __fastcall CMVPTokenData::EnumFormatEtc(CMVPTokenData *this, __int64 a2, struct IEnumFORMATETC **a3)
{
  return SHCreateStdEnumFmtEtc(1u, &stru_18075D8F8, a3);
}
