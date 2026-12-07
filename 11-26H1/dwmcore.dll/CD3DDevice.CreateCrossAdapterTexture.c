/*
 * XREFs of ?CreateCrossAdapterTexture@CD3DDevice@@QEAAJAEBVDWM_TEXTURE2D_DESC@@PEAPEAUID3D11Texture2D@@@Z
 * Callers:
 *     ?Create@CCrossAdapterTexture@@SAJPEAVCD3DDevice@@AEBVDWM_TEXTURE2D_DESC@@PEAPEAV1@@Z
 *     ?Create@CSysmemTexture@@SAJAEBVDWM_TEXTURE2D_DESC@@PEAPEAV1@@Z
 * Callees:
 *     ??1?$com_ptr_t@UID3D11Resource@@Uerr_returncode_policy@wil@@@wil@@QEAA@XZ
 *     ?GetCompatibleTextureFormat@CD3DDevice@@QEBA?AW4DXGI_FORMAT@@W42@@Z
 *     ?MilInstrumentationCheckHR_MaybeFailFast@@YAXKQEBJIJIPEAX@Z
 *     ?reset@?$com_ptr_t@UIDXGISwapChain1@@Uerr_returncode_policy@wil@@@wil@@QEAAXXZ
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z
 *     ?SupportsCrossAdatper@CD3DDevice@@QEBA_NXZ
 *     ?TranslateDXGIorD3DErrorInContext@CD3DDevice@@QEAAJJW4Enum@DXGIFunctionContext@@@Z
 *     __security_check_cookie
 *     _guard_dispatch_icall$thunk$10345483385596137414
 */

__int64 __fastcall CD3DDevice::CreateCrossAdapterTexture(
        CD3DDevice *this,
        const struct DWM_TEXTURE2D_DESC *a2,
        struct ID3D11Texture2D **a3)
{
  unsigned int v6; // ebx
  int v7; // r8d
  enum DXGI_FORMAT v8; // r9d
  int v9; // ecx
  __int64 v10; // rax
  int v11; // r12d
  int v12; // ebx
  DWORD v13; // r9d
  int CompatibleTextureFormat; // eax
  int v15; // r9d
  int v16; // eax
  __int64 v17; // rbx
  __int64 (__fastcall *v18)(__int64, _QWORD, _QWORD, _QWORD, _DWORD *, int, int, int, unsigned int, _QWORD, __int64 *); // r15
  unsigned int v20; // [rsp+20h] [rbp-59h]
  struct ID3D11Texture2D *v21; // [rsp+60h] [rbp-19h] BYREF
  __int64 v22; // [rsp+68h] [rbp-11h] BYREF
  __int64 v23; // [rsp+70h] [rbp-9h] BYREF
  _DWORD v24[3]; // [rsp+78h] [rbp-1h] BYREF
  __int64 v25; // [rsp+84h] [rbp+Bh]
  wil::details::in1diag3 *retaddr; // [rsp+D8h] [rbp+5Fh]

  v23 = 0LL;
  v22 = 0LL;
  v21 = 0LL;
  *a3 = 0LL;
  if ( CD3DDevice::SupportsCrossAdatper(this) )
  {
    v7 = *((_DWORD *)a2 + 8);
    v8 = *((_DWORD *)a2 + 4);
    v24[0] = *(_DWORD *)a2;
    v9 = (2 * (v7 & 8 | 0x1000040)) | 0x20;
    v24[1] = *((_DWORD *)a2 + 1);
    v10 = *(_QWORD *)((char *)a2 + 20);
    v24[2] = v8;
    if ( (v7 & 0x20) == 0 )
    {
      v9 = 2 * (v7 & 8 | 0x1000040);
    }
    v25 = v10;
    v11 = v9 | 0x400;
    if ( (v7 & 0x80u) == 0 )
    {
      v11 = v9;
    }
    if ( *((_DWORD *)this + 281) )
    {
      v12 = -2003304307;
      v20 = 260;
    }
    else
    {
      CompatibleTextureFormat = CD3DDevice::GetCompatibleTextureFormat(this, v8);
      if ( CompatibleTextureFormat == v15 )
      {
        if ( v23 )
        {
          (*(void (__fastcall **)(__int64))(*(_QWORD *)v23 + 16LL))(v23);
        }
        v16 = (***((__int64 (__fastcall ****)(_QWORD, GUID *, __int64 *))this + 68))(
                *((_QWORD *)this + 68),
                &GUID_b898d4fd_b5b3_4ffc_8694_0259864ffcf8,
                &v23);
        v12 = v16;
        if ( v16 < 0 )
        {
          v20 = 267;
        }
        else
        {
          v17 = v23;
          v18 = *(__int64 (__fastcall **)(__int64, _QWORD, _QWORD, _QWORD, _DWORD *, int, int, int, unsigned int, _QWORD, __int64 *))(*(_QWORD *)v23 + 48LL);
          if ( v22 )
          {
            (*(void (__fastcall **)(__int64))(*(_QWORD *)v22 + 16LL))(v22);
          }
          v16 = v18(v17, 0LL, 0LL, 0LL, v24, 1, 1, v11, v11 | 0x420000u, 0LL, &v22);
          v12 = v16;
          if ( v16 < 0 )
          {
            v20 = 279;
          }
          else
          {
            wil::com_ptr_t<IDXGISwapChain1,wil::err_returncode_policy>::reset((__int64 *)&v21);
            v16 = (**(__int64 (__fastcall ***)(__int64, GUID *, struct ID3D11Texture2D **))v22)(
                    v22,
                    &GUID_6f15aaf2_d208_4e89_9ab4_489535d34f9c,
                    &v21);
            v12 = v16;
            if ( v16 >= 0 )
            {
              ((void (__fastcall *)(struct ID3D11Texture2D *, const GUID *, _QWORD, _QWORD))v21->lpVtbl->SetPrivateData)(
                v21,
                &WKPDID_D3DDebugObjectName,
                *((unsigned int *)a2 + 14),
                *((_QWORD *)a2 + 6));
              *a3 = v21;
              v21 = 0LL;
LABEL_25:
              v6 = CD3DDevice::TranslateDXGIorD3DErrorInContext((__int64)this, v12, 5);
              goto LABEL_26;
            }
            v20 = 281;
          }
        }
        v13 = v16;
LABEL_24:
        MilInstrumentationCheckHR_MaybeFailFast(20, 0LL, 0, v13, v20, 0LL);
        goto LABEL_25;
      }
      v12 = -2003292288;
      v20 = 264;
    }
    v13 = v12;
    goto LABEL_24;
  }
  v6 = -2003292287;
  wil::details::in1diag3::Return_Hr(
    retaddr,
    232LL,
    (__int64)"onecoreuap\\windows\\dwm\\dwmcore\\hw\\global\\globald3ddevice.cpp",
    (const char *)0x88982F81LL);
LABEL_26:
  wil::com_ptr_t<ID3D11Resource,wil::err_returncode_policy>::~com_ptr_t<ID3D11Resource,wil::err_returncode_policy>((__int64 *)&v21);
  wil::com_ptr_t<ID3D11Resource,wil::err_returncode_policy>::~com_ptr_t<ID3D11Resource,wil::err_returncode_policy>(&v22);
  wil::com_ptr_t<ID3D11Resource,wil::err_returncode_policy>::~com_ptr_t<ID3D11Resource,wil::err_returncode_policy>(&v23);
  return v6;
}
