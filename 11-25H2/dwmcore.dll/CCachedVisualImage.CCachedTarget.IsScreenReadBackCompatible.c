/*
 * XREFs of ?IsScreenReadBackCompatible@CCachedTarget@CCachedVisualImage@@QEBA_N_N@Z
 * Callers:
 *     ?CanSatisfy@CCachedTarget@CCachedVisualImage@@QEBA_NAEBVRenderTargetInfo@@@Z
 *     ?FindExistingCachedTarget@CCachedVisualImage@@IEBAPEAVCCachedTarget@1@AEBVRenderTargetInfo@@W4DXGI_COLOR_SPACE_TYPE@@@Z
 * Callees:
 *     ?IsProtected@CDeviceTextureTarget@@WJI@EBA_NXZ
 *     _guard_dispatch_icall$thunk$10345483385596137414
 */

bool __fastcall CCachedVisualImage::CCachedTarget::IsScreenReadBackCompatible(
        CCachedVisualImage::CCachedTarget *this,
        char a2)
{
  __int64 v3; // rcx
  __int64 v4; // rax
  bool (__fastcall *v5)(__int64); // rax
  char IsProtected; // al

  v3 = (*(__int64 (__fastcall **)(_QWORD))(**((_QWORD **)this + 1) + 144LL))(*((_QWORD *)this + 1));
  v4 = *(_QWORD *)v3;
  if ( a2 )
  {
    v5 = *(bool (__fastcall **)(__int64))(v4 + 160);
    if ( v5 == CDeviceTextureTarget::IsProtected )
    {
      IsProtected = CDeviceTextureTarget::IsProtected(v3);
      return IsProtected == 0;
    }
LABEL_7:
    IsProtected = v5(v3);
    return IsProtected == 0;
  }
  v5 = *(bool (__fastcall **)(__int64))(v4 + 176);
  if ( (char *)v5 != (char *)CDeviceTextureTarget::IsBlackedOutForReadback )
  {
    goto LABEL_7;
  }
  IsProtected = *(_BYTE *)(v3 + 51);
  return IsProtected == 0;
}
