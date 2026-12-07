/*
 * XREFs of ?NotifyPendingFlipPresent@@YAJHU_LUID@@PEAU_D3DKMT_PRESENTHISTORYTOKEN@@@Z
 * Callers:
 *     ?DxgkQuerySwapChainBindingStatus@@YAJHU_LUID@@PEAU_D3DKMT_PRESENTHISTORYTOKEN@@@Z
 * Callees:
 *     ?CloseDwmHandle@ActivatableDwmStateLock@@QEAAJPEAX@Z
 *     ?EnsureActive@ActivatableDwmStateLock@@QEAAJXZ
 *     ?GetWindow@CFlipExBuffer@@UEBAPEAUHWND__@@XZ
 *     ?LockForWrite@CompositionSurfaceObject@@QEAAJPEAPEAVCCompositionSurface@@@Z
 *     ?NotifyPendingFlipPresent@CCompositionSurface@@QEAAJ_KAEBU_D3DKMT_FLIPMODEL_PRESENTHISTORYTOKEN@@PEA_N2@Z
 *     ?NotifySurfaceOfSkippedToken@@YAJPEBU_D3DKMT_PRESENTHISTORYTOKEN@@@Z
 *     ?OpenDwmHandle@DxgkCompositionObject@@QEBAJPEAPEAX@Z
 *     ?ResolveHandle@CompositionSurfaceObject@@KAJPEAXKDPEAPEAV1@@Z
 *     ?UnlockAndRelease@CCompositionSurface@@QEBA_NXZ
 *     _guard_dispatch_icall
 *     DxgkGetSessionTokenManager
 *     DxgkGetWin32kImportTable
 *     Feature_SynchronizedLayoutPublicApi__private_IsEnabledDeviceUsageNoInline
 */

