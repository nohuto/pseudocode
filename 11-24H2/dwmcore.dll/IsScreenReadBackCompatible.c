/*
 * XREFs of ?IsScreenReadBackCompatible@@YA_N_NPEAVIDeviceTextureTarget@@@Z
 * Callers:
 *     ?IsUsableOnTargetWithHDRBoost@CBlurredBackdropCache@@CA_NAEBVCDrawListBitmap@@AEBVRenderTargetInfo@@_N@Z
 * Callees:
 *     ?IsProtected@CDeviceTextureTarget@@WJI@EBA_NXZ
 *     _guard_dispatch_icall$thunk$10345483385596137414
 */

bool __fastcall IsScreenReadBackCompatible(char a1, struct IDeviceTextureTarget *a2)
{
  __int64 v2; // rax
  bool (__fastcall *v3)(CDeviceTextureTarget *__hidden); // rax
  char v4; // al
  bool (__fastcall *v6)(__int64); // rax
  bool IsProtected; // al

  v2 = *(_QWORD *)a2;
  if ( a1 )
  {
    v6 = *(bool (__fastcall **)(__int64))(v2 + 160);
    if ( v6 == CDeviceTextureTarget::IsProtected )
    {
      IsProtected = CDeviceTextureTarget::IsProtected((__int64)a2);
    }
    else
    {
      IsProtected = v6((__int64)a2);
    }
    return !IsProtected;
  }
  else
  {
    v3 = *(bool (__fastcall **)(CDeviceTextureTarget *__hidden))(v2 + 176);
    if ( v3 == CDeviceTextureTarget::IsBlackedOutForReadback )
    {
      v4 = *((_BYTE *)a2 + 51);
    }
    else
    {
      v4 = v3(a2);
    }
    return v4 == 0;
  }
}
