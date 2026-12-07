/*
 * XREFs of ?Create@CD3DPixelShader@@SAJPEAVCD3DDevice@@PEBX_KPEAPEAV1@@Z
 * Callers:
 *     ?CreateResource@CLinkedShader@@QEAAJPEAVCD3DDevice@@PEAPEAVCD3DPixelShader@@@Z
 *     ?GetShaders@CRenderingTechnique@@QEAAJPEAVCD3DDevice@@AEBUShaderLinkingConfig@@PEAIPEAPEAUID3D11PixelShader@@@Z
 *     ?GetShadersNoRef@CLinkedShader@@QEAAJPEAVCD3DDevice@@PEAIPEAPEAUID3D11PixelShader@@@Z
 * Callees:
 *     ??0CD3DResource@@IEAA@_N@Z
 *     ??2@YAPEAX_K@Z
 *     ?CreatePixelShader@CD3DDevice@@QEAAJPEBX_KPEAUID3D11ClassLinkage@@PEAPEAUID3D11PixelShader@@@Z
 *     ?Initialize@CD3DPixelShader@@IEAAJPEAVCD3DResourceManager@@IPEAUID3D11PixelShader@@@Z
 *     ?MilInstrumentationCheckHR_MaybeFailFast@@YAXKQEBJIJIPEAX@Z
 *     _guard_dispatch_icall$thunk$10345483385596137414
 *     McTemplateU0t_EventWriteTransfer
 */

__int64 __fastcall CD3DPixelShader::Create(
        struct CD3DDevice *this,
        const void *a2,
        __int64 a3,
        struct CD3DPixelShader **a4)
{
  CD3DResource *v8; // rax
  CD3DResource *v9; // rbx
  __int64 v10; // rdx
  void (__fastcall *v11)(CD3DResource *); // rax
  struct ID3D11ClassLinkage *v12; // r9
  signed __int32 v13; // eax
  unsigned int v14; // edi
  unsigned int v16; // [rsp+20h] [rbp-28h]
  struct ID3D11PixelShader *v17; // [rsp+30h] [rbp-18h] BYREF

  v17 = 0LL;
  if ( (Microsoft_Windows_Dwm_CoreEnableBits & 0x10) != 0 )
  {
    McTemplateU0t_EventWriteTransfer(&Microsoft_Windows_Dwm_Core_Provider_Context, &EVTDESC_D3DSHADER_CREATE_Start, 1LL);
  }
  v8 = (CD3DResource *)operator new(0x80uLL);
  v9 = v8;
  if ( v8 )
  {
    CD3DResource::CD3DResource(v8, 0LL);
    *((_QWORD *)v9 + 15) &= v10;
    v11 = (void (__fastcall *)(CD3DResource *))*(&CD3DPixelShader::`vftable' + 1);
    *(_QWORD *)v9 = &CD3DPixelShader::`vftable';
    v11(v9);
    v13 = CD3DDevice::CreatePixelShader(this, a2, a3, v12, &v17);
    v14 = v13;
    if ( v13 < 0 )
    {
      v16 = 45;
    }
    else
    {
      v13 = CD3DPixelShader::Initialize(v9, (struct CD3DDevice *)((char *)this + 1120), a3, v17);
      v14 = v13;
      if ( v13 >= 0 )
      {
        *a4 = v9;
        v9 = 0LL;
        goto LABEL_7;
      }
      v16 = 47;
    }
    MilInstrumentationCheckHR_MaybeFailFast(20, 0LL, 0, v13, v16, 0LL);
  }
  else
  {
    v9 = 0LL;
    v14 = -2147024882;
    MilInstrumentationCheckHR_MaybeFailFast(20, 0LL, 0, 0x8007000E, 0x25u, 0LL);
  }
LABEL_7:
  if ( (Microsoft_Windows_Dwm_CoreEnableBits & 0x10) != 0 )
  {
    McTemplateU0t_EventWriteTransfer(&Microsoft_Windows_Dwm_Core_Provider_Context, &EVTDESC_D3DSHADER_CREATE_Stop, 1LL);
  }
  if ( v17 )
  {
    ((void (__fastcall *)(struct ID3D11PixelShader *))v17->lpVtbl->Release)(v17);
  }
  if ( v9 )
  {
    (*(void (__fastcall **)(CD3DResource *))(*(_QWORD *)v9 + 16LL))(v9);
  }
  return v14;
}
