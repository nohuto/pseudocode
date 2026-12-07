/*
 * XREFs of RIMTransformPointerDevicePointToPhysical
 * Callers:
 *     RIMApplyTransforms
 *     rimComputeHimetricGeometry
 *     RIMSetContactBoundary
 *     RIMTransformCoordinatesFromDigitizer
 *     RIMTransformDimensionFromDigitizer
 * Callees:
 *     RIMConvertPointCoordinates
 */

__int64 __fastcall RIMTransformPointerDevicePointToPhysical(__int64 a1, __int64 a2, __int64 a3)
{
  __int128 v3; // xmm0
  __int128 v5; // xmm1
  __int64 result; // rax
  __int128 v7; // [rsp+20h] [rbp-28h] BYREF
  int v8[6]; // [rsp+30h] [rbp-18h] BYREF

  v3 = *(_OWORD *)(a1 + 176);
  v5 = *(_OWORD *)(a1 + 192);
  *((_QWORD *)&v7 + 1) = *(_QWORD *)(a1 + 184);
  *(_OWORD *)v8 = v5;
  result = RIMConvertPointCoordinates(a2, v8, (int *)&v7, (_QWORD *)a3, v3);
  if ( !(_DWORD)result )
  {
    *(_DWORD *)a3 = 0;
    *(_DWORD *)(a3 + 4) = 0;
  }
  return result;
}
