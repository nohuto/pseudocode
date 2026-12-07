/*
 * XREFs of ?Initialize@CContentResource@@IEAAJPEAUPresentationSurfaceInfo@@@Z
 * Callers:
 *     ?Create@CContentResource@@SAJ_KPEAVCFlipPropertySet@@PEAPEAVCContentResourceState@@PEAUPresentationSurfaceInfo@@@Z
 * Callees:
 *     ??$FindProperty@UPresentationSurfaceInfo@@@CFlipPropertySetBase@@QEAAXPEAPEAUPresentationSurfaceInfo@@@Z
 *     ?GetActiveBuffer@CCompositionSurface@@IEBAPEAVCCompositionBuffer@@XZ
 *     ?LockForRead@CompositionSurfaceObject@@QEBAJPEAPEBVCCompositionSurface@@@Z
 *     ?ResolveHandle@CompositionSurfaceObject@@KAJPEAXKDPEAPEAV1@@Z
 *     ?UnlockAndRelease@CCompositionSurface@@QEBA_NXZ
 */

__int64 __fastcall CContentResource::Initialize(CContentResource *this, struct PresentationSurfaceInfo *a2)
{
  unsigned int v3; // ebx
  __int64 v4; // rcx
  __int64 v6; // r8
  void *v7; // rcx
  int v8; // eax
  PVOID v9; // rdi
  int v10; // eax
  CCompositionSurface *v11; // rdx
  PVOID Object; // [rsp+30h] [rbp+8h] BYREF
  struct CCompositionSurface *v14; // [rsp+40h] [rbp+18h] BYREF

  v3 = 0;
  v4 = *((_QWORD *)this + 4);
  if ( v4 )
  {
    Object = 0LL;
    CFlipPropertySetBase::FindProperty<PresentationSurfaceInfo>(v4, &Object);
    if ( Object )
    {
      v7 = *(void **)Object;
      *(_OWORD *)a2 = *(_OWORD *)Object;
      if ( v7 )
      {
        Object = 0LL;
        v14 = 0LL;
        v8 = CompositionSurfaceObject::ResolveHandle(v7, 2u, v6, (struct CompositionSurfaceObject **)&Object);
        v9 = Object;
        v3 = v8;
        if ( v8 >= 0 )
        {
          v10 = CompositionSurfaceObject::LockForRead((CompositionSurfaceObject *)Object, &v14);
          v11 = v14;
          v3 = v10;
          if ( v10 >= 0 )
          {
            if ( CCompositionSurface::GetActiveBuffer(v14) )
            {
              v3 = -1073741811;
            }
            else
            {
              *((_QWORD *)this + 6) = v9;
              v9 = 0LL;
            }
          }
          if ( v11 )
          {
            CCompositionSurface::UnlockAndRelease(v11);
          }
        }
        if ( v9 )
        {
          ObfDereferenceObject(v9);
        }
      }
    }
  }
  return v3;
}
