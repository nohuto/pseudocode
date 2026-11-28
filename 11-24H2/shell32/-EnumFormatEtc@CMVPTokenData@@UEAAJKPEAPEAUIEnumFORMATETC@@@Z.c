/*
 * XREFs of ?EnumFormatEtc@CMVPTokenData@@UEAAJKPEAPEAUIEnumFORMATETC@@@Z @ 0x180411BD0
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

HRESULT __fastcall CMVPTokenData::EnumFormatEtc(CMVPTokenData *this, __int64 a2, struct IEnumFORMATETC **a3)
{
  return SHCreateStdEnumFmtEtc(1u, &stru_1807427F8, a3);
}
