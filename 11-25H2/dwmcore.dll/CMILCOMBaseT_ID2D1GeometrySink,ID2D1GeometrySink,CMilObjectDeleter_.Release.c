/*
 * XREFs of ?Release@?$CMILCOMBaseT@UID2D1GeometrySink@@U1@VCMilObjectDeleter@@@@UEAAKXZ
 * Callers:
 *     ??1CBaseExpression@@MEAA@XZ
 *     ??1CRegionShape@@UEAA@XZ
 *     ??_ECRegionShape@@UEAAPEAXI@Z
 *     ??_GCPolygonShape@@UEAAPEAXI@Z
 *     ?GetOutline@CPolygonShape@@UEBAJPEAUID2D1GeometrySink@@@Z
 *     ?GetSimplifiedPathData@CShape@@QEBAJPEAPEAVCPathData@@@Z
 *     ?GetSpriteClipShape@CWindowNode@@AEBAJPEAVCShapePtr@@@Z
 *     ?GetTrimmedShapeData@CGeometry@@AEBAJAEBVCShapePtr@@PEAV2@@Z
 *     ?ProcessSetPathData@CKeyframeAnimation@@QEAAJPEAVCResourceTable@@PEBUtagMILCMD_KEYFRAMEANIMATION_SETPATHDATA@@PEBXI@Z
 *     ?SetPath@CPathGeometry@@AEAAXPEBVCPathData@@@Z
 * Callees:
 *     ??_GCPathData@@MEAAPEAXI@Z
 *     ??_GCPolygonBuilder@@MEAAPEAXI@Z
 *     ?Log_Hr@in1diag3@details@wil@@YAJPEAXIPEBDJ@Z
 *     _guard_dispatch_icall$thunk$10345483385596137414
 */

__int64 __fastcall CMILCOMBaseT<ID2D1GeometrySink,ID2D1GeometrySink,CMilObjectDeleter>::Release(CPathData *this)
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
  (*(void (__fastcall **)(CPathData *))(*(_QWORD *)this + 128LL))(this);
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
  if ( v4 != CPathData::`scalar deleting destructor' )
  {
    v4(this, 1);
    return (unsigned int)v2;
  }
  CPathData::`scalar deleting destructor'(this, 1);
  return 0LL;
}
