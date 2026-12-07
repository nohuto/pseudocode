/*
 * XREFs of ?OnDwmInitializeInternal@CConnection@DirectComposition@@AEAAJXZ
 * Callers:
 *     DCompositionDwmInitialize
 * Callees:
 *     ?EmitSetBlurredWallpaperSurface@CConnection@DirectComposition@@AEAAXPEBUResourceObject@2@PEBUtagRECT@@@Z
 *     ?Release@CPushLockCriticalSection@DirectComposition@@QEAAXXZ
 */

__int64 __fastcall DirectComposition::CConnection::OnDwmInitializeInternal(DirectComposition::CConnection *this)
{
  DirectComposition::CPushLockCriticalSection *v1; // rbx
  DirectComposition::CConnection *v3; // rcx
  __int64 v4; // r9
  const struct DirectComposition::ResourceObject *v5; // rdx

  v1 = (DirectComposition::CConnection *)((char *)this + 336);
  ExAcquirePushLockExclusiveEx((PULONG_PTR)this + 42, 0);
  *((_BYTE *)v1 + 8) = 1;
  v5 = (const struct DirectComposition::ResourceObject *)*((_QWORD *)this + 39);
  if ( v5 )
  {
    DirectComposition::CConnection::EmitSetBlurredWallpaperSurface(v3, v5, (const struct tagRECT *)this + 20, v4);
  }
  DirectComposition::CPushLockCriticalSection::Release(v1);
  return 0LL;
}
