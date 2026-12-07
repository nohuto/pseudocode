/*
 * XREFs of ??_ECRegionShape@@UEAAPEAXI@Z
 * Callers:
 *     ??$SAFE_DELETE@VCShape@@@@YAXAEAPEAVCShape@@@Z
 *     ?CollectOcclusion@CWindowNode@@UEAAJPEAVCOcclusionContext@@PEAVCOcclusionInfo@@@Z
 *     ?CopyShape@CShape@@QEBAJPEBVCMILMatrix@@PEAPEAV1@@Z
 *     ?EnsureEffectiveSpriteClip@CWindowNode@@AEAAJXZ
 *     ?reset@?$unique_ptr@VCRegionShape@@U?$default_delete@VCRegionShape@@@std@@@std@@QEAAXPEAVCRegionShape@@@Z
 *     ?TryOptimizedCombinePaths@CShape@@CAJPEAV1@PEBVCMILMatrix@@01W4Enum@MilCombineMode@@PEAPEAV1@@Z
 * Callees:
 *     ??3@YAXPEAX_K@Z
 *     ?Release@?$CMILCOMBaseT@UID2D1GeometrySink@@U1@VCMilObjectDeleter@@@@UEAAKXZ
 *     _guard_dispatch_icall$thunk$10345483385596137414
 */

CRegionShape *__fastcall CRegionShape::`vector deleting destructor'(CRegionShape *this, char a2)
{
  __int64 v4; // rcx
  char *v5; // rsi
  _DWORD *v6; // rdi
  CPathData *v7; // rcx
  void (*v8)(void); // rax
  HANDLE ProcessHeap; // rax

  v4 = *((_QWORD *)this + 11);
  if ( v4 )
  {
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v4 + 16LL))(v4);
  }
  v5 = (char *)*((_QWORD *)this + 2);
  v6 = (_DWORD *)((char *)this + 24);
  if ( (char *)this + 24 != v5 )
  {
    if ( v5 )
    {
      ProcessHeap = GetProcessHeap();
      HeapFree(ProcessHeap, 0, v5);
    }
    *((_QWORD *)this + 2) = v6;
    *v6 = 0;
  }
  v7 = (CPathData *)*((_QWORD *)this + 1);
  if ( v7 )
  {
    *((_QWORD *)this + 1) = 0LL;
    v8 = *(void (**)(void))(*(_QWORD *)v7 + 16LL);
    if ( (char *)v8 == (char *)CMILCOMBaseT<ID2D1GeometrySink,ID2D1GeometrySink,CMilObjectDeleter>::Release )
    {
      CMILCOMBaseT<ID2D1GeometrySink,ID2D1GeometrySink,CMilObjectDeleter>::Release(v7);
    }
    else
    {
      v8();
    }
  }
  if ( (a2 & 1) != 0 )
  {
    operator delete(this);
  }
  return this;
}
