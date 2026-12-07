/*
 * XREFs of ?IsRoundedCorner@CRoundedRectangleGeometryData@@QEBA_NW4RoundedCornerIndex@@@Z
 * Callers:
 *     ?Create@SharedData@CRoundedRectangleShape@@SAPEAV12@AEBUCRoundedRectangleGeometryData@@@Z
 *     ?FromData@CCornerRects@@QEAAXAEBUCRoundedRectangleGeometryData@@AEBVCMILMatrix@@@Z
 * Callees:
 *     <none>
 */

bool __fastcall CRoundedRectangleGeometryData::IsRoundedCorner(__int64 a1, unsigned int a2)
{
  __int64 v2; // rax

  if ( *(_BYTE *)(a1 + 52) )
  {
    v2 = 16LL;
  }
  else
  {
    v2 = 8LL * a2 + 16;
  }
  return *(float *)(v2 + a1) > 0.0 && *(float *)(v2 + a1 + 4) > 0.0;
}
