/*
 * XREFs of ?GetD3DSamplerStateNoRef@CD3DDevice@@QEAAJUSamplerMode@@PEAPEAUID3D11SamplerState@@@Z
 * Callers:
 *     ?RunShader@CSurfaceShaderComposer@@QEAAJPEBXIPEAPEAUID3D11ShaderResourceView@@IAEBUD3D11_VIEWPORT@@W4Enum@BlendMode@@AEBV?$span@USamplerMode@@$0?0@gsl@@_NPEAUID3D11RenderTargetView@@PEAUID3D11PixelShader@@PEBUtagRECT@@5@Z
 *     ?SetStateOnDevice@CBrushRenderingEffect@@UEBAJPEAVCD3DBatchExecutionContext@@PEAI@Z
 *     ?SetStateOnDevice@CCommonRenderingEffect@@UEBAJPEAVCD3DBatchExecutionContext@@PEAI@Z
 *     ?SetStateOnDevice@CProjectedShadowRenderingEffect@@UEBAJPEAVCD3DBatchExecutionContext@@PEAI@Z
 * Callees:
 *     ?MilInstrumentationCheckHR_MaybeFailFast@@YAXKQEBJIJIPEAX@Z
 *     ?ToD3D11TextureAddressMode@ExtendMode@@YA?AW4D3D11_TEXTURE_ADDRESS_MODE@@W4Enum@1@@Z
 *     __security_check_cookie
 *     _guard_dispatch_icall$thunk$10345483385596137414
 */

__int64 __fastcall CD3DDevice::GetD3DSamplerStateNoRef(__int64 a1, unsigned __int8 *a2, _QWORD *a3)
{
  unsigned __int32 v4; // edi
  __int64 v5; // rbx
  int v7; // eax
  int v8; // eax
  char v9; // r8
  int v10; // eax
  __int64 v11; // r11
  __int64 *v12; // rcx
  __int64 v13; // rax
  signed __int32 v14; // eax
  __int16 v15; // [rsp+30h] [rbp-68h]
  _DWORD v16[3]; // [rsp+40h] [rbp-58h] BYREF
  __int64 v17; // [rsp+4Ch] [rbp-4Ch]
  int v18; // [rsp+54h] [rbp-44h]
  int v19; // [rsp+58h] [rbp-40h]
  __int128 v20; // [rsp+5Ch] [rbp-3Ch]
  int v21; // [rsp+6Ch] [rbp-2Ch]
  int v22; // [rsp+70h] [rbp-28h]

  v4 = 0;
  v5 = a1 + 8 * (a2[2] + 4 * (a2[1] + 4LL * *a2));
  if ( *(_QWORD *)(v5 + 2040) )
  {
    goto LABEL_2;
  }
  if ( HIBYTE(*(_WORD *)a2) && a2[2] )
  {
    v7 = 37120;
  }
  else
  {
    v7 = 37632;
  }
  if ( *(_DWORD *)(a1 + 624) >= v7 )
  {
    v15 = *(_WORD *)a2;
    if ( (unsigned __int8)*(_WORD *)a2 == 2 || (unsigned __int8)*(_WORD *)a2 )
    {
      v8 = 21;
    }
    else
    {
      v8 = 0;
    }
    v16[0] = v8;
    v16[1] = ExtendMode::ToD3D11TextureAddressMode(SHIBYTE(v15));
    v10 = ExtendMode::ToD3D11TextureAddressMode(v9);
    v12 = *(__int64 **)(v11 + 544);
    v16[2] = v10;
    v17 = 3LL;
    v18 = 1;
    v19 = 8;
    v20 = 0LL;
    v21 = 0;
    v22 = 2139095039;
    v13 = *v12;
    *(_QWORD *)(v5 + 2040) = 0LL;
    v14 = (*(__int64 (__fastcall **)(__int64 *, _DWORD *, __int64))(v13 + 184))(v12, v16, v5 + 2040);
    v4 = v14;
    if ( v14 < 0 )
    {
      MilInstrumentationCheckHR_MaybeFailFast(20, 0LL, 0, v14, 0xB85u, 0LL);
      return v4;
    }
LABEL_2:
    *a3 = *(_QWORD *)(v5 + 2040);
    return v4;
  }
  MilInstrumentationCheckHR_MaybeFailFast(20, 0LL, 0, 0x80070057, 0xB80u, 0LL);
  return 2147942487LL;
}
