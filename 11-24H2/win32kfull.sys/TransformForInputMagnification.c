/*
 * XREFs of TransformForInputMagnification
 * Callers:
 *     <none>
 * Callees:
 *     AcquireMagInputLock
 *     ConvertPointCoordinates
 *     Feature_Magnifier_PerMonitorScale__private_IsEnabledDeviceUsageNoInline
 *     MagApplyInputTransformsForPoint
 *     MagInputTransform
 *     MagnificationTransformPoint
 *     PtInRect
 *     ReleaseMagInputLock
 */

__int64 __fastcall TransformForInputMagnification(__int64 a1, _QWORD *a2, __int64 *a3)
{
  __int64 v6; // rcx
  __int64 v7; // rcx
  int *v8; // r8
  __int128 v9; // xmm1
  int *v10; // rdx
  const RECT *v11; // rax
  __int128 *v12; // r8
  __int128 v13; // xmm3
  __int128 v15; // [rsp+20h] [rbp-28h] BYREF
  __int128 v16; // [rsp+30h] [rbp-18h] BYREF

  AcquireMagInputLock(a1);
  if ( (unsigned int)Feature_Magnifier_PerMonitorScale__private_IsEnabledDeviceUsageNoInline() )
  {
    if ( (unsigned int)MagApplyInputTransformsForPoint((POINT *)a3) )
    {
      v8 = (int *)&v15;
      v9 = *(_OWORD *)(a1 + 160);
      v10 = (int *)&v16;
      v15 = *(_OWORD *)(a1 + 176);
      v16 = v9;
LABEL_7:
      ConvertPointCoordinates(*a3, v10, v8, a2);
    }
  }
  else
  {
    v11 = (const RECT *)MagInputTransform(v6);
    if ( v11 && PtInRect(v11 + 1, *(POINT *)a3) )
    {
      MagnificationTransformPoint(v12, (POINT *)a3);
      v8 = (int *)&v16;
      v13 = *(_OWORD *)(a1 + 160);
      v10 = (int *)&v15;
      v16 = *(_OWORD *)(a1 + 176);
      v15 = v13;
      goto LABEL_7;
    }
  }
  return ReleaseMagInputLock(v7);
}
