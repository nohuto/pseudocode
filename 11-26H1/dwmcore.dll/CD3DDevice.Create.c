/*
 * XREFs of ?Create@CD3DDevice@@KAJPEAUIDXGIAdapter@@PEAPEAV1@@Z
 * Callers:
 *     ?CreateNewDevice@CDeviceManager@@AEAAJU_LUID@@PEAPEAVCD3DDevice@@@Z
 * Callees:
 *     ??0CD3DDevice@@AEAA@_N0W4D3D_FEATURE_LEVEL@@W4_QAI_DRIVERVERSION@@T_LARGE_INTEGER@@@Z
 *     ??4?$com_ptr_t@VCD3DDevice@@Uerr_returncode_policy@wil@@@wil@@QEAAAEAV01@PEAVCD3DDevice@@@Z
 *     ?AllocClear@DefaultHeap@@SAPEAX_K@Z
 *     ?CreateD3D11Device@CD3DDevice@@KAJPEAUIDXGIAdapter@@PEA_N1PEAW4D3D_FEATURE_LEVEL@@PEAW4_QAI_DRIVERVERSION@@PEAT_LARGE_INTEGER@@PEAPEAUID3D11Device1@@@Z
 *     ?Init@CD3DDevice@@AEAAJPEAUIDXGIAdapter@@PEAUID3D11Device1@@@Z
 *     ?MilInstrumentationCheckHR_MaybeFailFast@@YAXKQEBJIJIPEAX@Z
 *     ?Release@CD3DDevice@@UEAAKXZ
 *     _guard_dispatch_icall$thunk$10345483385596137414
 */

__int64 __fastcall CD3DDevice::Create(struct IDXGIAdapter *a1, struct CD3DDevice **a2)
{
  CD3DDevice *v2; // rbx
  signed __int32 v5; // edi
  unsigned int v6; // eax
  volatile signed __int32 *v8; // rax
  struct CD3DDevice *v9; // rax
  enum D3D_FEATURE_LEVEL v10; // [rsp+40h] [rbp-20h] BYREF
  struct ID3D11Device1 *v11; // [rsp+48h] [rbp-18h] BYREF
  union _LARGE_INTEGER v12; // [rsp+50h] [rbp-10h] BYREF
  CD3DDevice *v13; // [rsp+58h] [rbp-8h] BYREF
  bool v14; // [rsp+98h] [rbp+38h] BYREF
  bool v15; // [rsp+A0h] [rbp+40h] BYREF
  int v16; // [rsp+A8h] [rbp+48h] BYREF

  v2 = 0LL;
  *a2 = 0LL;
  v13 = 0LL;
  v15 = 0;
  v14 = 0;
  v10 = 0;
  v16 = 0;
  v12.QuadPart = 0LL;
  v11 = 0LL;
  v5 = CD3DDevice::CreateD3D11Device(a1, &v15, &v14, &v10, (enum _QAI_DRIVERVERSION *)&v16, &v12, &v11);
  if ( v5 < 0 )
  {
    v6 = 378;
LABEL_3:
    MilInstrumentationCheckHR_MaybeFailFast(20, &dword_18035C0C8, 2u, v5, v6, 0LL);
    v5 = -2003304307;
    goto LABEL_4;
  }
  v8 = (volatile signed __int32 *)DefaultHeap::AllocClear(0x9B0uLL);
  if ( v8 )
  {
    v8 = (volatile signed __int32 *)CD3DDevice::CD3DDevice((__int64)v8, v15, v14, (unsigned int)v10, v16, v12.QuadPart);
  }
  wil::com_ptr_t<CD3DDevice,wil::err_returncode_policy>::operator=(&v13, v8);
  v2 = v13;
  if ( !v13 )
  {
    v5 = -2147024882;
    v6 = 385;
    goto LABEL_3;
  }
  v5 = CD3DDevice::Init(v13, a1, v11);
  if ( v5 < 0 )
  {
    v6 = 387;
    goto LABEL_3;
  }
  v9 = v2;
  v2 = 0LL;
  *a2 = v9;
LABEL_4:
  if ( v2 )
  {
    CD3DDevice::Release(v2);
  }
  if ( v11 )
  {
    ((void (__fastcall *)(struct ID3D11Device1 *))v11->lpVtbl->Release)(v11);
  }
  return (unsigned int)v5;
}
