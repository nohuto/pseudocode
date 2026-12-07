/*
 * XREFs of ??1CReconstructableDrawListEntry@@UEAA@XZ
 * Callers:
 *     ??_ECReconstructableDrawListEntry@@UEAAPEAXI@Z
 *     ??_ECReconstructableDrawListEntry_UVxN@@UEAAPEAXI@Z
 *     ??_GCReconstructableDrawListEntry_UVx0@@UEAAPEAXI@Z
 * Callees:
 *     ?InternalRelease@?$CMILRefCountBaseT@VCRenderingEffect@@VCMilObjectDeleter@@@@IEAAKXZ
 *     _guard_dispatch_icall$thunk$10345483385596137414
 */

void __fastcall CReconstructableDrawListEntry::~CReconstructableDrawListEntry(CReconstructableDrawListEntry *this)
{
  volatile signed __int32 *v2; // rcx
  __int64 v3; // rcx
  __int64 v4; // rcx
  void (__fastcall ***v5)(_QWORD, __int64); // rcx

  v2 = (volatile signed __int32 *)*((_QWORD *)this + 10);
  if ( v2 )
  {
    CMILRefCountBaseT<CRenderingEffect,CMilObjectDeleter>::InternalRelease(v2);
  }
  v3 = *((_QWORD *)this + 4);
  if ( v3 )
  {
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v3 + 16LL))(v3);
  }
  v4 = *((_QWORD *)this + 3);
  if ( v4 )
  {
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v4 + 8LL))(v4);
  }
  v5 = (void (__fastcall ***)(_QWORD, __int64))*((_QWORD *)this + 2);
  if ( v5 )
  {
    (**v5)(v5, 1LL);
  }
}
