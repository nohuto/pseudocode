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
        const struct tagRECT *a3)
{
  __int64 v5; // rcx
  __int64 v6; // r9
  HANDLE v7; // rbx
  __int64 v8; // rax
  __int64 v9; // r9
  int v10; // [rsp+20h] [rbp-18h]
  HANDLE v11; // [rsp+40h] [rbp+8h] BYREF

  v11 = 0LL;
  GreLockDwmState((__int64)this);
  if ( !a2 || (int)OpenDwmHandle(a2, ExCompositionObjectType, 3u, v6, v10, &v11) >= 0 )
  {
    v7 = v11;
    v8 = UserReferenceDwmApiPort(v5);
    DwmAsyncSetBlurredWallpaperSurface(v8, (__int64)v7, (__int64)a3, v9);
  }
  GreUnlockDwmState(v5);
}
