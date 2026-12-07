/*
 * XREFs of ?GetFragmentsModuleNoRef@CShaderLinkingGraphBuilder@@SAJW4D3DShaderProfileVersion@@PEAPEAUID3D11Module@@@Z
 * Callers:
 *     ?LinkCompositingShader@@YAJW4D3DShaderProfileVersion@@V?$span@$$CBUPixelFormatInfo@@$0?0@gsl@@W4DXGI_COLOR_SPACE_TYPE@@PEAPEAUID3D10Blob@@@Z
 *     LoadShaderBody
 *     PrepareSamplers
 *     UseFragmentsModuleNoRef
 * Callees:
 *     ?MilInstrumentationCheckHR_MaybeFailFast@@YAXKQEBJIJIPEAX@Z
 */

__int64 __fastcall CShaderLinkingGraphBuilder::GetFragmentsModuleNoRef(char a1, struct ID3D11Module **a2)
{
  unsigned int v2; // ebx
  struct ID3D11Module *v4; // rax
  HRESULT v6; // eax
  unsigned int v7; // [rsp+20h] [rbp-18h]

  v2 = 0;
  if ( !a1 )
  {
    v4 = qword_18044D5B8;
    if ( qword_18044D5B8 )
    {
      goto LABEL_4;
    }
    v6 = D3DLoadModule(&unk_1803E08A0, 0x266A2uLL, &qword_18044D5B8);
    v2 = v6;
    if ( v6 >= 0 )
    {
      v4 = qword_18044D5B8;
      goto LABEL_4;
    }
    v7 = 294;
    goto LABEL_18;
  }
  if ( a1 == 1 )
  {
    v4 = qword_18044D5B0;
    if ( qword_18044D5B0 )
    {
      goto LABEL_4;
    }
    v6 = D3DLoadModule(&unk_180388540, 0x38112uLL, &qword_18044D5B0);
    v2 = v6;
    if ( v6 >= 0 )
    {
      v4 = qword_18044D5B0;
      goto LABEL_4;
    }
    v7 = 306;
LABEL_18:
    MilInstrumentationCheckHR_MaybeFailFast(20, 0LL, 0, v6, v7, 0LL);
    return v2;
  }
  if ( a1 != 2 )
  {
    v2 = -2147024809;
    MilInstrumentationCheckHR_MaybeFailFast(20, 0LL, 0, 0x80070057, 0x146u, 0LL);
    return v2;
  }
  v4 = ppModule;
  if ( !ppModule )
  {
    v6 = D3DLoadModule(&unk_18035FFE0, 0x2850EuLL, &ppModule);
    v2 = v6;
    if ( v6 >= 0 )
    {
      v4 = ppModule;
      goto LABEL_4;
    }
    v7 = 318;
    goto LABEL_18;
  }
LABEL_4:
  *a2 = v4;
  return v2;
}
