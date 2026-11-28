/*
 * XREFs of ?InvalidateTryHarder@CListViewHost@@UEAAJXZ @ 0x180081EE0
 * Callers:
 *     ?_OnItemCountChanged@CDefView@@AEAAJXZ @ 0x180081C28 (-_OnItemCountChanged@CDefView@@AEAAJXZ.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x180014EC8 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     ?QueryInterface@CDefView@@UEAAJAEBU_GUID@@PEAPEAX@Z @ 0x1800170B0 (-QueryInterface@CDefView@@UEAAJAEBU_GUID@@PEAPEAX@Z.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18003829C (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     McGenEventWrite_EtwEventWriteTransfer @ 0x1800803D8 (McGenEventWrite_EtwEventWriteTransfer.c)
 *     ?AddRef@CListViewHost@@UEAAKXZ @ 0x180082340 (-AddRef@CListViewHost@@UEAAKXZ.c)
 *     ?PrepareForBatchPositionChanges@CListViewHost@@UEAAX_N@Z @ 0x180082360 (-PrepareForBatchPositionChanges@CListViewHost@@UEAAX_N@Z.c)
 *     ??1BatchPositionChangesHelper@@QEAA@XZ @ 0x18008288C (--1BatchPositionChangesHelper@@QEAA@XZ.c)
 *     ?FinishAndSaveBatchPositionChanges@CListViewHost@@UEAAX_N@Z @ 0x1800828E0 (-FinishAndSaveBatchPositionChanges@CListViewHost@@UEAAX_N@Z.c)
 *     __security_check_cookie @ 0x180232D10 (__security_check_cookie.c)
 *     ?_InitLVFooter@CListViewHost@@AEAAJPEAUIListViewFooter@@@Z @ 0x180478ED8 (-_InitLVFooter@CListViewHost@@AEAAJPEAUIListViewFooter@@@Z.c)
 *     ?_ShowTryHarder@CListViewHost@@AEAAJPEAUIListViewFooter@@PEAUIObjectCollection@@I@Z @ 0x180479D1C (-_ShowTryHarder@CListViewHost@@AEAAJPEAUIListViewFooter@@PEAUIObjectCollection@@I@Z.c)
 *     _guard_dispatch_icall$thunk$10345483385596137414 @ 0x18060E010 (_guard_dispatch_icall$thunk$10345483385596137414.c)
 */

