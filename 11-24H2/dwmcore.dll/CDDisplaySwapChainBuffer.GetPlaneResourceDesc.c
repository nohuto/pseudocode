/*
 * XREFs of ?GetPlaneResourceDesc@CDDisplaySwapChainBuffer@@UEBAJPEAUDWM_PLANE_RESOURCE_DESC@@@Z
 * Callers:
 *     <none>
 * Callees:
 *     ?GetTexture2D@CDeviceTextureTarget@@WKI@EAAPEAUID3D11Texture2D@@XZ
 *     __security_check_cookie
 *     _guard_dispatch_icall$thunk$10345483385596137414
 */

__int64 __fastcall CDDisplaySwapChainBuffer::GetPlaneResourceDesc(
        CDDisplaySwapChainBuffer *this,
        struct DWM_PLANE_RESOURCE_DESC *a2)
{
  __int64 v2; // rcx
  __int64 (*v4)(void); // rax
  struct ID3D11Texture2D *Texture2D; // rax
  struct ID3D11Texture2D *v6; // rcx
  struct ID3D11Texture2DVtbl *lpVtbl; // rax
  __int128 v9; // [rsp+20h] [rbp-48h] BYREF
  __int128 v10; // [rsp+30h] [rbp-38h]
  __int64 v11; // [rsp+40h] [rbp-28h]
  int v12; // [rsp+48h] [rbp-20h]

  v2 = *((_QWORD *)this + 27);
  v4 = *(__int64 (**)(void))(*(_QWORD *)v2 + 120LL);
  if ( (char *)v4 == (char *)CDeviceTextureTarget::GetTexture2D )
  {
    Texture2D = CDeviceTextureTarget::GetTexture2D(v2);
  }
  else
  {
    Texture2D = (struct ID3D11Texture2D *)v4();
  }
  v6 = Texture2D;
  if ( !Texture2D )
  {
    return 2291662854LL;
  }
  v11 = 0LL;
  v12 = 0;
  lpVtbl = Texture2D->lpVtbl;
  v9 = 0LL;
  v10 = 0LL;
  ((void (__fastcall *)(struct ID3D11Texture2D *, __int128 *))lpVtbl->GetDesc)(v6, &v9);
  *(_QWORD *)a2 = v9;
  *((_DWORD *)a2 + 2) = v10;
  *((_DWORD *)a2 + 3) = v12;
  return 0LL;
}
