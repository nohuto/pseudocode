/*
 * XREFs of ?FillLanczosUpBuffer@@YAJPEAVCSurfaceShaderComposer@@IIII@Z
 * Callers:
 *     ?RenderLanczos@CResampleLayer@@AEAAJPEAVCSurfaceShaderComposer@@PEAUID3D11RenderTargetView@@_NAEBUD3D11_VIEWPORT@@@Z
 * Callees:
 *     ?MilInstrumentationCheckHR_MaybeFailFast@@YAXKQEBJIJIPEAX@Z
 *     ?SetScratchConstantBuffer@CSurfaceShaderComposer@@QEAAJV?$span@$$CBE$0?0@gsl@@I@Z
 *     __security_check_cookie
 */

__int64 __fastcall FillLanczosUpBuffer(struct CSurfaceShaderComposer *a1, int a2, int a3, int a4, signed int a5)
{
  signed __int32 v5; // eax
  unsigned __int32 v6; // ebx
  _QWORD v8[2]; // [rsp+30h] [rbp-48h] BYREF
  __int64 v9; // [rsp+40h] [rbp-38h] BYREF
  float v10; // [rsp+48h] [rbp-30h]
  float v11; // [rsp+4Ch] [rbp-2Ch]
  float v12; // [rsp+50h] [rbp-28h]
  float v13; // [rsp+54h] [rbp-24h]
  __int64 v14; // [rsp+58h] [rbp-20h]

  v9 = 0LL;
  v14 = 0LL;
  v8[0] = 32LL;
  v10 = (float)a2;
  v11 = (float)a3;
  v8[1] = &v9;
  v12 = (float)a4;
  v13 = (float)a5;
  v5 = CSurfaceShaderComposer::SetScratchConstantBuffer((__int64)a1, (__int64)v8, 0);
  v6 = v5;
  if ( v5 < 0 )
  {
    MilInstrumentationCheckHR_MaybeFailFast(20, 0LL, 0, v5, 0x1Fu, 0LL);
  }
  return v6;
}
