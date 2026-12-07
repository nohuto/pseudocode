/*
 * XREFs of RIMTransformPhysicalPointToScreen
 * Callers:
 *     RIMApplyTransforms
 *     RIMSetContactBoundary
 *     RIMTransformCoordinatesFromDigitizer
 * Callees:
 *     ApiSetTransformForInputMagnification
 *     Feature_MagnifierFeedbackDisplayCoordinates__private_IsEnabledDeviceUsageNoInline
 *     RIMConvertPointCoordinates
 */

__int64 __fastcall RIMTransformPhysicalPointToScreen(__int64 a1, __int64 *a2, __int64 a3, _QWORD *a4)
{
  __int128 v4; // xmm0
  __int128 v7; // xmm1
  __int64 v10; // rcx
  __int64 v11; // r9
  int v13; // [rsp+20h] [rbp-28h] BYREF
  __int64 v14; // [rsp+28h] [rbp-20h]
  int v15[6]; // [rsp+30h] [rbp-18h] BYREF

  v4 = *(_OWORD *)(a1 + 160);
  v7 = *(_OWORD *)(a1 + 176);
  v10 = *a2;
  v14 = *((_QWORD *)&v4 + 1);
  *(_OWORD *)v15 = v7;
  if ( !(unsigned int)RIMConvertPointCoordinates(v10, v15, &v13, (_QWORD *)a3, v4) )
  {
    *(_DWORD *)a3 = 0;
    *(_DWORD *)(a3 + 4) = 0;
  }
  if ( (unsigned int)Feature_MagnifierFeedbackDisplayCoordinates__private_IsEnabledDeviceUsageNoInline() && a4 )
  {
    *a4 = *(_QWORD *)a3;
  }
  ApiSetTransformForInputMagnification(a1, (__int64)a2, a3, v11);
  return 0LL;
}
