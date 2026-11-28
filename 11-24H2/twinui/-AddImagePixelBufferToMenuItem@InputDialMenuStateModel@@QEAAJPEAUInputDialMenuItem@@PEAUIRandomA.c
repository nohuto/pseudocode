/*
 * XREFs of ?AddImagePixelBufferToMenuItem@InputDialMenuStateModel@@QEAAJPEAUInputDialMenuItem@@PEAUIRandomAccessStreamReference@Streams@Storage@Windows@@@Z @ 0x1800A30A4
 * Callers:
 *     ?AddIconEntryToCustomMenuSection@InputDialMenuStateModel@@QEAAJPEAUHWND__@@IIPEBGPEAUIRandomAccessStreamReference@Streams@Storage@Windows@@I@Z @ 0x180235078 (-AddIconEntryToCustomMenuSection@InputDialMenuStateModel@@QEAAJPEAUHWND__@@IIPEBGPEAUIRandomAcce.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x18000D2E4 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     ?InternalRelease@?$ComPtr@UIProjectCharmSession@@@WRL@Microsoft@@IEAAKXZ @ 0x1800130A8 (-InternalRelease@-$ComPtr@UIProjectCharmSession@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x1800239C4 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     memset_0 @ 0x180111F9C (memset_0.c)
 *     ??$_Resize_reallocate@U_Value_init_tag@std@@@?$vector@EV?$allocator@E@std@@@std@@AEAAX_KAEBU_Value_init_tag@1@@Z @ 0x180234474 (--$_Resize_reallocate@U_Value_init_tag@std@@@-$vector@EV-$allocator@E@std@@@std@@AEAAX_KAEBU_Val.c)
 *     ?ScaleImageWithWIC@@YAJPEAUIWICImagingFactory@@PEAUIWICBitmapSource@@UtagSIZE@@_NPEAPEAU2@@Z @ 0x18023590C (-ScaleImageWithWIC@@YAJPEAUIWICImagingFactory@@PEAUIWICBitmapSource@@UtagSIZE@@_NPEAPEAU2@@Z.c)
 *     _guard_dispatch_icall$thunk$10345483385596137414 @ 0x1803C5010 (_guard_dispatch_icall$thunk$10345483385596137414.c)
 */

// Hidden C++ exception states: #wind=4
__int64 __fastcall InputDialMenuStateModel::AddImagePixelBufferToMenuItem(
        struct IWICImagingFactory **this,
        struct InputDialMenuItem *a2,
        __int64 (__fastcall ***a3)(struct Windows::Storage::Streams::IRandomAccessStreamReference *, GUID *, __int64 *))
{
  unsigned int v6; // ebx
  __int64 (__fastcall *v8)(struct Windows::Storage::Streams::IRandomAccessStreamReference *, GUID *, __int64 *); // rbx
  int v9; // eax
  __int64 v10; // rbx
  __int64 (__fastcall *v11)(__int64, GUID *, struct IWICBitmapSource **); // rdi
  int v12; // eax
  HRESULT Instance; // eax
  unsigned __int32 v14; // edi
  struct IWICBitmapSource *v15; // rcx
  __int64 v16; // rcx
  int v17; // eax
  __int64 v18; // rdx
  struct IWICBitmapSource *v19; // rbx
  _DWORD *v20; // r12
  int v21; // eax
  unsigned int v22; // edi
  unsigned __int64 v23; // rsi
  __int64 v24; // r15
  __int64 v25; // rdx
  unsigned __int64 v26; // rcx
  __int64 v27; // rax
  const char *v28; // r9
  unsigned __int64 v29; // rdi
  struct IWICBitmapSource *v30; // [rsp+30h] [rbp-38h] BYREF
  __int64 v31[6]; // [rsp+38h] [rbp-30h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+68h] [rbp+0h]
  unsigned int v33; // [rsp+80h] [rbp+18h]
  struct IWICBitmapSource *v34; // [rsp+88h] [rbp+20h] BYREF

  if ( !a3 )
  {
    v6 = -2147024809;
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)0x51F,
      (__int64)"shell\\twinui\\inputdial\\experiencemanager\\inputdialstatemachine.cpp",
      (const char *)0x80070057LL);
    return v6;
  }
  v31[0] = 0LL;
  v8 = **a3;
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(v31);
  v9 = v8(
         (struct Windows::Storage::Streams::IRandomAccessStreamReference *)a3,
         &GUID_3fe8e0e3_eb50_4682_b91d_21028012a049,
         v31);
  v6 = v9;
  if ( v9 < 0 )
  {
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)0x522,
      (__int64)"shell\\twinui\\inputdial\\experiencemanager\\inputdialstatemachine.cpp",
      (const char *)(unsigned int)v9);
LABEL_29:
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(v31);
    return v6;
  }
  v34 = 0LL;
  v10 = v31[0];
  v11 = *(__int64 (__fastcall **)(__int64, GUID *, struct IWICBitmapSource **))(*(_QWORD *)v31[0] + 40LL);
  Microsoft::WRL::ComPtr<IProjectCharmSession>::InternalRelease((__int64 *)&v34);
  v12 = v11(v10, &GUID_00000120_a8f2_4877_ba0a_fd2b6645fb94, &v34);
  v6 = v12;
  if ( v12 < 0 )
  {
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)0x525,
      (__int64)"shell\\twinui\\inputdial\\experiencemanager\\inputdialstatemachine.cpp",
      (const char *)(unsigned int)v12);
