/*
 * XREFs of EngQueryW32kCddInterface
 * Callers:
 *     <none>
 * Callees:
 *     ?GetGraphicsDeviceFromDevObjHandle@@YAPEAUtagGRAPHICS_DEVICE@@QEAX@Z
 *     ?IsCddCddRemoteSessionFilteringAllowed@@YAHXZ
 *     UserIsWddmConnectedSession
 */

__int64 __fastcall EngQueryW32kCddInterface(void *a1, _QWORD *a2, __int64 a3, _QWORD *a4, _DWORD *a5, _QWORD *a6)
{
  __int64 v9; // rdx
  __int64 v10; // rcx
  struct tagGRAPHICS_DEVICE *GraphicsDeviceFromDevObjHandle; // rdi
  __int64 v12; // r8
  __int64 v13; // rdx
  __int64 v14; // rcx
  __int64 v15; // r8
  __int64 v16; // r9
  __int64 v17; // rax
  __int64 v18; // rcx
  __int64 v20; // rbp
  __int64 v21; // rdx
  __int64 v22; // rcx
  __int64 v23; // r8
  __int64 v24; // r9
  __int64 v25; // rax

  if ( *(_DWORD *)(a3 + 4) != 4 )
  {
    return 3221225485LL;
  }
  if ( *(_DWORD *)a3 != 160 )
  {
    return 3221225485LL;
  }
  GraphicsDeviceFromDevObjHandle = GetGraphicsDeviceFromDevObjHandle(a1, (__int64)a2, a3, (__int64)a4);
  if ( !GraphicsDeviceFromDevObjHandle )
  {
    return 3221225485LL;
  }
  *(_QWORD *)(a3 + 8) = W32kCddGetWin32kCommand;
  *(_QWORD *)(a3 + 16) = W32kCddClipRegionApiExt;
  *(_QWORD *)(a3 + 24) = W32kCddIncPresentUniq;
  *(_QWORD *)(a3 + 32) = W32kCddInitPdev;
  *(_QWORD *)(a3 + 40) = W32kCddIsNullBrushApiExt;
  *(_QWORD *)(a3 + 48) = W32kCddDisableGdiHwAccelerationApiExt;
  *(_QWORD *)(a3 + 56) = W32kCddLineToApiExt;
  *(_QWORD *)(a3 + 64) = W32kCddStrokePathApiExt;
  *(_QWORD *)(a3 + 72) = W32kGenerateMoveDataApiExt;
  *(_QWORD *)(a3 + 80) = W32kAcquireDynamicModeChangeLockShared;
  *(_QWORD *)(a3 + 88) = W32kReleaseDynamicModeChangeLockShared;
  *(_QWORD *)(a3 + 96) = DxgkCddEngIsRemoteConnection;
  *(_QWORD *)(a3 + 104) = W32kCddSetDeviceBitmapAdapterLuid;
  if ( (unsigned int)UserIsWddmConnectedSession(v10, v9, v12) )
  {
    v17 = *((_QWORD *)GraphicsDeviceFromDevObjHandle + 29);
  }
  else
  {
    v20 = *(_QWORD *)(W32GetSessionState(v14, v13, v15, v16) + 88);
    if ( (unsigned int)IsCddCddRemoteSessionFilteringAllowed(v22, v21, v23, v24)
      && ((*((_DWORD *)GraphicsDeviceFromDevObjHandle + 40) & 0x4000000) != 0 || *(_DWORD *)(v20 + 1052)) )
    {
      v17 = *((_QWORD *)GraphicsDeviceFromDevObjHandle + 34);
      if ( !v17 )
      {
        return 3221225485LL;
      }
    }
    else
    {
      v17 = *((_QWORD *)GraphicsDeviceFromDevObjHandle + 34);
    }
  }
  *a4 = v17;
  v18 = *((unsigned int *)GraphicsDeviceFromDevObjHandle + 62);
  *a5 = v18;
  *a6 = *(_QWORD *)(W32GetUserGdiSessionState(v18) + 40);
  if ( !a2 )
  {
    return 0LL;
  }
  v25 = *(_QWORD *)(a3 + 112);
  if ( v25 )
  {
    a2[330] = v25;
    a2[331] = *(_QWORD *)(a3 + 128);
    a2[332] = *(_QWORD *)(a3 + 152);
    a2[333] = *(_QWORD *)(a3 + 136);
    a2[334] = *(_QWORD *)(a3 + 144);
    return 0LL;
  }
  return 3221225485LL;
}
