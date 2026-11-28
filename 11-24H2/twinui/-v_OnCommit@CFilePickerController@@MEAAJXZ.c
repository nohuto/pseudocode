/*
 * XREFs of ?v_OnCommit@CFilePickerController@@MEAAJXZ @ 0x1802C0850
 * Callers:
 *     <none>
 * Callees:
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x18000D2E4 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     ?InternalRelease@?$ComPtr@UIProjectCharmSession@@@WRL@Microsoft@@IEAAKXZ @ 0x1800130A8 (-InternalRelease@-$ComPtr@UIProjectCharmSession@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x1800239C4 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ??$As@UIFileDialogPrivate@@@?$ComPtr@UIFileDialog@@@WRL@Microsoft@@QEBAJV?$ComPtrRef@V?$ComPtr@UIFileDialogPrivate@@@WRL@Microsoft@@@Details@12@@Z @ 0x1800A9908 (--$As@UIFileDialogPrivate@@@-$ComPtr@UIFileDialog@@@WRL@Microsoft@@QEBAJV-$ComPtrRef@V-$ComPtr@U.c)
 *     _guard_dispatch_icall$thunk$10345483385596137414 @ 0x1803C5010 (_guard_dispatch_icall$thunk$10345483385596137414.c)
 */

// Hidden C++ exception states: #wind=4
__int64 __fastcall CFilePickerController::v_OnCommit(CFilePickerController *this)
{
  __int64 v2; // rcx
  unsigned int v3; // ebx
  __int64 v4; // rdx
  __int64 v5; // rdi
  __int64 (__fastcall *v6)(__int64, _QWORD, GUID *, __int64 *); // rbx
  int v7; // eax
  __int64 v8; // rcx
  __int64 v9; // rdi
  __int64 (__fastcall *v10)(__int64, GUID *, __int64 *); // rbx
  int v11; // eax
  __int64 v12; // rdx
  int v13; // eax
  __int64 v14; // rdx
  __int64 v15; // rbx
  __int64 (__fastcall *v16)(__int64, GUID *, __int64 *); // rdi
  int v17; // eax
  __int64 v18; // rdx
  wil::details::in1diag3 *retaddr; // [rsp+58h] [rbp+20h]
  unsigned int v21; // [rsp+60h] [rbp+28h] BYREF
  __int64 v22; // [rsp+68h] [rbp+30h] BYREF
  __int64 v23; // [rsp+70h] [rbp+38h] BYREF
  __int64 v24; // [rsp+78h] [rbp+40h] BYREF

  v2 = *((_QWORD *)this + 32);
  if ( *(_DWORD *)v2 != 3 )
  {
    v3 = -2147418113;
    v4 = 1788LL;
    goto LABEL_35;
  }
  v21 = 0;
  v3 = (*(__int64 (__fastcall **)(_QWORD, unsigned int *))(**(_QWORD **)(v2 + 104) + 24LL))(*(_QWORD *)(v2 + 104), &v21);
  if ( (v3 & 0x80000000) != 0 )
  {
    v4 = 1725LL;
LABEL_35:
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)v4,
      (__int64)"shell\\twinui\\picker\\filepickercontroller.cpp",
      (const char *)v3);
    return v3;
  }
  if ( *((_DWORD *)this + 69) >= v21 )
  {
    if ( !*((_BYTE *)this + 281) || *((_BYTE *)this + 282) )
    {
      *((_BYTE *)this + 268) = 1;
      (*(void (__fastcall **)(CFilePickerController *))(*(_QWORD *)this + 136LL))(this);
      return 0LL;
    }
    *((_BYTE *)this + 282) = 1;
    v22 = 0LL;
    v17 = Microsoft::WRL::ComPtr<IFileDialog>::As<IFileDialogPrivate>(
            (__int64 (__fastcall ****)(_QWORD, GUID *, __int64 *))this + 121,
            &v22);
    v3 = v17;
    if ( v17 >= 0 )
    {
      v17 = (*(__int64 (__fastcall **)(__int64, __int64))(*(_QWORD *)v22 + 224LL))(v22, 1LL);
      v3 = v17;
      if ( v17 >= 0 )
      {
        Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v22);
        return 0LL;
      }
      v18 = 1774LL;
    }
    else
    {
      v18 = 1773LL;
    }
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)v18,
      (__int64)"shell\\twinui\\picker\\filepickercontroller.cpp",
      (const char *)(unsigned int)v17);
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v22);
    return v3;
  }
  v24 = 0LL;
  v5 = *(_QWORD *)(*((_QWORD *)this + 32) + 104LL);
  v6 = *(__int64 (__fastcall **)(__int64, _QWORD, GUID *, __int64 *))(*(_QWORD *)v5 + 32LL);
  Microsoft::WRL::ComPtr<IProjectCharmSession>::InternalRelease(&v24);
  v7 = v6(v5, *((unsigned int *)this + 69), &GUID_43826d1e_e718_42ee_bc55_a1e261c37bfe, &v24);
  v3 = v7;
  if ( v7 >= 0 )
  {
    v8 = 0LL;
    v22 = 0LL;
    v9 = *((_QWORD *)this + 129);
    if ( v9 )
    {
      v10 = *(__int64 (__fastcall **)(__int64, GUID *, __int64 *))(*(_QWORD *)v9 + 32LL);
      Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v22);
      v11 = v10(v9, &GUID_e18da45b_af45_4c47_9532_45a63e2fd220, &v22);
      v3 = v11;
      if ( v11 < 0 )
      {
        v12 = 1737LL;
LABEL_20:
        wil::details::in1diag3::Return_Hr(
          retaddr,
          (void *)v12,
          (__int64)"shell\\twinui\\picker\\filepickercontroller.cpp",
          (const char *)(unsigned int)v11);
        goto LABEL_21;
      }
      goto LABEL_17;
    }
    if ( !*((_QWORD *)this + 121) )
    {
LABEL_18:
      v11 = (*(__int64 (__fastcall **)(__int64, __int64))(*(_QWORD *)v8 + 40LL))(v8, v24);
      v3 = v11;
      if ( v11 < 0 )
      {
        v12 = 1745LL;
        goto LABEL_20;
      }
      Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v22);
      Microsoft::WRL::ComPtr<IProjectCharmSession>::InternalRelease(&v24);
      return 0LL;
    }
    v23 = 0LL;
    v13 = Microsoft::WRL::ComPtr<IFileDialog>::As<IFileDialogPrivate>(
            (__int64 (__fastcall ****)(_QWORD, GUID *, __int64 *))this + 121,
            &v23);
    v3 = v13;
    if ( v13 >= 0 )
    {
      v15 = v23;
      v16 = *(__int64 (__fastcall **)(__int64, GUID *, __int64 *))(*(_QWORD *)v23 + 200LL);
      Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v22);
      v13 = v16(v15, &GUID_e18da45b_af45_4c47_9532_45a63e2fd220, &v22);
      v3 = v13;
      if ( v13 >= 0 )
      {
        Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v23);
LABEL_17:
        v8 = v22;
        goto LABEL_18;
      }
      v14 = 1743LL;
    }
    else
    {
      v14 = 1742LL;
    }
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)v14,
      (__int64)"shell\\twinui\\picker\\filepickercontroller.cpp",
      (const char *)(unsigned int)v13);
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v23);
LABEL_21:
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v22);
    goto LABEL_22;
  }
  wil::details::in1diag3::Return_Hr(
    retaddr,
    (void *)0x6C3,
    (__int64)"shell\\twinui\\picker\\filepickercontroller.cpp",
    (const char *)(unsigned int)v7);
LABEL_22:
  Microsoft::WRL::ComPtr<IProjectCharmSession>::InternalRelease(&v24);
  return v3;
}
