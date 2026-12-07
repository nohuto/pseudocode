/*
 * XREFs of NtQueryCompositionSurfaceHDRMetaData
 * Callers:
 *     <none>
 * Callees:
 *     ?FindBuffer@CCompositionSurface@@IEBAJ_KPEAPEAVCCompositionBuffer@@@Z
 *     ?GetHDRMetaDataType@CCompositionSurface@@QEBAJ_KPEAW4DXGI_HDR_METADATA_TYPE@@@Z
 *     ?LockForRead@CompositionSurfaceObject@@QEBAJPEAPEBVCCompositionSurface@@@Z
 *     ?ResolveHandle@CompositionSurfaceObject@@KAJPEAXKDPEAPEAV1@@Z
 *     ?UnlockAndRelease@CCompositionSurface@@QEBA_NXZ
 *     __security_check_cookie
 *     _guard_dispatch_icall
 *     DxgkGetWin32kImportTable
 *     memset
 *     RtlCopyFromUser
 *     RtlCopyToUser
 */

__int64 __fastcall NtQueryCompositionSurfaceHDRMetaData(
        struct CCompositionSurface *a1,
        volatile void *Source,
        volatile void *a3,
        unsigned __int64 a4,
        volatile void *a5)
{
  int HDRMetaDataType; // ebx
  PVOID v9; // rsi
  __int64 Win32kImportTable; // rax
  __int64 v11; // rcx
  __int64 v12; // r8
  CCompositionSurface *v13; // r14
  size_t v14; // r8
  int v16; // eax
  struct CCompositionSurface *v17; // [rsp+20h] [rbp-D8h] BYREF
  int Sourcea; // [rsp+28h] [rbp-D0h] BYREF
  int v19; // [rsp+2Ch] [rbp-CCh]
  PVOID Object; // [rsp+30h] [rbp-C8h] BYREF
  PVOID v21; // [rsp+38h] [rbp-C0h]
  volatile void *Destination; // [rsp+40h] [rbp-B8h]
  volatile void *v23; // [rsp+48h] [rbp-B0h]
  volatile void *v24; // [rsp+50h] [rbp-A8h]
  _BYTE v25[80]; // [rsp+60h] [rbp-98h] BYREF

  Destination = a3;
  v17 = a1;
  v23 = a3;
  v24 = a5;
  HDRMetaDataType = 0;
  v9 = 0LL;
  v21 = 0LL;
  Sourcea = 0;
  memset(v25, 0, 0x48uLL);
  if ( Source )
  {
    Object = 0LL;
    RtlCopyFromUser(&Object, Source, 8uLL);
    v9 = Object;
    v21 = Object;
  }
  else
  {
    HDRMetaDataType = -1073741811;
  }
  KeEnterCriticalRegion();
  if ( HDRMetaDataType >= 0 )
  {
    Win32kImportTable = DxgkGetWin32kImportTable();
    if ( !(*(unsigned int (__fastcall **)(__int64))(Win32kImportTable + 624))(v11) )
    {
      HDRMetaDataType = -1073741790;
    }
    if ( HDRMetaDataType >= 0 )
    {
      Object = 0LL;
      HDRMetaDataType = CompositionSurfaceObject::ResolveHandle(
                          a1,
                          1u,
                          v12,
                          (struct CompositionSurfaceObject **)&Object);
      if ( HDRMetaDataType >= 0 )
      {
        v17 = 0LL;
        HDRMetaDataType = CompositionSurfaceObject::LockForRead((CompositionSurfaceObject *)Object, &v17);
        if ( HDRMetaDataType < 0 )
        {
LABEL_11:
          ObfDereferenceObject(Object);
          goto LABEL_12;
        }
        v13 = v17;
        HDRMetaDataType = CCompositionSurface::GetHDRMetaDataType(
                            v17,
                            (__int64)v9,
                            (enum DXGI_HDR_METADATA_TYPE *)&Sourcea);
        if ( HDRMetaDataType >= 0 && Sourcea )
        {
          if ( Sourcea == 1 )
          {
            v17 = 0LL;
            HDRMetaDataType = CCompositionSurface::FindBuffer(v13, (__int64)v9, &v17);
            if ( HDRMetaDataType < 0 )
            {
              goto LABEL_10;
            }
            v16 = (*(__int64 (__fastcall **)(struct CCompositionSurface *, _BYTE *))(*(_QWORD *)v17 + 160LL))(v17, v25);
          }
          else
          {
            if ( Sourcea != 2 )
            {
              HDRMetaDataType = -1073741811;
              goto LABEL_10;
            }
            v17 = 0LL;
            HDRMetaDataType = CCompositionSurface::FindBuffer(v13, (__int64)v9, &v17);
            if ( HDRMetaDataType < 0 )
            {
              goto LABEL_10;
            }
            v16 = (*(__int64 (__fastcall **)(struct CCompositionSurface *, _BYTE *))(*(_QWORD *)v17 + 168LL))(v17, v25);
          }
          HDRMetaDataType = v16;
        }
LABEL_10:
        CCompositionSurface::UnlockAndRelease(v13);
        goto LABEL_11;
      }
    }
  }
LABEL_12:
  if ( Destination )
  {
    RtlCopyToUser(Destination, &Sourcea, 4uLL);
  }
  else
  {
    HDRMetaDataType = -1073741811;
    v19 = -1073741811;
  }
  if ( HDRMetaDataType >= 0 && a5 && Sourcea )
  {
    if ( Sourcea == 1 )
    {
      v14 = 28LL;
      if ( a4 >= 0x1C )
      {
        goto LABEL_24;
      }
    }
    else
    {
      if ( Sourcea != 2 )
      {
        HDRMetaDataType = -1073741811;
LABEL_26:
        v19 = HDRMetaDataType;
        goto LABEL_27;
      }
      if ( a4 >= 0x48 )
      {
        v14 = 72LL;
LABEL_24:
        RtlCopyToUser(a5, v25, v14);
        goto LABEL_27;
      }
    }
    HDRMetaDataType = -1073741789;
    goto LABEL_26;
  }
LABEL_27:
  KeLeaveCriticalRegion();
  return (unsigned int)HDRMetaDataType;
}