// Hidden C++ exception states: #wind=10
__int64 __fastcall CListViewHost::InvalidateTryHarder(CListViewHost *this)
{
  CListViewHost *v2; // r15
  CListViewHost *v3; // rbx
  CListViewHost *v4; // rsi
  CListViewHost *v5; // rcx
  unsigned int (__fastcall *v6)(CListViewHost *__hidden); // rax
  void (__fastcall *v7)(CListViewHost *__hidden, bool); // rax
  __int64 (__fastcall ***v8)(_QWORD, GUID *, struct IListViewFooter **); // rdi
  __int64 (__fastcall *v9)(_QWORD, GUID *, struct IListViewFooter **); // rbx
  int v10; // eax
  __int64 v11; // rcx
  __int64 v12; // r8
  unsigned int v13; // ebx
  int v14; // eax
  CDefView *v15; // rcx
  HRESULT (__fastcall *v16)(CDefView *, const struct _GUID *, void **); // rax
  HRESULT v17; // eax
  void *v18; // rbx
  __int64 (__fastcall *v19)(void *, GUID *, struct IObjectCollection **); // rdi
  struct IObjectCollection *v20; // rcx
  void *v21; // rcx
  struct IListViewFooter *v22; // rcx
  CListViewHost *v23; // rcx
  struct IListViewFooter *v25; // rcx
  void *v26; // rcx
  struct IListViewFooter *v27; // rcx
  struct IListViewFooter *v28; // rcx
  int inited; // eax
  __int64 v30; // rdx
  __int16 v31; // [rsp+30h] [rbp-50h] BYREF
  CListViewHost *v32; // [rsp+38h] [rbp-48h] BYREF
  struct IListViewFooter *v33; // [rsp+40h] [rbp-40h] BYREF
  void *v34; // [rsp+48h] [rbp-38h] BYREF
  struct IObjectCollection *v35; // [rsp+50h] [rbp-30h] BYREF
  unsigned int v36; // [rsp+58h] [rbp-28h] BYREF
  _BYTE v37[16]; // [rsp+60h] [rbp-20h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+A8h] [rbp+28h]

  v2 = (CListViewHost *)((char *)this - 72);
  v3 = (CListViewHost *)(((unsigned __int64)this + 64) & -(__int64)(this != (CListViewHost *)72));
  v31 = 0;
  v4 = 0LL;
  v32 = 0LL;
  v5 = 0LL;
  if ( v3 )
  {
    v6 = *(unsigned int (__fastcall **)(CListViewHost *__hidden))(*(_QWORD *)v3 + 8LL);
    if ( v6 == CListViewHost::AddRef )
      CListViewHost::AddRef(v3);
    else
      v6(v3);
    v4 = v3;
    v32 = v3;
    v5 = v3;
  }
  if ( v5 )
  {
    v7 = *(void (__fastcall **)(CListViewHost *__hidden, bool))(*(_QWORD *)v5 + 40LL);
    if ( v7 == CListViewHost::PrepareForBatchPositionChanges )
      CListViewHost::PrepareForBatchPositionChanges(v5, 0);
    else
      v7(v5, 0);
    HIBYTE(v31) = 1;
  }
  *((_BYTE *)this + 722) = 1;
  v33 = 0LL;
  v8 = (__int64 (__fastcall ***)(_QWORD, GUID *, struct IListViewFooter **))*((_QWORD *)this + 105);
  v9 = **v8;
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v33);
  v10 = v9(v8, &GUID_f0034da8_8a22_4151_8f16_2eba76565bcc, &v33);
  v13 = v10;
  if ( v10 < 0 )
  {
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)0x143A,
      (int)"shell\\shell32\\listviewhost.cpp",
      (const char *)(unsigned int)v10);
    v28 = v33;
    if ( v33 )
    {
      v33 = 0LL;
      (*(void (__fastcall **)(struct IListViewFooter *))(*(_QWORD *)v28 + 16LL))(v28);
    }
    goto LABEL_40;
  }
  if ( (Microsoft_Windows_Shell_CoreEnableBits & 0x80u) != 0LL )
    McGenEventWrite_EtwEventWriteTransfer(
      v11,
      &ShellTraceId_TryHarder_Draw_All_Start,
      v12,
      1u,
      (PEVENT_DATA_DESCRIPTOR)v37);
  v14 = (*(__int64 (__fastcall **)(struct IListViewFooter *))(*(_QWORD *)v33 + 64LL))(v33);
  v13 = v14;
  if ( v14 < 0 )
  {
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)0x143D,
      (int)"shell\\shell32\\listviewhost.cpp",
      (const char *)(unsigned int)v14);
    v25 = v33;
    if ( v33 )
    {
      v33 = 0LL;
      (*(void (__fastcall **)(struct IListViewFooter *))(*(_QWORD *)v25 + 16LL))(v25);
    }
    if ( !v4 )
      goto LABEL_27;
    v23 = v4;
    if ( *(void (__fastcall **)(CListViewHost *__hidden, bool))(*(_QWORD *)v4 + 48LL) == CListViewHost::FinishAndSaveBatchPositionChanges )
    {
      CListViewHost::FinishAndSaveBatchPositionChanges(v4, 0);
      goto LABEL_27;
    }
    goto LABEL_48;
  }
  v34 = 0LL;
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v34);
  v34 = 0LL;
  v15 = (CDefView *)*((_QWORD *)this + 10);
  if ( !v15 )
  {
    v13 = -2147467259;
LABEL_36:
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)0x1440,
      (int)"shell\\shell32\\listviewhost.cpp",
      (const char *)v13);
    v26 = v34;
    if ( v34 )
    {
      v34 = 0LL;
      (*(void (__fastcall **)(void *))(*(_QWORD *)v26 + 16LL))(v26);
    }
    v27 = v33;
    if ( v33 )
    {
      v33 = 0LL;
      (*(void (__fastcall **)(struct IListViewFooter *))(*(_QWORD *)v27 + 16LL))(v27);
    }
    goto LABEL_40;
  }
  v16 = **(HRESULT (__fastcall ***)(CDefView *, const struct _GUID *, void **))v15;
  if ( v16 == CDefView::QueryInterface )
    v17 = CDefView::QueryInterface(v15, &GUID_ca9a60fb_ec04_4b21_ae64_e8271f479bec, &v34);
  else
    v17 = v16(v15, &GUID_ca9a60fb_ec04_4b21_ae64_e8271f479bec, &v34);
  v13 = v17;
  if ( v17 < 0 )
    goto LABEL_36;
  v35 = 0LL;
  v18 = v34;
  v19 = *(__int64 (__fastcall **)(void *, GUID *, struct IObjectCollection **))(*(_QWORD *)v34 + 144LL);
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v35);
  v13 = v19(v18, &GUID_5632b1a4_e38a_400a_928a_d4cd63230295, &v35);
  if ( (v13 & 0x80000000) == 0 )
  {
    v36 = 0;
    inited = ((__int64 (__fastcall *)(struct IObjectCollection *, unsigned int *))v35->lpVtbl->GetCount)(v35, &v36);
    v13 = inited;
    if ( inited >= 0 )
    {
      if ( !v36 )
        goto LABEL_57;
      inited = CListViewHost::_InitLVFooter(v2, v33);
      v13 = inited;
      if ( inited < 0 )
      {
        v30 = 5193LL;
        goto LABEL_52;
      }
      inited = CListViewHost::_ShowTryHarder(v2, v33, v35, v36);
      v13 = inited;
      if ( inited >= 0 )
      {
LABEL_57:
        Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v35);
        Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v34);
        Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v33);
        v13 = 0;
        goto LABEL_40;
      }
      v30 = 5194LL;
    }
    else
    {
      v30 = 5190LL;
    }
