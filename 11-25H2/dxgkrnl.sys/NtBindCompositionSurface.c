/*
 * XREFs of NtBindCompositionSurface
 * Callers:
 *     <none>
 * Callees:
 *     ?Bind@CCompositionSurface@@QEAAJPEAVCCompositionBuffer@@PEA_K@Z
 *     ?Create@CCompositionBuffer@@SAJAEBUCSM_BUFFER_ATTRIBUTES@@AEBUCSM_SINGLE_BUFFER_INFO@@PEAPEAV1@@Z
 *     ?Create@CFlipExBuffer@@SAJAEBUCSM_BUFFER_ATTRIBUTES@@AEBUCSM_SWAPCHAIN_BUFFER_INFO_@@_NPEAPEAV1@@Z
 *     ?GetActiveBuffer@CCompositionSurface@@IEBAPEAVCCompositionBuffer@@XZ
 *     ?LockForWrite@CompositionSurfaceObject@@QEAAJPEAPEAVCCompositionSurface@@@Z
 *     ?PairBind@CCompositionSurface@@IEAAJPEAVCFlipExBuffer@@@Z
 *     ?ReleaseAllBuffers@CCompositionSurface@@IEAA_NXZ
 *     ?ResolveHandle@CompositionSurfaceObject@@KAJPEAXKDPEAPEAV1@@Z
 *     ?UnBind@CCompositionSurface@@QEAAJ_N@Z
 *     ?UnlockAndRelease@CCompositionSurface@@QEBA_NXZ
 *     __security_check_cookie
 *     _guard_dispatch_icall
 *     DxgkGetSessionTokenManager
 *     DxgkGetWin32kImportTable
 *     memmove
 *     memset
 *     RtlCopyFromUser
 *     RtlCopyToUser
 */

