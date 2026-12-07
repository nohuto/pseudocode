/*
 * XREFs of ?InternalRelease@?$CMILRefCountBaseT@VCRenderingEffect@@VCMilObjectDeleter@@@@IEAAKXZ
 * Callers:
 *     ??1CReconstructableDrawListEntry@@UEAA@XZ
 *     ??_ECReconstructableDrawListEntry_UVx2@@UEAAPEAXI@Z
 *     ?Create@CReconstructableDrawListEntry@@SAJAEBUReconstructableDrawListEntryParams@@PEAPEAV1@@Z
 * Callees:
 *     ??_ECBrushRenderingEffect@@EEAAPEAXI@Z
 *     ??_GCCommonRenderingEffect@@MEAAPEAXI@Z
 *     ?Log_Hr@in1diag3@details@wil@@YAJPEAXIPEBDJ@Z
 *     _guard_dispatch_icall$thunk$10345483385596137414
 */

__int64 __fastcall CMILRefCountBaseT<CRenderingEffect,CMilObjectDeleter>::InternalRelease(CBrushRenderingEffect *this)
{
  int v2; // edi
  CCommonRenderingEffect *(__fastcall *v3)(CCommonRenderingEffect *, char); // rax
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
  (*(void (__fastcall **)(CBrushRenderingEffect *))(*(_QWORD *)this + 88LL))(this);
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
  v3 = *(CCommonRenderingEffect *(__fastcall **)(CCommonRenderingEffect *, char))(*(_QWORD *)this + 80LL);
  if ( v3 == CCommonRenderingEffect::`scalar deleting destructor' )
  {
    CCommonRenderingEffect::`scalar deleting destructor'(this, 1);
    return (unsigned int)v2;
  }
  if ( v3 != CBrushRenderingEffect::`vector deleting destructor' )
  {
    v3(this, 1);
    return (unsigned int)v2;
  }
  CBrushRenderingEffect::`vector deleting destructor'(this, 1);
  return 0LL;
}