LABEL_52:
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)v30,
      (int)"shell\\shell32\\listviewhost.cpp",
      (const char *)(unsigned int)inited);
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v35);
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v34);
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v33);
LABEL_40:
    BatchPositionChangesHelper::~BatchPositionChangesHelper((BatchPositionChangesHelper *)&v31);
    return v13;
  }
  v20 = v35;
  if ( v35 )
  {
    v35 = 0LL;
    ((void (__fastcall *)(struct IObjectCollection *))v20->lpVtbl->Release)(v20);
  }
  v21 = v34;
  if ( v34 )
  {
    v34 = 0LL;
    (*(void (__fastcall **)(void *))(*(_QWORD *)v21 + 16LL))(v21);
  }
  v22 = v33;
  if ( v33 )
  {
    v33 = 0LL;
    (*(void (__fastcall **)(struct IListViewFooter *))(*(_QWORD *)v22 + 16LL))(v22);
  }
  if ( !v4 )
    goto LABEL_27;
  v23 = v4;
  if ( *(void (__fastcall **)(CListViewHost *__hidden, bool))(*(_QWORD *)v4 + 48LL) != CListViewHost::FinishAndSaveBatchPositionChanges )
  {
LABEL_48:
    (*(void (__fastcall **)(CListViewHost *, _QWORD))(*(_QWORD *)v4 + 48LL))(v23, 0LL);
    goto LABEL_27;
  }
  CListViewHost::FinishAndSaveBatchPositionChanges(v4, 0);
LABEL_27:
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v32);
  return v13;
}
