/*
 * XREFs of ?InternalRelease@?$CMILRefCountBaseT@UID2D1PrivateCompositorRenderer@@VCMilObjectDeleter@@@@IEAAKXZ
 * Callers:
 *     ?DestroyDeviceResources@CDrawListBatchManager@@IEAAXXZ
 *     ?EnsureDrawListBatch@CD2DContext@@IEAAJPEAVCHwLightCollectionBuffer@@PEAVClipPlaneInfoRef@@@Z
 *     ?Optimize@?$ShrinkableArray@PEAVCDrawListEntryBatch@@U?$RefCountLifetime@PEAVCDrawListEntryBatch@@@@@@QEAAXXZ
 * Callees:
 *     ??1CDrawListEntryBatch@@EEAA@XZ
 *     ??3@YAXPEAX_K@Z
 *     ?Log_Hr@in1diag3@details@wil@@YAJPEAXIPEBDJ@Z
 *     _guard_dispatch_icall$thunk$10345483385596137414
 */

__int64 __fastcall CMILRefCountBaseT<ID2D1PrivateCompositorRenderer,CMilObjectDeleter>::InternalRelease(
        volatile signed __int32 *a1)
{
  int v2; // ebx
  void *(__fastcall *v4)(CDrawListEntryBatch *__hidden, unsigned int); // rax
  wil::details::in1diag3 *retaddr; // [rsp+28h] [rbp+0h]

  v2 = _InterlockedDecrement(a1 + 2);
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
  if ( _InterlockedAdd(a1 + 2, 1u) <= 0 )
  {
    wil::details::in1diag3::Log_Hr(
      retaddr,
      24LL,
      (__int64)"onecoreuap\\windows\\dwm\\common\\shared\\refcountbase.cpp",
      (const char *)0x8007029CLL);
  }
  (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)a1 + 40LL))(a1);
  v2 = _InterlockedDecrement(a1 + 2);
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
  if ( _InterlockedDecrement(a1 + 2) < -1 )
  {
    wil::details::in1diag3::Log_Hr(
      retaddr,
      38LL,
      (__int64)"onecoreuap\\windows\\dwm\\common\\shared\\refcountbase.cpp",
      (const char *)0x8007029CLL);
  }
  v4 = *(void *(__fastcall **)(CDrawListEntryBatch *__hidden, unsigned int))(*(_QWORD *)a1 + 32LL);
  if ( v4 != CDrawListEntryBatch::`scalar deleting destructor' )
  {
    v4((CDrawListEntryBatch *)a1, 1u);
    return (unsigned int)v2;
  }
  CDrawListEntryBatch::~CDrawListEntryBatch((CDrawListEntryBatch *)a1);
  operator delete((void *)a1);
  return 0LL;
}
