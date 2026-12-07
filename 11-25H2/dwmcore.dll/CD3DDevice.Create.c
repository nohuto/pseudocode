/*
 * XREFs of ?Create@CD3DDevice@@KAJPEAUIDXGIAdapter@@PEAPEAV1@@Z
 * Callers:
 *     ?CreateNewDevice@CDeviceManager@@AEAAJU_LUID@@PEAPEAVCD3DDevice@@@Z
 * Callees:
 *     ??0CD3DDevice@@AEAA@_NW4D3D_FEATURE_LEVEL@@W4_QAI_DRIVERVERSION@@T_LARGE_INTEGER@@@Z
 *     ??4?$com_ptr_t@VCD3DDevice@@Uerr_returncode_policy@wil@@@wil@@QEAAAEAV01@PEAVCD3DDevice@@@Z
 *     ?AllocClear@DefaultHeap@@SAPEAX_K@Z
 *     ?CreateD3D11Device@CD3DDevice@@KAJPEAUIDXGIAdapter@@PEA_NPEAW4D3D_FEATURE_LEVEL@@PEAW4_QAI_DRIVERVERSION@@PEAT_LARGE_INTEGER@@PEAPEAUID3D11Device1@@@Z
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
  struct ID3D11Device1 *v10; // [rsp+30h] [rbp-20h] BYREF
  union _LARGE_INTEGER v11; // [rsp+38h] [rbp-18h] BYREF
  CD3DDevice *v12; // [rsp+40h] [rbp-10h] BYREF
  bool v13; // [rsp+88h] [rbp+38h] BYREF
  unsigned int v14; // [rsp+90h] [rbp+40h] BYREF
  enum D3D_FEATURE_LEVEL v15; // [rsp+98h] [rbp+48h] BYREF

  v2 = 0LL;
  *a2 = 0LL;
  v15 = 0;
  v14 = 0;
  v11.QuadPart = 0LL;
  v10 = 0LL;
  v12 = 0LL;
  v13 = 0;
  v5 = CD3DDevice::CreateD3D11Device(a1, &v13, &v15, (enum _QAI_DRIVERVERSION *)&v14, &v11, &v10);
  if ( v5 < 0 )
  {
    v6 = 373;
LABEL_3:
    MilInstrumentationCheckHR_MaybeFailFast(20, &dword_180342840, 2u, v5, v6, 0LL);
    v5 = -2003304307;
    goto LABEL_4;
  }
  v8 = (volatile signed __int32 *)DefaultHeap::AllocClear(0x9A0uLL);
  if ( v8 )
  {
    v8 = (volatile signed __int32 *)CD3DDevice::CD3DDevice((__int64)v8, v13, (unsigned int)v15, v14, v11.QuadPart);
  }
  wil::com_ptr_t<CD3DDevice,wil::err_returncode_policy>::operator=(&v12, v8);
  v2 = v12;
  if ( !v12 )
  {
    v5 = -2147024882;
    v6 = 379;
    goto LABEL_3;
  }
  v5 = CD3DDevice::Init(v12, a1, v10);
  if ( v5 < 0 )
  {
    v6 = 381;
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
  if ( v10 )
  {
    ((void (__fastcall *)(struct ID3D11Device1 *))v10->lpVtbl->Release)(v10);
  }
  return (unsigned int)v5;
}
