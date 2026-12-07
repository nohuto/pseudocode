/*
 * XREFs of ?GetInputRectFromInputSinkInScreenSpace@CPalmRejectZoneInfo@@AEAA?AUtagRECT@@PEBUCompositionInputObject@@U2@@Z
 * Callers:
 *     ?HitTestDelayZonePalmRejectionRegion@CPalmRejectZoneInfo@@QEAA_NUtagPOINT@@PEAUCDelayZonePanelTelemetryData@@@Z
 * Callees:
 *     ?Convert3dTo2dMatrix@CPalmRejectZoneInfo@@AEAAJPEBUtagINPUT_TRANSFORM@@PEAUD2D_MATRIX_3X2_F@@@Z
 *     ?QueryTransform@CompositionInputObject@@QEBAJPEAUtagINPUT_TRANSFORM@@@Z
 *     ?TransformRect@CPalmRejectZoneInfo@@AEAA?AUtagRECT@@U2@PEAUD2D_MATRIX_3X2_F@@@Z
 */

struct tagRECT *__fastcall CPalmRejectZoneInfo::GetInputRectFromInputSinkInScreenSpace(
        CPalmRejectZoneInfo *this,
        struct tagRECT *__return_ptr retstr,
        const struct CompositionInputObject *a3,
        struct tagRECT *a4)
{
  CPalmRejectZoneInfo *v6; // rcx
  struct tagRECT v8; // [rsp+20h] [rbp-19h] BYREF
  __int128 v9; // [rsp+30h] [rbp-9h] BYREF
  int v10; // [rsp+40h] [rbp+7h]
  int v11; // [rsp+44h] [rbp+Bh]
  tagINPUT_TRANSFORM v12; // [rsp+50h] [rbp+17h] BYREF

  v12._11 = 1.0;
  v12._22 = 1.0;
  v12._33 = 1.0;
  v12._44 = 1.0;
  *(_OWORD *)&v12.m[0][1] = 0LL;
  *(_OWORD *)&v12.m[1][2] = 0LL;
  *(_OWORD *)&v12.m[2][3] = 0LL;
  if ( a3 )
  {
    CompositionInputObject::QueryTransform(a3, &v12);
  }
  v10 = 0;
  v11 = 0;
  v9 = _xmm;
  CPalmRejectZoneInfo::Convert3dTo2dMatrix(this, &v12, (struct D2D_MATRIX_3X2_F *)&v9);
  v8 = *a4;
  CPalmRejectZoneInfo::TransformRect(v6, retstr, &v8, (struct D2D_MATRIX_3X2_F *)&v9);
  return retstr;
}
