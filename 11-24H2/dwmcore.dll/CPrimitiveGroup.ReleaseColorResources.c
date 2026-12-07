/*
 * XREFs of ?ReleaseColorResources@CPrimitiveGroup@@AEAAXXZ
 * Callers:
 *     ??1CPrimitiveGroup@@MEAA@XZ
 *     ?ProcessAddColorResources@CPrimitiveGroup@@QEAAJPEAVCResourceTable@@PEBUtagMILCMD_PRIMITIVEGROUP_ADDCOLORRESOURCES@@PEBXI@Z
 *     ?ProcessClearColorResources@CPrimitiveGroup@@QEAAJPEAVCResourceTable@@PEBUtagMILCMD_PRIMITIVEGROUP_CLEARCOLORRESOURCES@@@Z
 * Callees:
 *     ?Reset@?$DynArray@PEAVCResource@@$0A@@@QEAAXH@Z
 *     ?UnRegisterNotifierInternal@CResource@@AEAAXPEAV1@@Z
 */

void __fastcall CPrimitiveGroup::ReleaseColorResources(CPrimitiveGroup *this)
{
  __int64 v1; // rbp
  __int64 *i; // r14
  __int64 v4; // rbx

  v1 = 0LL;
  for ( i = (__int64 *)((char *)this + 200); (unsigned int)v1 < *((_DWORD *)this + 56); v1 = (unsigned int)(v1 + 1) )
  {
    v4 = *i;
    CResource::UnRegisterNotifierInternal(this, *(struct CResource **)(*i + 8 * v1));
    *(_QWORD *)(v4 + 8 * v1) = 0LL;
  }
  DynArray<CResource *,0>::Reset((__int64)i);
}
