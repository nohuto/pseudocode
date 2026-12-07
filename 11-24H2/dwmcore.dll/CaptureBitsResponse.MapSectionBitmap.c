/*
 * XREFs of ?MapSectionBitmap@CaptureBitsResponse@@IEAAJXZ
 * Callers:
 *     ?OnPresentComplete@CaptureBitsResponse@@UEAAJXZ
 *     ?OnPresentComplete@VisualCaptureBitsResponse@@UEAAJXZ
 * Callees:
 *     ?HrCreateBitmapFromMemoryEx@@YAJIIAEBUPixelFormatInfo@@IIPEAEPEAUIUnknown@@PEAPEAVIBitmapSource@@@Z
 *     ?InternalQueryInterface@?$CMILCOMBaseT@VIBitmapSource@@V1@VCMilObjectDeleter@@@@IEAAJAEBU_GUID@@PEAPEAX@Z
 *     ?MilInstrumentationCheckHR_MaybeFailFast@@YAXKQEBJIJIPEAX@Z
 *     ?reset@?$com_ptr_t@UIDXGISwapChain1@@Uerr_returncode_policy@wil@@@wil@@QEAAXXZ
 *     _guard_dispatch_icall$thunk$10345483385596137414
 *     memset_0
 */

__int64 __fastcall CaptureBitsResponse::MapSectionBitmap(CaptureBitsResponse *this)
{
  void *v2; // rax
  unsigned __int8 *v3; // rax
  unsigned int v4; // r10d
  unsigned int v5; // r9d
  unsigned int v6; // edx
  signed __int32 v7; // eax
  CSystemMemoryBitmap *v8; // rbx
  signed __int32 v9; // edi
  __int64 *v10; // rsi
  __int64 (__fastcall *v11)(CSystemMemoryBitmap *, const struct _GUID *, void **); // rax
  signed __int32 Interface; // eax
  signed __int32 LastError; // eax
  CSystemMemoryBitmap *v15; // [rsp+50h] [rbp+8h] BYREF

  SetLastError(0);
  v2 = MapViewOfFile(*((HANDLE *)this + 238), 2u, 0, 0, *((unsigned int *)this + 480));
  *((_QWORD *)this + 239) = v2;
  if ( v2 )
  {
    memset_0(v2, 0, *((unsigned int *)this + 480));
    v3 = (unsigned __int8 *)*((_QWORD *)this + 239);
    v4 = *((_DWORD *)this + 480);
    v5 = *((_DWORD *)this + 481);
    v6 = *((_DWORD *)this + 472);
    v15 = 0LL;
    v7 = HrCreateBitmapFromMemoryEx(
           *((_DWORD *)this + 471),
           v6,
           (CaptureBitsResponse *)((char *)this + 1892),
           v5,
           v4,
           v3,
           0LL,
           &v15);
    v8 = v15;
    v9 = v7;
    if ( v7 < 0 )
    {
      MilInstrumentationCheckHR_MaybeFailFast(20, 0LL, 0, v7, 0x10Du, 0LL);
    }
    else
    {
      v10 = (__int64 *)((char *)this + 1928);
      wil::com_ptr_t<IDXGISwapChain1,wil::err_returncode_policy>::reset(v10);
      v11 = **(__int64 (__fastcall ***)(CSystemMemoryBitmap *, const struct _GUID *, void **))v8;
      if ( v11 == CMILCOMBaseT<IBitmapSource,IBitmapSource,CMilObjectDeleter>::InternalQueryInterface )
      {
        Interface = CMILCOMBaseT<IBitmapSource,IBitmapSource,CMilObjectDeleter>::InternalQueryInterface(
                      v8,
                      &GUID_14d094dc_1246_4784_b811_74305a3ecec8,
                      (void **)v10);
      }
      else
      {
        Interface = v11(v8, &GUID_14d094dc_1246_4784_b811_74305a3ecec8, (void **)v10);
      }
      v9 = Interface;
      if ( Interface < 0 )
      {
        MilInstrumentationCheckHR_MaybeFailFast(20, 0LL, 0, Interface, 0x110u, 0LL);
      }
    }
    if ( v8 )
    {
      (*(void (__fastcall **)(CSystemMemoryBitmap *))(*(_QWORD *)v8 + 16LL))(v8);
    }
  }
  else
  {
    LastError = GetLastError();
    v9 = LastError;
    if ( LastError > 0 )
    {
      v9 = (unsigned __int16)LastError | 0x80070000;
    }
    if ( v9 >= 0 )
    {
      v9 = -2003304445;
    }
    MilInstrumentationCheckHR_MaybeFailFast(20, 0LL, 0, v9, 0x100u, 0LL);
  }
  return (unsigned int)v9;
}
