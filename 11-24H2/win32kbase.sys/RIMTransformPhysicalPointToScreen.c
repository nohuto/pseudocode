/*
 * XREFs of RIMTransformPhysicalPointToScreen
 * Callers:
 *     RIMApplyTransforms
 *     RIMSetContactBoundary
 *     RIMTransformCoordinatesFromDigitizer
 * Callees:
 *     ApiSetTransformForInputMagnification
 *     RIMConvertPointCoordinates
 */

__int64 __fastcall RIMTransformPhysicalPointToScreen(__int64 a1, __int64 *a2, __int64 a3)
{
  __int128 v3; // xmm0
  __int128 v6; // xmm1
  __int64 v8; // rcx
  int v10; // [rsp+20h] [rbp-28h] BYREF
  __int64 v11; // [rsp+28h] [rbp-20h]
  int v12[6]; // [rsp+30h] [rbp-18h] BYREF

  v3 = *(_OWORD *)(a1 + 160);
  v6 = *(_OWORD *)(a1 + 176);
  v8 = *a2;
  v11 = *((_QWORD *)&v3 + 1);
  *(_OWORD *)v12 = v6;
  if ( !(unsigned int)RIMConvertPointCoordinates(v8, v12, &v10, (_QWORD *)a3, v3) )
  {
    *(_DWORD *)a3 = 0;
    *(_DWORD *)(a3 + 4) = 0;
  }
  ApiSetTransformForInputMagnification(a1, (__int64)a2, a3);
  return 0LL;
}
