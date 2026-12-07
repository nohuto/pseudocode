/*
 * XREFs of NtOpenCompositionSurfaceDirtyRegion
 * Callers:
 *     <none>
 * Callees:
 *     ?IRegionToRgnDataAndReset@@YAJPEAUIRegion@@PEAUCSM_RGNDATA_@@@Z
 *     ?UnlockAndRelease@CCompositionSurface@@QEBA_NXZ
 *     __security_check_cookie
 *     _guard_dispatch_icall
 *     DxgkGetWin32kImportTable
 *     memset
 *     RtlCopyFromUser
 *     RtlCopyToUser
 */

__int64 __fastcall NtOpenCompositionSurfaceDirtyRegion(
        HANDLE Handle,
        volatile void *Source,
        volatile void *a3,
        volatile void *Destination)
{
  NTSTATUS v8; // ebx
  struct IRegion *v9; // r12
  __int64 Win32kImportTable; // rax
  unsigned __int64 *v11; // rsi
  unsigned __int64 *v12; // r14
  unsigned __int64 *v13; // r15
  unsigned __int64 *v14; // r8
  unsigned __int64 *i; // rax
  _QWORD *v16; // r14
  int v17; // ecx
  _QWORD **v18; // r8
  _QWORD *j; // rax
  __int64 v20; // rax
  struct IRegion *Destinationa; // [rsp+30h] [rbp-178h] BYREF
  PVOID Object; // [rsp+38h] [rbp-170h] BYREF
  int v24; // [rsp+40h] [rbp-168h]
  struct IRegion *v25; // [rsp+48h] [rbp-160h]
  volatile void *v26; // [rsp+50h] [rbp-158h]
  __int128 v27; // [rsp+58h] [rbp-150h] BYREF
  __int128 v28; // [rsp+68h] [rbp-140h]
  __int64 v29; // [rsp+78h] [rbp-130h]
  __int128 v30; // [rsp+80h] [rbp-128h]
  __int128 v31; // [rsp+90h] [rbp-118h]
  __int64 v32; // [rsp+A0h] [rbp-108h]
  _BYTE Sourcea[176]; // [rsp+B0h] [rbp-F8h] BYREF

  Object = Handle;
  v26 = Destination;
  v8 = 0;
  v9 = 0LL;
  v25 = 0LL;
  v30 = 0LL;
  memset(Sourcea, 0, 0xA4uLL);
  if ( Source && a3 )
  {
    Destinationa = 0LL;
    RtlCopyFromUser(&Destinationa, Source, 8uLL);
    v9 = Destinationa;
    v25 = Destinationa;
    v27 = 0LL;
    v28 = 0LL;
    v29 = 0LL;
    RtlCopyFromUser(&v27, a3, 0x28uLL);
    v30 = v27;
    v31 = v28;
    v32 = v29;
  }
  else
  {
    v8 = STATUS_INVALID_PARAMETER;
  }
  KeEnterCriticalRegion();
  if ( v8 >= 0 )
  {
    Win32kImportTable = DxgkGetWin32kImportTable();
    if ( (*(unsigned int (**)(void))(Win32kImportTable + 624))() )
    {
      v11 = 0LL;
      Object = 0LL;
      v8 = ObReferenceObjectByHandle(Handle, 1u, g_pDxgkCompositionObjectType, 1, &Object, 0LL);
      v12 = (unsigned __int64 *)Object;
      if ( v8 >= 0 )
      {
        if ( (***((unsigned int (__fastcall ****)(_QWORD))Object + 2))(*((_QWORD *)Object + 2)) == 1 )
        {
          v11 = v12;
        }
        else
        {
          ObfDereferenceObject(v12);
          v8 = STATUS_OBJECT_TYPE_MISMATCH;
        }
      }
      if ( v8 >= 0 )
      {
        v13 = 0LL;
        v8 = ObReferenceObjectByPointer(v11, 3u, g_pDxgkCompositionObjectType, 0);
        if ( v8 >= 0 )
        {
          KeEnterCriticalRegion();
          ExAcquirePushLockSharedEx(v11 + 6, 0);
          v8 = 0;
          v13 = v11 + 5;
        }
        if ( v8 >= 0 )
        {
          v8 = STATUS_NOT_FOUND;
          v14 = 0LL;
          if ( *((_DWORD *)v13 + 30) )
          {
            for ( i = (unsigned __int64 *)v13[13]; i != v13 + 13; i = (unsigned __int64 *)*i )
            {
              if ( (struct IRegion *)*(i - 1) == v9 )
              {
                v14 = i - 3;
                v8 = 0;
                break;
              }
            }
          }
          if ( v8 >= 0 )
          {
            v16 = 0LL;
            v17 = 0;
            v18 = (_QWORD **)(v14 + 34);
            for ( j = *v18; j != v18; j = (_QWORD *)*j )
            {
              if ( v17 == DWORD1(v30) )
              {
                v16 = j - 1;
                break;
              }
              ++v17;
            }
            v8 = v16 == 0LL ? 0xC0000225 : 0;
            if ( v16 )
            {
              Destinationa = 0LL;
              v20 = DxgkGetWin32kImportTable();
              v8 = (*(__int64 (__fastcall **)(struct IRegion **))(v20 + 32))(&Destinationa);
              if ( v8 >= 0 )
              {
                v8 = (*(__int64 (__fastcall **)(struct IRegion *, _QWORD, __int64))(*(_QWORD *)Destinationa + 48LL))(
                       Destinationa,
                       v16[9],
                       5LL);
                if ( v8 >= 0 )
                {
                  v8 = IRegionToRgnDataAndReset(Destinationa, (struct CSM_RGNDATA_ *)Sourcea);
                }
                (**(void (__fastcall ***)(struct IRegion *))Destinationa)(Destinationa);
              }
            }
          }
          CCompositionSurface::UnlockAndRelease((CCompositionSurface *)v13);
        }
        ObfDereferenceObject(v11);
      }
    }
    else
    {
      v8 = STATUS_ACCESS_DENIED;
    }
  }
  if ( Destination )
  {
    RtlCopyToUser(Destination, Sourcea, 0xA4uLL);
  }
  else
  {
    v8 = STATUS_INVALID_PARAMETER;
    v24 = -1073741811;
  }
  KeLeaveCriticalRegion();
  return (unsigned int)v8;
}
