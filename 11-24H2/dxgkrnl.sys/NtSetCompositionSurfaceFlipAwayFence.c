/*
 * XREFs of NtSetCompositionSurfaceFlipAwayFence
 * Callers:
 *     <none>
 * Callees:
 *     ?FindBuffer@CCompositionSurface@@IEBAJ_KPEAPEAVCCompositionBuffer@@@Z
 *     ?LockForWrite@CompositionSurfaceObject@@QEAAJPEAPEAVCCompositionSurface@@@Z
 *     ?ResolveHandle@CompositionSurfaceObject@@KAJPEAXKDPEAPEAV1@@Z
 *     ?UnlockAndRelease@CCompositionSurface@@QEBA_NXZ
 *     _guard_dispatch_icall
 *     DxgkGetWin32kImportTable
 *     Feature_FlipExFlipAwaySync__private_IsEnabledDeviceUsageNoInline
 *     RtlCopyFromUser
 */

__int64 __fastcall NtSetCompositionSurfaceFlipAwayFence(void *a1, volatile void *Source, __int64 a3, __int64 a4)
{
  int Buffer; // edi
  __int64 Win32kImportTable; // rax
  __int64 v11; // r8
  struct CCompositionSurface *v12; // [rsp+20h] [rbp-58h] BYREF
  PVOID Object; // [rsp+28h] [rbp-50h] BYREF
  unsigned __int64 v14; // [rsp+30h] [rbp-48h]
  struct CCompositionBuffer *v15; // [rsp+38h] [rbp-40h] BYREF
  __int128 v16; // [rsp+40h] [rbp-38h] BYREF
  __int64 v17; // [rsp+50h] [rbp-28h]

  Buffer = 0;
  v14 = 0LL;
  v16 = 0LL;
  v17 = 0LL;
  if ( !(unsigned int)Feature_FlipExFlipAwaySync__private_IsEnabledDeviceUsageNoInline() )
  {
    return 3221225659LL;
  }
  if ( Source && a3 )
  {
    Object = 0LL;
    RtlCopyFromUser(&Object, Source, 8uLL);
    v14 = (unsigned __int64)Object;
    if ( (a3 & 7) != 0 )
    {
      ExRaiseDatatypeMisalignment();
    }
    v16 = *(_OWORD *)a3;
    v17 = *(_QWORD *)(a3 + 16);
  }
  else
  {
    Buffer = -1073741811;
  }
  if ( Buffer >= 0 )
  {
    KeEnterCriticalRegion();
    Win32kImportTable = DxgkGetWin32kImportTable();
    if ( (*(unsigned int (**)(void))(Win32kImportTable + 624))() )
    {
      Object = 0LL;
      Buffer = CompositionSurfaceObject::ResolveHandle(a1, 2u, v11, (struct CompositionSurfaceObject **)&Object);
      if ( Buffer >= 0 )
      {
        v12 = 0LL;
        Buffer = CompositionSurfaceObject::LockForWrite((CompositionSurfaceObject *)Object, &v12);
        if ( Buffer >= 0 )
        {
          v15 = 0LL;
          Buffer = CCompositionSurface::FindBuffer(v12, v14, &v15);
          if ( Buffer >= 0 )
          {
            Buffer = (*(__int64 (__fastcall **)(struct CCompositionBuffer *, __int128 *, __int64))(*(_QWORD *)v15 + 120LL))(
                       v15,
                       &v16,
                       a4);
          }
          CCompositionSurface::UnlockAndRelease(v12);
        }
        ObfDereferenceObject(Object);
      }
    }
    else
    {
      Buffer = -1073741790;
    }
    KeLeaveCriticalRegion();
  }
  return (unsigned int)Buffer;
}