__int64 __fastcall NotifyPendingFlipPresent(int a1, struct _LUID a2, struct _D3DKMT_PRESENTHISTORYTOKEN *a3)
{
  void *hLogicalSurface; // rsi
  HANDLE hSyncObject; // r12
  int SessionTokenManager; // eax
  __int64 v7; // rdx
  __int64 v8; // r8
  HANDLE v9; // r15
  int v10; // ebx
  _QWORD *v11; // r13
  int v12; // eax
  LONG *v13; // r14
  __int64 v14; // rax
  void *v15; // rax
  __int64 v16; // rax
  __int64 v17; // rdx
  __int64 v18; // rax
  __int64 v19; // rdx
  HWND v21; // rsi
  _QWORD *i; // rax
  CFlipExBuffer *v23; // rbx
  int v24; // eax
  __int64 v25; // rdx
  HWND (__fastcall *v26)(CFlipExBuffer *); // rax
  HWND Window; // rax
  UINT64 CompositionBindingId; // rdx
  char v29; // al
  UINT v30; // eax
  bool v31; // zf
  __int64 v32; // rax
  __int64 v33; // rax
  __int64 v34; // rax
  int v35; // eax
  UINT64 CompositionSyncKey; // rsi
  void *hCompSurf; // rdx
  __int64 v38; // rax
  __int64 Win32kImportTable; // rax
  int v40; // eax
  __int64 v41; // rax
  void *v42; // [rsp+50h] [rbp-28h] BYREF
  __int64 v43; // [rsp+58h] [rbp-20h] BYREF
  _BYTE v44[8]; // [rsp+60h] [rbp-18h] BYREF
  __int64 v45; // [rsp+68h] [rbp-10h]
  HANDLE Handle; // [rsp+C8h] [rbp+50h] BYREF
  PVOID Object; // [rsp+D0h] [rbp+58h] BYREF
  char v49; // [rsp+D8h] [rbp+60h]

  Handle = (HANDLE)a2;
  hLogicalSurface = (void *)a3->Token.Flip.hLogicalSurface;
  Handle = 0LL;
  hSyncObject = 0LL;
  v42 = 0LL;
  v43 = 0LL;
  v44[0] = 0;
  v45 = 0LL;
  if ( (unsigned int)Feature_SynchronizedLayoutPublicApi__private_IsEnabledDeviceUsageNoInline() )
  {
    hSyncObject = a3->Token.Flip.hSyncObject;
    a3->Token.Flip.hSyncObject = 0LL;
  }
  Object = 0LL;
  KeEnterCriticalRegion();
  SessionTokenManager = DxgkGetSessionTokenManager(&Handle);
  v9 = Handle;
  v10 = SessionTokenManager;
  if ( SessionTokenManager >= 0 )
  {
    v10 = CompositionSurfaceObject::ResolveHandle(hLogicalSurface, 2u, v8, (struct CompositionSurfaceObject **)&Object);
    if ( v10 >= 0 )
    {
      Handle = 0LL;
      v49 = 0;
      v11 = Object;
      v12 = CompositionSurfaceObject::LockForWrite(
              (CompositionSurfaceObject *)Object,
              (struct CCompositionSurface **)&Handle);
      v13 = (LONG *)Handle;
      v10 = v12;
      if ( v12 < 0 )
      {
        goto LABEL_6;
      }
      v21 = 0LL;
      if ( *((_DWORD *)Handle + 30) )
      {
        for ( i = (_QWORD *)*((_QWORD *)Handle + 13); i != (_QWORD *)((char *)Handle + 104); i = (_QWORD *)*i )
        {
          v23 = (CFlipExBuffer *)(i - 3);
          if ( *(i - 1) == a3->CompositionBindingId )
          {
            v24 = (*(__int64 (__fastcall **)(_QWORD *))(*(_QWORD *)v23 + 8LL))(i - 3);
            v25 = *(_QWORD *)v23;
            LODWORD(Handle) = v24;
            v26 = *(HWND (__fastcall **)(CFlipExBuffer *))(v25 + 32);
            if ( v26 == CFlipExBuffer::GetWindow )
            {
              Window = CFlipExBuffer::GetWindow(v23);
            }
            else
            {
              Window = v26(v23);
            }
            v21 = Window;
            if ( (_DWORD)Handle == 2 )
            {
              CompositionBindingId = a3->CompositionBindingId;
              LOBYTE(Handle) = 0;
              LOBYTE(Object) = 0;
              v10 = CCompositionSurface::NotifyPendingFlipPresent(
                      (CCompositionSurface *)v13,
                      CompositionBindingId,
                      &a3->Token.Flip,
                      (bool *)&Handle,
                      (bool *)&Object);
              if ( (unsigned int)Feature_SynchronizedLayoutPublicApi__private_IsEnabledDeviceUsageNoInline()
                && hSyncObject )
              {
                v29 = 0;
              }
              else
              {
                v29 = (char)Handle;
              }
              if ( v10 >= 0 )
              {
                if ( v29 )
                {
                  v30 = a3->Token.Flip.Flags.Value | 0x200000;
                  v31 = (_BYTE)Object == 0;
                  a3->Token.Flip.Flags.Value = v30;
                  if ( !v31 )
                  {
                    a3->Token.Flip.Flags.Value = v30 | 0x400000;
                  }
                }
                v49 = *((_BYTE *)v13 + 152);
                a3->Token.Flip.ScatterBlts.Blts[11].DestinationOffset.x = v13[34];
              }
            }
            else
            {
              v10 = -1073741811;
            }
            goto LABEL_42;
          }
        }
      }
      v10 = -1071775728;
LABEL_42:
      CCompositionSurface::UnlockAndRelease((CCompositionSurface *)v13);
      v13 = 0LL;
      if ( v10 < 0 )
      {
        goto LABEL_6;
      }
      if ( !a1 || !(*(unsigned int (__fastcall **)(HANDLE))(*(_QWORD *)v9 + 200LL))(v9) )
      {
        v10 = v21 != 0LL ? -1071775733 : -1071775730;
        goto LABEL_6;
      }
      if ( (a3->Token.Flip.Flags.Value & 0x2000000) == 0 )
      {
        v10 = (*(__int64 (__fastcall **)(HANDLE, _QWORD *))(*(_QWORD *)v9 + 120LL))(v9, v11);
      }
      if ( v10 < 0 )
      {
LABEL_6:
        if ( (unsigned int)Feature_SynchronizedLayoutPublicApi__private_IsEnabledDeviceUsageNoInline() )
        {
          if ( v10 < 0 )
          {
            goto LABEL_9;
          }
          if ( hSyncObject )
          {
            v10 = ActivatableDwmStateLock::EnsureActive((ActivatableDwmStateLock *)v44);
            if ( v10 < 0 )
            {
              goto LABEL_9;
            }
            Win32kImportTable = DxgkGetWin32kImportTable();
            v10 = (*(__int64 (__fastcall **)(HANDLE, __int64 *))(Win32kImportTable + 80))(hSyncObject, &v43);
            if ( v10 < 0 )
            {
              goto LABEL_9;
            }
            v10 = (*(__int64 (__fastcall **)(__int64, void **))(*(_QWORD *)v43 + 96LL))(v43, &v42);
            if ( v10 < 0 )
            {
              goto LABEL_9;
            }
            (*(void (__fastcall **)(__int64))(*(_QWORD *)v43 + 80LL))(v43);
          }
        }
        else if ( v10 < 0 )
        {
LABEL_9:
          if ( v13 )
          {
            CCompositionSurface::UnlockAndRelease((CCompositionSurface *)v13);
          }
          ObfDereferenceObject(v11);
          goto LABEL_12;
        }
        v14 = DxgkGetWin32kImportTable();
        (*(void (__fastcall **)(struct _D3DKMT_PRESENTHISTORYTOKEN *, _QWORD *, _QWORD, _QWORD, _QWORD, UINT64, LONG, LONG, LONG))(v14 + 432))(
          a3,
          v11,
          a3->Token.Flip.SwapChainIndex,
          (unsigned int)a3->Token.Flip.ScrollOffset.y,
          *((_QWORD *)&a3->Token.SurfaceComplete + 7),
          a3->CompositionBindingId,
          a3->Token.Blt.DirtyRegions.Rects[0].bottom,
          a3->Token.Flip.SourceRect.right,
          a3->Token.Flip.SourceRect.bottom);
        goto LABEL_9;
      }
      if ( v49 )
      {
LABEL_65:
        Handle = 0LL;
        if ( !(unsigned int)Feature_SynchronizedLayoutPublicApi__private_IsEnabledDeviceUsageNoInline()
          || (v10 = ActivatableDwmStateLock::EnsureActive((ActivatableDwmStateLock *)v44), v10 >= 0) )
        {
          v10 = DxgkCompositionObject::OpenDwmHandle(v11, &Handle);
          if ( v10 >= 0 )
          {
            a3->Token.Flip.hCompSurf = (LONG64)Handle;
            *((_QWORD *)&a3->Token.SurfaceComplete + 7) = v11[3];
          }
        }
        goto LABEL_6;
      }
      LODWORD(Handle) = 0;
      v32 = DxgkGetWin32kImportTable();
      (*(void (**)(void))(v32 + 536))();
      v33 = DxgkGetWin32kImportTable();
      if ( v21 )
      {
        if ( !(*(unsigned int (__fastcall **)(HWND, HANDLE *))(v33 + 576))(v21, &Handle) )
        {
          v10 = -1071775729;
        }
        if ( v10 < 0 )
        {
LABEL_64:
          v38 = DxgkGetWin32kImportTable();
          (*(void (**)(void))(v38 + 584))();
          if ( v10 < 0 )
          {
            goto LABEL_6;
          }
          goto LABEL_65;
        }
      }
      else
      {
        LODWORD(Handle) = (*(__int64 (**)(void))(v33 + 552))();
      }
      v34 = DxgkGetWin32kImportTable();
      v35 = (*(__int64 (**)(void))(v34 + 568))();
      if ( !(_DWORD)Handle || v35 )
      {
        v10 = v21 != 0LL ? -1071775733 : -1071775730;
      }
      goto LABEL_64;
    }
  }
LABEL_12:
  if ( v9 )
  {
    (*(void (__fastcall **)(HANDLE))(*(_QWORD *)v9 + 8LL))(v9);
  }
  if ( (v10 == -1071775733 || (unsigned int)(v10 + 1071775730) <= 1)
    && (v40 = NotifySurfaceOfSkippedToken(a3, v7, v8), v40 < 0) )
  {
    v10 = v40;
  }
  else if ( v10 >= 0 )
  {
    goto LABEL_17;
  }
  CompositionSyncKey = a3->Token.Flip.CompositionSyncKey;
  if ( CompositionSyncKey )
  {
    v41 = DxgkGetWin32kImportTable();
    (*(void (__fastcall **)(UINT64))(v41 + 56))(CompositionSyncKey);
  }
  if ( (unsigned int)Feature_SynchronizedLayoutPublicApi__private_IsEnabledDeviceUsageNoInline() )
  {
    hCompSurf = (void *)a3->Token.Flip.hCompSurf;
    if ( hCompSurf )
    {
      ActivatableDwmStateLock::CloseDwmHandle((ActivatableDwmStateLock *)v44, hCompSurf);
      a3->Token.Flip.hCompSurf = 0LL;
    }
  }
LABEL_17:
  if ( (unsigned int)Feature_SynchronizedLayoutPublicApi__private_IsEnabledDeviceUsageNoInline() )
  {
    v15 = v42;
    if ( v10 >= 0 )
    {
      a3->Token.Flip.hSyncObject = v42;
      v15 = 0LL;
      v42 = 0LL;
    }
    if ( v15 )
    {
      (*(void (__fastcall **)(__int64))(*(_QWORD *)v43 + 88LL))(v43);
      ActivatableDwmStateLock::CloseDwmHandle((ActivatableDwmStateLock *)v44, v42);
    }
    if ( v43 )
    {
      (*(void (__fastcall **)(__int64))(*(_QWORD *)v43 + 64LL))(v43);
    }
    v16 = DxgkGetWin32kImportTable();
    LOBYTE(v17) = v44[0];
    (*(void (__fastcall **)(__int64, __int64))(v16 + 96))(v45, v17);
    v45 = 0LL;
    v44[0] = 0;
    if ( hSyncObject )
    {
      ObCloseHandle(hSyncObject, 0);
    }
  }
  KeLeaveCriticalRegion();
  v18 = DxgkGetWin32kImportTable();
  LOBYTE(v19) = v44[0];
  (*(void (__fastcall **)(__int64, __int64))(v18 + 96))(v45, v19);
  return (unsigned int)v10;
}
