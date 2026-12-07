/*
 * XREFs of ?GatherSupportedTextureFormats@CD3DDevice@@AEAAJXZ
 * Callers:
 *     ?Init@CD3DDevice@@AEAAJPEAUIDXGIAdapter@@PEAUID3D11Device1@@@Z
 * Callees:
 *     ?CheckTextureFormatSupported@CD3DDevice@@AEAA_NW4DXGI_FORMAT@@@Z
 *     ?MilInstrumentationCheckHR_MaybeFailFast@@YAXKQEBJIJIPEAX@Z
 *     _guard_dispatch_icall$thunk$10345483385596137414
 */

__int64 __fastcall CD3DDevice::GatherSupportedTextureFormats(CD3DDevice *this)
{
  unsigned int v1; // ebp
  __int64 v3; // rcx
  bool v4; // di
  int *v5; // rdi
  int *v6; // rsi
  int v7; // eax
  int v8; // r14d
  int v9; // edi
  int v10; // edi
  unsigned int v12; // [rsp+20h] [rbp-28h]
  int v13; // [rsp+58h] [rbp+10h] BYREF

  v1 = 0;
  if ( CD3DDevice::CheckTextureFormatSupported(this, 61LL) )
  {
    *((_DWORD *)this + 270) = 61;
  }
  *((_DWORD *)this + 271) = CD3DDevice::CheckTextureFormatSupported(this, 65LL) != 0 ? 65 : 87;
  if ( !CD3DDevice::CheckTextureFormatSupported(this, 28LL) )
  {
    v12 = 762;
    goto LABEL_30;
  }
  *((_DWORD *)this + 272) = 28;
  if ( !CD3DDevice::CheckTextureFormatSupported(this, 87LL) )
  {
    v12 = 772;
    goto LABEL_30;
  }
  *((_DWORD *)this + 274) = 87;
  if ( !CD3DDevice::CheckTextureFormatSupported(this, 88LL) )
  {
    v12 = 791;
LABEL_30:
    v1 = -2003292288;
    MilInstrumentationCheckHR_MaybeFailFast(20, 0LL, 0, 0x88982F80, v12, 0LL);
    return v1;
  }
  v3 = *((_QWORD *)this + 68);
  *((_DWORD *)this + 275) = 88;
  v13 = 0;
  v4 = (*(int (__fastcall **)(__int64, __int64, int *, __int64))(*(_QWORD *)v3 + 264LL))(v3, 7LL, &v13, 4LL) >= 0 && v13;
  if ( CD3DDevice::CheckTextureFormatSupported(this, 2LL) && v4 )
  {
    *((_DWORD *)this + 280) = 2;
  }
  if ( CD3DDevice::CheckTextureFormatSupported(this, 10LL) && v4 )
  {
    v5 = (int *)((char *)this + 1120);
    v6 = (int *)((char *)this + 1112);
    *((_DWORD *)this + 278) = 10;
    if ( !*((_DWORD *)this + 280) )
    {
      *v5 = 10;
    }
  }
  else
  {
    v5 = (int *)((char *)this + 1120);
    v7 = *((_DWORD *)this + 280);
    v6 = (int *)((char *)this + 1112);
    if ( v7 )
    {
      *v6 = v7;
    }
    else
    {
      *v5 = 87;
      *v6 = 87;
    }
  }
  v8 = 11;
  if ( !CD3DDevice::CheckTextureFormatSupported(this, 11LL) )
  {
    v8 = *v5;
  }
  v9 = 24;
  *((_DWORD *)this + 279) = v8;
  if ( !CD3DDevice::CheckTextureFormatSupported(this, 24LL) )
  {
    v9 = *v6;
  }
  *((_DWORD *)this + 276) = v9;
  v10 = 67;
  if ( !CD3DDevice::CheckTextureFormatSupported(this, 67LL) )
  {
    v10 = *v6;
  }
  *((_DWORD *)this + 277) = v10;
  return v1;
}
