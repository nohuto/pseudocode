/*
 * XREFs of NtSetCompositionSurfaceDirectFlipState
 * Callers:
 *     <none>
 * Callees:
 *     ?LockForWrite@CompositionSurfaceObject@@QEAAJPEAPEAVCCompositionSurface@@@Z
 *     ?ResolveHandle@CompositionSurfaceObject@@KAJPEAXKDPEAPEAV1@@Z
 *     ?SetDirectFlip@CCompositionSurface@@QEAAJ_K_N1@Z
 *     ?UnlockAndRelease@CCompositionSurface@@QEBA_NXZ
 *     _guard_dispatch_icall
 *     DxgkGetWin32kImportTable
 *     RtlCopyFromUser
 */

__int64 __fastcall NtSetCompositionSurfaceDirectFlipState(void *a1, volatile void *a2, int a3, int a4)
{
  int v7; // ebx
  struct CCompositionSurface *v8; // rdi
  __int64 Win32kImportTable; // rax
  __int64 v10; // r8
  __int64 v11; // r8
  PVOID Object; // [rsp+20h] [rbp-38h] BYREF
  struct CCompositionSurface *v14; // [rsp+28h] [rbp-30h]
  struct CCompositionSurface *Destination; // [rsp+68h] [rbp+10h] BYREF
  int v16; // [rsp+70h] [rbp+18h]
  int v17; // [rsp+78h] [rbp+20h]

  v17 = a4;
  v16 = a3;
  v7 = 0;
  v8 = 0LL;
  v14 = 0LL;
  if ( a2 )
  {
    Destination = 0LL;
    RtlCopyFromUser(&Destination, a2, 8uLL);
    v8 = Destination;
    v14 = Destination;
  }
  else
  {
    v7 = -1073741811;
  }
  KeEnterCriticalRegion();
  if ( v7 >= 0 )
  {
    Win32kImportTable = DxgkGetWin32kImportTable();
    if ( (*(unsigned int (**)(void))(Win32kImportTable + 624))() )
    {
      Object = 0LL;
      v7 = CompositionSurfaceObject::ResolveHandle(a1, 2u, v10, (struct CompositionSurfaceObject **)&Object);
      if ( v7 >= 0 )
      {
        Destination = 0LL;
        v7 = CompositionSurfaceObject::LockForWrite((CompositionSurfaceObject *)Object, &Destination);
        if ( v7 >= 0 )
        {
          LOBYTE(v11) = a3 != 0;
          v7 = CCompositionSurface::SetDirectFlip(Destination, (__int64)v8, v11, a4 != 0);
          CCompositionSurface::UnlockAndRelease(Destination);
        }
        ObfDereferenceObject(Object);
      }
    }
    else
    {
      v7 = -1073741790;
    }
  }
  KeLeaveCriticalRegion();
  return (unsigned int)v7;
}
