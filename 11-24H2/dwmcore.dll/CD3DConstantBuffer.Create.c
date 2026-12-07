/*
 * XREFs of ?Create@CD3DConstantBuffer@@SAJPEAVCD3DDevice@@IW4D3D11_USAGE@@PEBXPEAPEAV1@@Z
 * Callers:
 *     ?CreateResource@CRenderingTechnique@@QEAAJPEAVCD3DDevice@@PEAPEAVCD3DConstantBuffer@@@Z
 *     ?SetScratchConstantBuffer@CSurfaceShaderComposer@@QEAAJV?$span@$$CBE$0?0@gsl@@I@Z
 * Callees:
 *     ??0CMILPoolResource@@IEAA@PEAVIMILPoolManager@@@Z
 *     ?AddReference@CMILRefCountImpl@@IEAAKXZ
 *     ?Initialize@CD3DConstantBuffer@@IEAAJPEAVCD3DResourceManager@@IPEAUID3D11Buffer@@@Z
 *     ?InternalRelease@?$CMILRefCountBaseT@VIDeviceResource@@VCMilObjectDeleter@@@@IEAAKXZ
 *     ?MilInstrumentationCheckHR_MaybeFailFast@@YAXKQEBJIJIPEAX@Z
 *     ?TranslateDXGIorD3DErrorInContext@CD3DDevice@@QEAAJJW4Enum@DXGIFunctionContext@@@Z
 *     __security_check_cookie
 *     _guard_dispatch_icall$thunk$10345483385596137414
 *     memset_0
 *     MIDL_user_allocate
 */

__int64 __fastcall CD3DConstantBuffer::Create(
        struct CD3DDevice *a1,
        int a2,
        enum D3D11_USAGE a3,
        const void *a4,
        struct CD3DConstantBuffer **a5)
{
  char *v8; // rax
  char *v9; // rbx
  struct IMILPoolManager *v10; // rdx
  signed __int32 v11; // eax
  int v12; // edi
  signed __int32 v13; // eax
  unsigned int v14; // edi
  unsigned int v16; // [rsp+20h] [rbp-50h]
  struct ID3D11Buffer *v17; // [rsp+30h] [rbp-40h] BYREF
  _QWORD v18[2]; // [rsp+38h] [rbp-38h] BYREF
  _DWORD v19[4]; // [rsp+48h] [rbp-28h] BYREF
  __int64 v20; // [rsp+58h] [rbp-18h]

  v17 = 0LL;
  v8 = (char *)MIDL_user_allocate(0x90uLL);
  v9 = v8;
  if ( v8 )
  {
    memset_0(v8, 0, 0x90uLL);
    CMILPoolResource::CMILPoolResource((CMILPoolResource *)v9, v10);
    *((_QWORD *)v9 + 6) = 0LL;
    *((_QWORD *)v9 + 7) = 0LL;
    *((_QWORD *)v9 + 8) = 0LL;
    *(_QWORD *)v9 = &CD3DConstantBuffer::`vftable';
    *((_WORD *)v9 + 58) = 0;
    v9[118] = 0;
    *((_DWORD *)v9 + 28) = 0;
    *((_QWORD *)v9 + 10) = 0LL;
    *((_QWORD *)v9 + 12) = 0LL;
    *((_QWORD *)v9 + 13) = 0LL;
    *((_QWORD *)v9 + 15) = 0LL;
    *((_DWORD *)v9 + 32) = 0;
    CMILRefCountImpl::AddReference((CMILRefCountImpl *)(v9 + 8));
    v18[0] = a4;
    v19[2] = 4;
    v19[0] = a2;
    v19[1] = 2;
    v20 = 0LL;
    v19[3] = 0x10000;
    v18[1] = 0LL;
    v17 = 0LL;
    if ( *((_DWORD *)a1 + 278) )
    {
      v12 = -2003304307;
      MilInstrumentationCheckHR_MaybeFailFast(20, 0LL, 0, 0x8898008D, 0x62Eu, 0LL);
    }
    else
    {
      v11 = (*(__int64 (__fastcall **)(_QWORD, _DWORD *, unsigned __int64, struct ID3D11Buffer **))(**((_QWORD **)a1 + 69)
                                                                                                  + 24LL))(
              *((_QWORD *)a1 + 69),
              v19,
              (unsigned __int64)v18 & -(__int64)(a4 != 0LL),
              &v17);
      v12 = v11;
      if ( v11 < 0 )
      {
        MilInstrumentationCheckHR_MaybeFailFast(20, 0LL, 0, v11, 0x632u, 0LL);
      }
    }
    v13 = CD3DDevice::TranslateDXGIorD3DErrorInContext((__int64)a1, v12, 0);
    v14 = v13;
    if ( v13 < 0 )
    {
      v16 = 49;
    }
    else
    {
      v13 = CD3DConstantBuffer::Initialize((CD3DConstantBuffer *)v9, (struct CD3DDevice *)((char *)a1 + 1120), a2, v17);
      v14 = v13;
      if ( v13 >= 0 )
      {
        *a5 = (struct CD3DConstantBuffer *)v9;
        v9 = 0LL;
        goto LABEL_8;
      }
      v16 = 51;
    }
    MilInstrumentationCheckHR_MaybeFailFast(20, 0LL, 0, v13, v16, 0LL);
  }
  else
  {
    v14 = -2147024882;
    v9 = 0LL;
    MilInstrumentationCheckHR_MaybeFailFast(20, 0LL, 0, 0x8007000E, 0x1Du, 0LL);
  }
LABEL_8:
  if ( v17 )
  {
    ((void (__fastcall *)(struct ID3D11Buffer *))v17->lpVtbl->Release)(v17);
  }
  if ( v9 )
  {
    CMILRefCountBaseT<IDeviceResource,CMilObjectDeleter>::InternalRelease((struct CMILPoolResource *)v9);
  }
  return v14;
}
