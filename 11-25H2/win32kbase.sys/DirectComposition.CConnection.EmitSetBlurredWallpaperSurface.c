/*
 * XREFs of ?EmitSetBlurredWallpaperSurface@CConnection@DirectComposition@@AEAAXPEBUResourceObject@2@PEBUtagRECT@@@Z
 * Callers:
 *     ?OnDwmInitializeInternal@CConnection@DirectComposition@@AEAAJXZ
 *     ?SetBlurredWallpaperSurfaceInternal@CConnection@DirectComposition@@AEAAJPEAXPEBUtagRECT@@@Z
 * Callees:
 *     DwmAsyncSetBlurredWallpaperSurface
 *     GreLockDwmState
 *     GreUnlockDwmState
 *     OpenDwmHandle
 *     UserReferenceDwmApiPort
 */

void __fastcall DirectComposition::CConnection::EmitSetBlurredWallpaperSurface(
        DirectComposition::CConnection *this,
        const struct DirectComposition::ResourceObject *a2,
        const struct tagRECT *a3,
        __int64 a4)
{
  __int64 v6; // rdx
  __int64 v7; // rcx
  __int64 v8; // r8
  __int64 v9; // r9
  HANDLE v10; // rbx
  __int64 v11; // rax
  __int64 v12; // r9
  int v13; // [rsp+20h] [rbp-18h]
  HANDLE v14; // [rsp+40h] [rbp+8h] BYREF

  v14 = 0LL;
  GreLockDwmState((__int64)this, (__int64)a2, (__int64)a3, a4);
  if ( !a2 || (int)OpenDwmHandle(a2, ExCompositionObjectType, 3u, v9, v13, &v14) >= 0 )
  {
    v10 = v14;
    v11 = UserReferenceDwmApiPort(v7, v6, v8, v9);
    DwmAsyncSetBlurredWallpaperSurface(v11, (__int64)v10, (__int64)a3, v12);
  }
  GreUnlockDwmState(v7, v6, v8, v9);
}
