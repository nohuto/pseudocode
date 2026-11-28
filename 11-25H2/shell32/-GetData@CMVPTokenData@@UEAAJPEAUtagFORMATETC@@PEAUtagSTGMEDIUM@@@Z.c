/*
 * XREFs of ?GetData@CMVPTokenData@@UEAAJPEAUtagFORMATETC@@PEAUtagSTGMEDIUM@@@Z @ 0x18041A4C0
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

__int64 __fastcall CMVPTokenData::GetData(CMVPTokenData *this, struct tagFORMATETC *a2, struct tagSTGMEDIUM *a3)
{
  a3->hBitmap = 0LL;
  a3->pUnkForRelease = 0LL;
  a3->tymed = 1;
  return CMVPTokenData::GetDataHere(this, a2, a3);
}
