/*
 * XREFs of ?InternalRelease@?$CMILRefCountBaseT@UID2D1GeometrySink@@VCMilObjectDeleter@@@@IEAAKXZ
 * Callers:
 *     ??1CRectanglesShape@@UEAA@XZ
 *     ??1CRoundedRectangleShape@@UEAA@XZ
 *     ??4?$ComPtr@VCPathData@@@WRL@Microsoft@@QEAAAEAV012@AEBV012@@Z
 *     ??4?$ComPtr@VCPathData@@@WRL@Microsoft@@QEAAAEAV012@PEAVCPathData@@@Z
 *     ??_ECRoundedRectangleShape@@UEAAPEAXI@Z
 *     ??_GCRectanglesShape@@UEAAPEAXI@Z
 *     ?AddAndSet@?$DynArray@VCExpressionValue@@$00@@QEAAJIAEBVCExpressionValue@@@Z
 *     ?Calculate@KeyframeSequence@@QEAAXPEAVCExpressionValueStack@@@Z
 *     ?CalculateValue@CBaseExpression@@QEAAJPEAVCExpressionValueStack@@_KPEA_N@Z
 *     ?ComputeBrushClamp@CBrushDrawListGenerator@@CAJV?$span@PEBVCDrawListBrush@@$0?0@gsl@@KAEBVMatrix3x3@@PEAPEAVCShape@@@Z
 *     ?ComputeLayout@CSurfaceBrush@@QEBAJAEBUD2D_SIZE_F@@PEAULayoutData@CContent@@PEAPEAVCShape@@@Z
 *     ?ExpressionValueLerp@KeyframeInterpolation@@KAXW4DCOMPOSITION_EXPRESSION_TYPE@@MPEAVCExpressionValue@@11@Z
 *     ?GetContentBounds@CWindowNode@@UEAAJPEAV?$TMilRect_@MUD2D_RECT_F@@UD3D_RECT_F@@UD2D_POINTANDSIZE_F@@UNotNeeded@RectUniqueness@@@@@Z
 *     ?GetProperty@CPathGeometry@@UEAAJIPEAVCExpressionValue@@@Z
 *     ?GetShapeDataWorker@CGeometry@@AEBAJPEBUD2D_SIZE_F@@PEAVCShapePtr@@@Z
 *     ?InternalRelease@?$ComPtr@VCPathData@@@WRL@Microsoft@@IEAAKXZ
 *     ?NotifyAnimationStateChanged@CBaseExpression@@AEAAJW4AnimationEventType@@@Z
 *     ?PeekStackValue@CExpressionValueStack@@QEAAPEAVCExpressionValue@@H@Z
 *     ?PushConstant@CExpressionValueStack@@QEAAJAEBVCExpressionValue@@@Z
 *     ?PushCpuClipToScope@CScopedClipStack@@QEAAJPEBVCShape@@0PEBVCMILMatrix@@W4D2D1_ANTIALIAS_MODE@@_NPEAVCCpuClipAntialiasSink@@PEA_N@Z
 *     ?SetOutputValue@CBaseExpression@@IEAAJPEBVCExpressionValue@@@Z
 *     ?SetPathValue@CExpressionValue@@QEAAXPEBVCPathData@@@Z
 * Callees:
 *     ??_GCPathData@@MEAAPEAXI@Z
 *     ??_GCPolygonBuilder@@MEAAPEAXI@Z
 *     ?Log_Hr@in1diag3@details@wil@@YAJPEAXIPEBDJ@Z
 *     _guard_dispatch_icall$thunk$10345483385596137414
 */

__int64 __fastcall CMILRefCountBaseT<ID2D1GeometrySink,CMilObjectDeleter>::InternalRelease(CPolygonBuilder *this)
{
  int v2; // ebx
  CPolygonBuilder *(__fastcall *v4)(CPolygonBuilder *, char); // rax
  wil::details::in1diag3 *retaddr; // [rsp+28h] [rbp+0h]

  v2 = _InterlockedDecrement((volatile signed __int32 *)this + 2);
  if ( v2 < -1 )
  {
    wil::details::in1diag3::Log_Hr(
      retaddr,
      38LL,
      (__int64)"onecoreuap\\windows\\dwm\\common\\shared\\refcountbase.cpp",
      (const char *)0x8007029CLL);
  }
  if ( v2 )
  {
    return (unsigned int)v2;
  }
  if ( _InterlockedAdd((volatile signed __int32 *)this + 2, 1u) <= 0 )
  {
    wil::details::in1diag3::Log_Hr(
      retaddr,
      24LL,
      (__int64)"onecoreuap\\windows\\dwm\\common\\shared\\refcountbase.cpp",
      (const char *)0x8007029CLL);
  }
  (*(void (__fastcall **)(CPolygonBuilder *))(*(_QWORD *)this + 128LL))(this);
  v2 = _InterlockedDecrement((volatile signed __int32 *)this + 2);
  if ( v2 < -1 )
  {
    wil::details::in1diag3::Log_Hr(
      retaddr,
      38LL,
      (__int64)"onecoreuap\\windows\\dwm\\common\\shared\\refcountbase.cpp",
      (const char *)0x8007029CLL);
  }
  if ( v2 )
  {
    return (unsigned int)v2;
  }
  if ( _InterlockedDecrement((volatile signed __int32 *)this + 2) < -1 )
  {
    wil::details::in1diag3::Log_Hr(
      retaddr,
      38LL,
      (__int64)"onecoreuap\\windows\\dwm\\common\\shared\\refcountbase.cpp",
      (const char *)0x8007029CLL);
  }
  v4 = *(CPolygonBuilder *(__fastcall **)(CPolygonBuilder *, char))(*(_QWORD *)this + 120LL);
  if ( v4 == CPolygonBuilder::`scalar deleting destructor' )
  {
    CPolygonBuilder::`scalar deleting destructor'(this, 1);
    return 0LL;
  }
  if ( (char *)v4 != (char *)CPathData::`scalar deleting destructor' )
  {
    v4(this, 1);
    return (unsigned int)v2;
  }
  CPathData::`scalar deleting destructor'(this, 1u);
  return 0LL;
}