LABEL_28:
    Microsoft::WRL::ComPtr<IProjectCharmSession>::InternalRelease((__int64 *)&v34);
    goto LABEL_29;
  }
  if ( this[168]
    || (Microsoft::WRL::ComPtr<IProjectCharmSession>::InternalRelease((__int64 *)this + 168),
        Instance = CoCreateInstance(
                     &CLSID_WICImagingFactory2,
                     0LL,
                     1u,
                     &GUID_ec5ec8a9_c395_4314_9c77_54d7a935ff70,
                     (LPVOID *)this + 168),
        v14 = Instance,
        Instance >= 0) )
  {
    v30 = 0LL;
    Microsoft::WRL::ComPtr<IProjectCharmSession>::InternalRelease((__int64 *)&v30);
    v17 = ScaleImageWithWIC(this[168], v34, (struct tagSIZE)0x4000000040LL, 1, &v30);
    v6 = v17;
    if ( v17 < 0 )
    {
      v18 = 1325LL;
      goto LABEL_27;
    }
    v19 = v30;
    v20 = (_DWORD *)((char *)a2 + 96);
    v21 = ((__int64 (__fastcall *)(struct IWICBitmapSource *, char *, char *))v30->lpVtbl->GetSize)(
            v30,
            (char *)a2 + 96,
            (char *)a2 + 100);
    v22 = v21;
    if ( v21 < 0 )
    {
      wil::details::in1diag3::Return_Hr(
        retaddr,
        (void *)0x52F,
        (__int64)"shell\\twinui\\inputdial\\experiencemanager\\inputdialstatemachine.cpp",
        (const char *)(unsigned int)v21);
      Microsoft::WRL::ComPtr<IProjectCharmSession>::InternalRelease((__int64 *)&v30);
      Microsoft::WRL::ComPtr<IProjectCharmSession>::InternalRelease((__int64 *)&v34);
      v6 = v22;
      goto LABEL_29;
    }
    v23 = (unsigned int)(4 * *((_DWORD *)a2 + 25) * *v20);
    v24 = *((_QWORD *)a2 + 10);
    v25 = *((_QWORD *)a2 + 9);
    v26 = v24 - v25;
    if ( v23 >= v24 - v25 )
    {
      if ( v23 <= v26 )
      {
LABEL_25:
        v17 = ((__int64 (__fastcall *)(struct IWICBitmapSource *, _QWORD, _QWORD, _QWORD, _QWORD))v19->lpVtbl->CopyPixels)(
                v19,
                0LL,
                (unsigned int)(4 * *v20),
                (unsigned int)v23,
                *((_QWORD *)a2 + 9));
        v6 = v17;
        if ( v17 >= 0 )
        {
          Microsoft::WRL::ComPtr<IProjectCharmSession>::InternalRelease((__int64 *)&v30);
          Microsoft::WRL::ComPtr<IProjectCharmSession>::InternalRelease((__int64 *)&v34);
          Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(v31);
          return 0LL;
        }
        v18 = 1336LL;
LABEL_27:
        wil::details::in1diag3::Return_Hr(
          retaddr,
          (void *)v18,
          (__int64)"shell\\twinui\\inputdial\\experiencemanager\\inputdialstatemachine.cpp",
          (const char *)(unsigned int)v17);
        Microsoft::WRL::ComPtr<IProjectCharmSession>::InternalRelease((__int64 *)&v30);
        goto LABEL_28;
      }
      if ( v23 > *((_QWORD *)a2 + 11) - v25 )
      {
        try
        {
          std::vector<unsigned char>::_Resize_reallocate<std::_Value_init_tag>(
            (char *)a2 + 72,
            (unsigned int)(4 * *((_DWORD *)a2 + 25) * *v20));
        }
        catch ( ... )
        {
          v33 = wil::details::in1diag3::Return_CaughtException(
                  retaddr,
                  (void *)0x536,
                  (unsigned int)"shell\\twinui\\inputdial\\experiencemanager\\inputdialstatemachine.cpp",
                  v28);
          Microsoft::WRL::ComPtr<IProjectCharmSession>::InternalRelease((__int64 *)&v30);
          Microsoft::WRL::ComPtr<IProjectCharmSession>::InternalRelease((__int64 *)&v34);
          Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(v31);
          return v33;
        }
        goto LABEL_25;
      }
      v29 = v23 - v26;
      memset_0(*((void **)a2 + 10), 0, v23 - v26);
      v27 = v24 + v29;
    }
    else
    {
      v27 = v25 + v23;
    }
    *((_QWORD *)a2 + 10) = v27;
    goto LABEL_25;
  }
  wil::details::in1diag3::Return_Hr(
    retaddr,
    (void *)0x529,
    (__int64)"shell\\twinui\\inputdial\\experiencemanager\\inputdialstatemachine.cpp",
    (const char *)(unsigned int)Instance);
  v15 = v34;
  if ( v34 )
  {
    v34 = 0LL;
    ((void (__fastcall *)(struct IWICBitmapSource *))v15->lpVtbl->Release)(v15);
  }
  v16 = v31[0];
  if ( v31[0] )
  {
    v31[0] = 0LL;
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v16 + 16LL))(v16);
  }
  return v14;
}
