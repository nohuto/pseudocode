/*
 * XREFs of NtOpenCompositionSurfaceSectionInfo
 * Callers:
 *     <none>
 * Callees:
 *     ?FindBuffer@CCompositionSurface@@IEBAJ_KPEAPEAVCCompositionBuffer@@@Z
 *     ?FindRealization@CCompositionBuffer@@QEBAJAEBUCSM_REALIZATION_INFO@@PEAPEAVCBufferRealization@@@Z
 *     ?LockForRead@CompositionSurfaceObject@@QEBAJPEAPEBVCCompositionSurface@@@Z
 *     ?ResolveHandle@CompositionSurfaceObject@@KAJPEAXKDPEAPEAV1@@Z
 *     ?UnlockAndRelease@CCompositionSurface@@QEBA_NXZ
 *     _guard_dispatch_icall
 *     DxgkGetWin32kImportTable
 *     RtlCopyFromUser
 *     RtlCopyToUser
 */

__int64 __fastcall NtOpenCompositionSurfaceSectionInfo(
        void *a1,
        volatile void *a2,
        volatile void *a3,
        volatile void *a4)
{
  int Buffer; // edi
  struct CCompositionSurface *v8; // r15
  struct CCompositionBuffer *v9; // rbx
  __int64 Win32kImportTable; // rax
  __int64 v11; // r8
  struct CCompositionBuffer *Destination; // [rsp+20h] [rbp-98h] BYREF
  int v14; // [rsp+28h] [rbp-90h]
  PVOID Object; // [rsp+30h] [rbp-88h] BYREF
  struct CCompositionSurface *v16; // [rsp+38h] [rbp-80h]
  struct CCompositionBuffer *v17; // [rsp+40h] [rbp-78h]
  _DWORD v18[2]; // [rsp+48h] [rbp-70h] BYREF
  struct CCompositionBuffer *v19; // [rsp+50h] [rbp-68h]
  __int128 v20; // [rsp+58h] [rbp-60h]
  __int64 v21; // [rsp+68h] [rbp-50h]
  struct CBufferRealization *v22; // [rsp+70h] [rbp-48h] BYREF
  __int128 Source; // [rsp+78h] [rbp-40h] BYREF
  __int64 v24; // [rsp+88h] [rbp-30h]
  struct CCompositionSurface *v25; // [rsp+C8h] [rbp+10h] BYREF
  volatile void *v26; // [rsp+D8h] [rbp+20h]

  v26 = a4;
  Buffer = 0;
  Object = 0LL;
  v8 = 0LL;
  v16 = 0LL;
  v9 = 0LL;
  v17 = 0LL;
  Source = 0LL;
  v24 = 0LL;
  if ( a2 && a3 )
  {
    v25 = 0LL;
    RtlCopyFromUser(&v25, a2, 8uLL);
    v8 = v25;
    v16 = v25;
    Destination = 0LL;
    RtlCopyFromUser(&Destination, a3, 8uLL);
    v9 = Destination;
    v17 = Destination;
  }
  else
  {
    Buffer = -1073741811;
  }
  KeEnterCriticalRegion();
  if ( Buffer >= 0 )
  {
    Win32kImportTable = DxgkGetWin32kImportTable();
    if ( (*(unsigned int (**)(void))(Win32kImportTable + 624))() )
    {
      Buffer = CompositionSurfaceObject::ResolveHandle(a1, 1u, v11, (struct CompositionSurfaceObject **)&Object);
      if ( Buffer >= 0 )
      {
        v25 = 0LL;
        Buffer = CompositionSurfaceObject::LockForRead((CompositionSurfaceObject *)Object, &v25);
        if ( Buffer >= 0 )
        {
          Destination = 0LL;
          Buffer = CCompositionSurface::FindBuffer(v25, (__int64)v8, &Destination);
          if ( Buffer >= 0 )
          {
            v18[1] = 0;
            v20 = 0LL;
            v21 = 0LL;
            v18[0] = 1;
            v19 = v9;
            Buffer = CCompositionBuffer::FindRealization(Destination, (const struct CSM_REALIZATION_INFO *)v18, &v22);
            if ( Buffer >= 0 )
            {
              Buffer = -1073741822;
            }
          }
          CCompositionSurface::UnlockAndRelease(v25);
        }
        ObfDereferenceObject(Object);
      }
    }
    else
    {
      Buffer = -1073741790;
    }
  }
  if ( a4 )
  {
    RtlCopyToUser(a4, &Source, 0x18uLL);
  }
  else
  {
    Buffer = -1073741811;
    v14 = -1073741811;
  }
  KeLeaveCriticalRegion();
  return (unsigned int)Buffer;
}
