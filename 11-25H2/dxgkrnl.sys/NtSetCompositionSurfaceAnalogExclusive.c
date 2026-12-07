/*
 * XREFs of NtSetCompositionSurfaceAnalogExclusive
 * Callers:
 *     <none>
 * Callees:
 *     ?LockForWrite@CompositionSurfaceObject@@QEAAJPEAPEAVCCompositionSurface@@@Z
 *     ?ResolveHandle@CompositionSurfaceObject@@KAJPEAXKDPEAPEAV1@@Z
 *     ?UnlockAndRelease@CCompositionSurface@@QEBA_NXZ
 *     _guard_dispatch_icall
 *     DxgkGetSessionTokenManager
 *     DxgkGetWin32kImportTable
 */

__int64 __fastcall NtSetCompositionSurfaceAnalogExclusive(void *a1, int a2)
{
  __int64 Win32kImportTable; // rax
  struct CCompositionSurface *v5; // rbx
  __int64 v6; // r8
  int SessionTokenManager; // eax
  int v8; // edi
  CCompositionSurface *v9; // rcx
  struct CCompositionSurface *v11; // [rsp+50h] [rbp+18h] BYREF
  PVOID Object; // [rsp+58h] [rbp+20h] BYREF

  Win32kImportTable = DxgkGetWin32kImportTable();
  if ( (*(unsigned int (**)(void))(Win32kImportTable + 624))() )
  {
    v5 = 0LL;
    Object = 0LL;
    v11 = 0LL;
    KeEnterCriticalRegion();
    if ( a2
      || (SessionTokenManager = DxgkGetSessionTokenManager(&v11),
          v5 = v11,
          v8 = SessionTokenManager,
          SessionTokenManager >= 0) )
    {
      v8 = CompositionSurfaceObject::ResolveHandle(a1, 2u, v6, (struct CompositionSurfaceObject **)&Object);
      if ( v8 >= 0 )
      {
        v11 = 0LL;
        v8 = CompositionSurfaceObject::LockForWrite((CompositionSurfaceObject *)Object, &v11);
        if ( v8 >= 0 )
        {
          v9 = v11;
          *((_BYTE *)v11 + 153) = a2 != 0;
          CCompositionSurface::UnlockAndRelease(v9);
          if ( !a2 )
          {
            (*(void (__fastcall **)(struct CCompositionSurface *))(*(_QWORD *)v5 + 144LL))(v5);
          }
        }
        ObfDereferenceObject(Object);
      }
    }
    if ( v5 )
    {
      (*(void (__fastcall **)(struct CCompositionSurface *))(*(_QWORD *)v5 + 8LL))(v5);
    }
    KeLeaveCriticalRegion();
  }
  else
  {
    return (unsigned int)-1073741790;
  }
  return (unsigned int)v8;
}
