/*
 * XREFs of ??0CExpressionForce@@QEAA@MMPEAVCConditionalExpression@@W4ScrollAxis@@@Z
 * Callers:
 *     ?SelectInertiaModifierForAxis@CInteractionTracker2@@UEAAJW4ScrollAxis@@PEAVCExpressionValueStack@@PEAPEAUIScalarForce@@@Z
 *     ?SelectInertiaModifierForAxis@CInteractionTracker@@UEAAJW4ScrollAxis@@PEAVCExpressionValueStack@@PEAPEAUIScalarForce@@@Z
 * Callees:
 *     ??0?$CMILRefCountBaseT@VIDeviceResource@@VCMilObjectDeleter@@@@IEAA@XZ
 *     ?InternalAddRef@?$ComPtr@UIMessageCallSendHost@@@WRL@Microsoft@@IEBAXXZ
 */

__int64 __fastcall CExpressionForce::CExpressionForce(__int64 a1, float a2, float a3, __int64 a4, int a5)
{
  __int64 v6; // r9
  __int64 result; // rax

  CMILRefCountBaseT<IDeviceResource,CMilObjectDeleter>::CMILRefCountBaseT<IDeviceResource,CMilObjectDeleter>(a1);
  *(_QWORD *)a1 = &CExpressionForce::`vftable'{for `CMILRefCountBaseT<IAccelerator,CMilObjectDeleter>'};
  *(_QWORD *)(a1 + 16) = &CExpressionForce::`vftable'{for `IScalarForce'};
  *(_QWORD *)(a1 + 96) = v6;
  Microsoft::WRL::ComPtr<IMessageCallSendHost>::InternalAddRef((__int64 *)(a1 + 96));
  *(_DWORD *)(a1 + 104) = a5;
  result = a1;
  *(float *)(a1 + 124) = a2;
  *(float *)(a1 + 128) = a3;
  *(_BYTE *)(a1 + 120) = 0;
  return result;
}
