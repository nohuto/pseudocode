/*
 * XREFs of ?ReleaseSurfaceResources@CPrimitiveGroup@@AEAAXXZ
 * Callers:
 *     ??1CPrimitiveGroup@@MEAA@XZ
 *     ?ProcessAddSurfaceResources@CPrimitiveGroup@@QEAAJPEAVCResourceTable@@PEBUtagMILCMD_PRIMITIVEGROUP_ADDSURFACERESOURCES@@PEBXI@Z
 *     ?ProcessClearSurfaceResources@CPrimitiveGroup@@QEAAJPEAVCResourceTable@@PEBUtagMILCMD_PRIMITIVEGROUP_CLEARSURFACERESOURCES@@@Z
 * Callees:
 *     ??3@YAXPEAX@Z
 *     ?InternalRelease@?$CMILCOMBaseWeakRefSource@VCResourceDeleter@@@@IEAAKXZ
 *     _guard_dispatch_icall$thunk$10345483385596137414
 */

void __fastcall CPrimitiveGroup::ReleaseSurfaceResources(CPrimitiveGroup *this)
{
  __int64 v1; // rdi
  char *i; // rbx
  CResource *v4; // rcx
  void (*v5)(void); // rax

  v1 = 0LL;
  for ( i = (char *)this + 136; (unsigned int)v1 < *((_DWORD *)this + 40); v1 = (unsigned int)(v1 + 1) )
  {
    v4 = *(CResource **)(*(_QWORD *)i + 8 * v1);
    v5 = *(void (**)(void))(*(_QWORD *)v4 + 16LL);
    if ( (char *)v5 == (char *)CMILCOMBaseWeakRefSource<CResourceDeleter>::InternalRelease )
    {
      CMILCOMBaseWeakRefSource<CResourceDeleter>::InternalRelease(v4);
    }
    else
    {
      v5();
    }
  }
  *((_DWORD *)i + 6) = 0;
  if ( *(_QWORD *)i != *((_QWORD *)i + 1) )
  {
    operator delete(*(void **)i);
    *(_QWORD *)i = *((_QWORD *)i + 1);
    *((_DWORD *)i + 5) = *((_DWORD *)i + 4);
  }
}
