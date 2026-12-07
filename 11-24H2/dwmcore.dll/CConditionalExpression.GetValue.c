/*
 * XREFs of ?GetValue@CConditionalExpression@@QEAAJPEAVCExpressionValueStack@@_KPEAM@Z
 * Callers:
 *     ?Accelerate@CExpressionForce@@UEAAMPEAUIntegrationState@@M@Z
 *     ?ProcessConditionalExpression@CConditionalExpression@@SAJPEAV1@PEAVCExpressionValueStack@@_KW4OutputCoordinate@@PEA_NPEAM@Z
 *     ?SelectInertiaModifierForAxis@CInteractionTracker@@QEAAJW4ScrollAxis@@PEAVCExpressionValueStack@@_KPEAPEAUIScalarForce@@@Z
 * Callees:
 *     ?MilInstrumentationCheckHR_MaybeFailFast@@YAXKQEBJIJIPEAX@Z
 *     ?PeekStackValue@CExpressionValueStack@@QEAAPEAVCExpressionValue@@H@Z
 *     _guard_dispatch_icall$thunk$10345483385596137414
 */

__int64 __fastcall CConditionalExpression::GetValue(
        CConditionalExpression *this,
        struct CExpressionValueStack *a2,
        __int64 a3,
        float *a4)
{
  __int64 v4; // rax
  signed __int32 v7; // eax
  unsigned __int32 v8; // ebx
  float *v9; // rax
  char v11; // [rsp+40h] [rbp+8h] BYREF

  v4 = *(_QWORD *)this;
  *a4 = 0.0;
  v11 = 0;
  v7 = (*(__int64 (__fastcall **)(CConditionalExpression *, struct CExpressionValueStack *, __int64, char *))(v4 + 248))(
         this,
         a2,
         a3,
         &v11);
  v8 = v7;
  if ( v7 < 0 )
  {
    MilInstrumentationCheckHR_MaybeFailFast(20, 0LL, 0, v7, 0x202u, 0LL);
  }
  else if ( v7 != 1 )
  {
    v9 = (float *)CExpressionValueStack::PeekStackValue(a2, 0);
    --*((_DWORD *)a2 + 2);
    *a4 = *v9;
  }
  return v8;
}