__int64 __fastcall NtBindCompositionSurface(
        void *a1,
        int a2,
        unsigned int a3,
        int a4,
        volatile void *Source,
        volatile void *Destination)
{
  signed int SessionTokenManager; // edi
  struct CFlipExBuffer *v7; // r14
  CompositionSurfaceObject *v8; // r13
  struct CCompositionSurface *v9; // rsi
  void *v10; // r15
  __int64 Win32kImportTable; // rax
  __int64 v12; // r8
  struct CCompositionSurface *v13; // r15
  __int64 v14; // r8
  struct CFlipExBuffer *v15; // rdx
  char v16; // al
  __int64 v18; // rax
  __int64 v19; // rcx
  char v20; // [rsp+20h] [rbp-AD8h]
  struct CFlipExBuffer *v21; // [rsp+28h] [rbp-AD0h] BYREF
  struct CCompositionSurface *v22; // [rsp+30h] [rbp-AC8h] BYREF
  unsigned int v23; // [rsp+38h] [rbp-AC0h]
  void *v24; // [rsp+40h] [rbp-AB8h]
  unsigned int v25; // [rsp+48h] [rbp-AB0h]
  CompositionSurfaceObject *v26; // [rsp+50h] [rbp-AA8h] BYREF
  unsigned __int64 v27; // [rsp+58h] [rbp-AA0h] BYREF
  volatile void *v28; // [rsp+60h] [rbp-A98h]
  void *v29; // [rsp+68h] [rbp-A90h]
  _BYTE Src[1312]; // [rsp+70h] [rbp-A88h] BYREF
  _QWORD v31[164]; // [rsp+590h] [rbp-568h] BYREF

  v23 = a3;
  v24 = a1;
  v29 = a1;
  v25 = a3;
  v28 = Destination;
  SessionTokenManager = 0;
  memset(v31, 0, sizeof(v31));
  v27 = 0LL;
  v7 = 0LL;
  v21 = 0LL;
  v8 = 0LL;
  v26 = 0LL;
  v9 = 0LL;
  v22 = 0LL;
  v20 = 0;
  if ( Source )
  {
    memset(Src, 0, sizeof(Src));
    RtlCopyFromUser(Src, Source, 0x520uLL);
    memmove(v31, Src, 0x520uLL);
    RtlCopyToUser(Destination, &v27, 8uLL);
  }
  else
  {
    SessionTokenManager = -1073741811;
  }
  v10 = v24;
  KeEnterCriticalRegion();
  if ( SessionTokenManager >= 0 )
  {
    Win32kImportTable = DxgkGetWin32kImportTable();
    if ( (*(unsigned int (**)(void))(Win32kImportTable + 624))() )
    {
      SessionTokenManager = DxgkGetSessionTokenManager(&v21);
      v7 = v21;
      if ( SessionTokenManager >= 0 )
      {
        (*(void (__fastcall **)(struct CFlipExBuffer *))(*(_QWORD *)v21 + 32LL))(v21);
      }
    }
    if ( SessionTokenManager >= 0 )
    {
      SessionTokenManager = CompositionSurfaceObject::ResolveHandle(v10, 2u, v12, &v26);
      v8 = v26;
      if ( SessionTokenManager >= 0 )
      {
        SessionTokenManager = CompositionSurfaceObject::LockForWrite(v26, &v22);
        v9 = v22;
      }
    }
  }
  if ( v7 && (SessionTokenManager < 0 || !*((_QWORD *)v9 + 18)) )
  {
    (*(void (__fastcall **)(struct CFlipExBuffer *))(*(_QWORD *)v7 + 40LL))(v7);
    (*(void (__fastcall **)(struct CFlipExBuffer *))(*(_QWORD *)v7 + 8LL))(v7);
    v7 = 0LL;
  }
  if ( SessionTokenManager >= 0 )
  {
    v13 = 0LL;
    v22 = 0LL;
    v21 = 0LL;
    SessionTokenManager = CCompositionSurface::GetActiveBuffer(v9) != 0LL ? 0xC0000510 : 0;
    if ( *((_QWORD *)v9 + 18) && LODWORD(v31[0]) != 2 )
    {
      SessionTokenManager = -1073741790;
    }
    if ( SessionTokenManager >= 0 )
    {
      if ( LODWORD(v31[0]) == 1 )
      {
        SessionTokenManager = CCompositionBuffer::Create(
                                (const struct CSM_BUFFER_ATTRIBUTES *)&v31[2],
                                (const struct CSM_SINGLE_BUFFER_INFO *)&v31[20],
                                &v22);
        v13 = v22;
      }
      else if ( LODWORD(v31[0]) == 2 )
      {
        SessionTokenManager = CFlipExBuffer::Create(
                                (const struct CSM_BUFFER_ATTRIBUTES *)&v31[2],
                                (const struct CSM_SWAPCHAIN_BUFFER_INFO_ *)&v31[20],
                                v14,
                                &v21);
        if ( SessionTokenManager >= 0 )
        {
          v13 = v21;
        }
      }
      else
      {
        SessionTokenManager = -1073741811;
      }
      if ( SessionTokenManager >= 0 )
      {
        if ( a4 )
        {
          *((_BYTE *)v13 + 41) = 1;
        }
        if ( !a2 )
        {
          CCompositionSurface::ReleaseAllBuffers(v9);
        }
        SessionTokenManager = CCompositionSurface::Bind(v9, v13, &v27);
        if ( SessionTokenManager >= 0 )
        {
          v15 = v21;
          if ( v21 )
          {
            if ( *((_QWORD *)v9 + 18) )
            {
              SessionTokenManager = CCompositionSurface::PairBind(v9, v21);
              if ( SessionTokenManager < 0 )
              {
                CCompositionSurface::UnBind(v9, 0);
              }
            }
            else
            {
              *((_BYTE *)v9 + 152) = 0;
              *((_BYTE *)v15 + 647) = 0;
            }
          }
        }
      }
    }
  }
  if ( v7 )
  {
    (*(void (__fastcall **)(struct CFlipExBuffer *))(*(_QWORD *)v7 + 40LL))(v7);
    (*(void (__fastcall **)(struct CFlipExBuffer *))(*(_QWORD *)v7 + 8LL))(v7);
  }
  if ( SessionTokenManager < 0 )
  {
    goto LABEL_39;
  }
  v16 = 1;
  v20 = 1;
  if ( v31[145] )
  {
    v18 = DxgkGetWin32kImportTable();
    if ( !(*(unsigned int (__fastcall **)(_QWORD, _QWORD, void *))(v18 + 616))(v31[145], v23, v24) )
    {
      SessionTokenManager = -1073741790;
    }
LABEL_39:
    v16 = v20;
  }
  if ( SessionTokenManager < 0 && v16 )
  {
    v19 = *((_QWORD *)v9 + 18);
    if ( v19 )
    {
      (*(void (__fastcall **)(__int64, _QWORD))(*(_QWORD *)v19 + 32LL))(v19, 0LL);
    }
    CCompositionSurface::ReleaseAllBuffers(v9);
  }
  if ( v9 )
  {
    CCompositionSurface::UnlockAndRelease(v9);
  }
  if ( v8 )
  {
    ObfDereferenceObject(v8);
  }
  KeLeaveCriticalRegion();
  if ( v28 )
  {
    RtlCopyToUser(v28, &v27, 8uLL);
  }
  else
  {
    return (unsigned int)-1073741811;
  }
  return (unsigned int)SessionTokenManager;
}
