/*
 * XREFs of Windows::Internal::ComTaskPool::CTaskWrapper__lambda_9c2b2607430c7e9a33ad574bfbea2d3d__&_::Run
 * Callers:
 *     <none>
 * Callees:
 *     ?_RequestFromThumbnailCache@CIconicRepresentationLoader@@CAJPEAUHWND__@@H@Z
 *     ?CImmersiveSplash_RequestSplashScreenIconicThumbnail@@YAJPEAUHWND__@@H@Z
 */

__int64 __fastcall Windows::Internal::ComTaskPool::CTaskWrapper__lambda_9c2b2607430c7e9a33ad574bfbea2d3d____::Run(
        __int64 a1)
{
  int v1; // edx
  CallerIdentity *v2; // rcx

  v1 = *(_DWORD *)(a1 + 24);
  v2 = *(CallerIdentity **)(a1 + 16);
  if ( v1 <= 200 )
  {
    return CIconicRepresentationLoader::_RequestFromThumbnailCache((HWND)v2, v1);
  }
  else
  {
    return CImmersiveSplash_RequestSplashScreenIconicThumbnail(v2, v1);
  }
}
