/*
 * XREFs of ?UpdateGradientStrip@CAtlasTexture@@QEAAXPEBVCAtlasEntry@@V?$span@$$CBE$0?0@gsl@@@Z
 * Callers:
 *     ?GenerateWhitePixel@CAtlasTexture@@AEAAXXZ
 *     ?Write@CAtlasEntry@@QEAAJV?$span@$$CBE$0?0@gsl@@@Z
 * Callees:
 *     ?FreeMemory@CRegion@FastRegion@@IEAAXXZ
 *     ?GetDeviceTexture@CAtlasTexture@@AEBAXPEAPEAVIDeviceTexture@@@Z
 *     ?GetPixelFormatSize@@YAEW4DXGI_FORMAT@@@Z
 *     ?UpdateSubresource@CD3DDevice@@QEAAXPEAUID3D11Resource@@PEBUtagRECT@@PEBXI_N@Z
 *     __security_check_cookie
 *     _guard_dispatch_icall$thunk$10345483385596137414
 *     McTemplateU0qqqq_EventWriteTransfer
 */

void __fastcall CAtlasTexture::UpdateGradientStrip(CAtlasTexture *a1, __int64 a2, __int64 a3)
{
  void (__fastcall ***v6)(_QWORD, GUID *, struct ID3D11Resource **); // rsi
  int *v7; // rax
  unsigned int v8; // esi
  unsigned int v9; // r14d
  __int64 v10; // rdx
  CD3DDevice *v11; // rax
  __int64 v12; // r9
  void (__fastcall *v13)(__int64, FastRegion::CRegion **); // r10
  _DWORD *v14; // rax
  struct IDeviceTexture *v15; // [rsp+30h] [rbp-69h] BYREF
  struct ID3D11Resource *v16; // [rsp+38h] [rbp-61h] BYREF
  struct tagRECT v17; // [rsp+40h] [rbp-59h] BYREF
  _DWORD v18[4]; // [rsp+50h] [rbp-49h] BYREF
  FastRegion::CRegion *v19; // [rsp+60h] [rbp-39h] BYREF
  _DWORD v20[18]; // [rsp+68h] [rbp-31h] BYREF
  _BYTE v21[16]; // [rsp+B0h] [rbp+17h] BYREF

  v15 = 0LL;
  CAtlasTexture::GetDeviceTexture(a1, &v15);
  v16 = 0LL;
  v6 = (void (__fastcall ***)(_QWORD, GUID *, struct ID3D11Resource **))(*(__int64 (__fastcall **)(struct IDeviceTexture *, _QWORD))(*(_QWORD *)v15 + 120LL))(
                                                                          v15,
                                                                          0LL);
  if ( v16 )
  {
    ((void (__fastcall *)(struct ID3D11Resource *))v16->lpVtbl->Release)(v16);
  }
  (**v6)(v6, &GUID_dc8e63f3_d12b_4952_b47b_5e45026a862d, &v16);
  v7 = (int *)(*(__int64 (__fastcall **)(char *, _BYTE *))(*((_QWORD *)v15 + 1) + 24LL))((char *)v15 + 8, v21);
  v8 = GetPixelFormatSize(*v7) >> 3;
  (*(void (__fastcall **)(struct IDeviceTexture *, _DWORD *))(*(_QWORD *)v15 + 88LL))(v15, v18);
  v9 = *(_DWORD *)a3;
  v17.left = 0;
  if ( v9 >= v18[0] * v8 )
  {
    v9 = v18[0] * v8;
  }
  v17.top = *(_DWORD *)(a2 + 16);
  v17.bottom = v17.top + 1;
  v10 = v9 % v8;
  v17.right = v9 / v8;
  if ( (Microsoft_Windows_Dwm_CoreEnableBits & 0x20) != 0 )
  {
    v14 = (_DWORD *)(*(__int64 (__fastcall **)(char *, _BYTE *))(*((_QWORD *)v15 + 1) + 24LL))((char *)v15 + 8, v21);
    McTemplateU0qqqq_EventWriteTransfer(
      &Microsoft_Windows_Dwm_Core_Provider_Context,
      &EVTDESC_ETWGUID_BITMAPCOPYEVENT,
      v9 / v8,
      1,
      *v14,
      v8);
  }
  v11 = (CD3DDevice *)(*(__int64 (__fastcall **)(struct IDeviceTexture *, __int64))(*(_QWORD *)v15 + 40LL))(v15, v10);
  CD3DDevice::UpdateSubresource(v11, v16, &v17, *(const void **)(a3 + 8), v9, 1);
  v12 = *((_QWORD *)a1 + 1);
  v13 = *(void (__fastcall **)(__int64, FastRegion::CRegion **))(*(_QWORD *)(v12 + 8) + 80LL);
  v19 = (FastRegion::CRegion *)v20;
  if ( v17.left >= v17.right || v17.top >= v17.bottom )
  {
    v20[0] = 0;
  }
  else
  {
    v20[3] = v17.top;
    v20[4] = 16;
    v20[6] = 16;
    v20[0] = 2;
    v20[1] = v17.left;
    v20[2] = v17.right;
    v20[7] = v17.left;
    v20[8] = v17.right;
    v20[5] = v17.bottom;
  }
  v13(v12 + 8, &v19);
  FastRegion::CRegion::FreeMemory(&v19);
  if ( v16 )
  {
    ((void (__fastcall *)(struct ID3D11Resource *))v16->lpVtbl->Release)(v16);
  }
  if ( v15 )
  {
    (*(void (__fastcall **)(struct IDeviceTexture *))(*(_QWORD *)v15 + 16LL))(v15);
  }
}
