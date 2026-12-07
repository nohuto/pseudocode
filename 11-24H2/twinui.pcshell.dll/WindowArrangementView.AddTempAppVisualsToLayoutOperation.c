/*
 * XREFs of ?AddTempAppVisualsToLayoutOperation@WindowArrangementView@@AEAAJPEAUIAppLayoutOperationBuilder@@@Z
 * Callers:
 *     ?ProcessDrop@WindowArrangementView@@AEAAJW4DropLocation@WindowArrangementViewDragData@@@Z
 * Callees:
 *     ?CreateInstance@CTempAppVisualArray@@SAJAEBU_GUID@@PEAPEAX@Z
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ
 *     ?InternalRelease@?$ComPtr@UIDCompositionSurface@@@WRL@Microsoft@@IEAAKXZ
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z
 *     _guard_dispatch_icall$thunk$10345483385596137414
 */

// Hidden C++ exception states: #wind=5
__int64 __fastcall WindowArrangementView::AddTempAppVisualsToLayoutOperation(
        WindowArrangementView *this,
        struct IAppLayoutOperationBuilder *a2)
{
  const struct _GUID *v4; // rcx
  int Instance; // eax
  unsigned int v6; // ebx
  __int64 v7; // rdi
  __int64 (__fastcall *v8)(__int64, __int64 *); // rbx
  int v9; // eax
  void *v10; // rbx
  int v11; // eax
  int v12; // edi
  __int64 v13; // rsi
  __int64 (__fastcall *v14)(__int64, __int64 *); // rdi
  __int64 v15; // rdx
  __int64 (__fastcall ***v16)(_QWORD, GUID *, __int64 *); // rsi
  __int64 (__fastcall *v17)(_QWORD, GUID *, __int64 *); // rdi
  __int64 v18; // rdx
  __int64 v20; // [rsp+20h] [rbp-10h] BYREF
  void *v21; // [rsp+28h] [rbp-8h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+58h] [rbp+28h]
  __int64 v23; // [rsp+70h] [rbp+40h] BYREF
  __int64 v24; // [rsp+78h] [rbp+48h] BYREF

  v21 = 0LL;
  Microsoft::WRL::ComPtr<IDCompositionSurface>::InternalRelease((__int64 *)&v21);
  Instance = CTempAppVisualArray::CreateInstance(v4, (struct _GUID **)&v21);
  v6 = Instance;
  if ( Instance >= 0 )
  {
    v23 = 0LL;
    v7 = *((_QWORD *)this + 9);
    v8 = *(__int64 (__fastcall **)(__int64, __int64 *))(*(_QWORD *)v7 + 40LL);
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v23);
    v9 = v8(v7, &v23);
    v6 = v9;
    if ( v9 < 0 )
    {
      wil::details::in1diag3::Return_Hr(
        retaddr,
        1519LL,
        (__int64)"pcshell\\twinui\\tabletmode\\lib\\windowarrangementview.cpp",
        (const char *)(unsigned int)v9);
      Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v23);
      goto LABEL_20;
    }
    v10 = v21;
    v11 = (*(__int64 (__fastcall **)(void *, __int64))(*(_QWORD *)v21 + 48LL))(v21, v23);
    v12 = v11;
    if ( v11 < 0 )
    {
      wil::details::in1diag3::Return_Hr(
        retaddr,
        1520LL,
        (__int64)"pcshell\\twinui\\tabletmode\\lib\\windowarrangementview.cpp",
        (const char *)(unsigned int)v11);
LABEL_7:
      Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v23);
      v6 = v12;
      goto LABEL_20;
    }
    v24 = 0LL;
    v13 = *((_QWORD *)this + 10);
    v14 = *(__int64 (__fastcall **)(__int64, __int64 *))(*(_QWORD *)v13 + 104LL);
    Microsoft::WRL::ComPtr<IDCompositionSurface>::InternalRelease(&v24);
    v12 = v14(v13, &v24);
    if ( v12 >= 0 )
    {
      v12 = (*(__int64 (__fastcall **)(void *, __int64))(*(_QWORD *)v10 + 48LL))(v10, v24);
      if ( v12 >= 0 )
      {
        v20 = 0LL;
        v16 = (__int64 (__fastcall ***)(_QWORD, GUID *, __int64 *))*((_QWORD *)this + 9);
        v17 = **v16;
        Microsoft::WRL::ComPtr<IDCompositionSurface>::InternalRelease(&v20);
        v12 = v17(v16, &GUID_114ed843_c914_443d_9588_6ffb643e73d0, &v20);
        if ( v12 >= 0 )
        {
          v12 = (*(__int64 (__fastcall **)(void *, __int64))(*(_QWORD *)v10 + 40LL))(v10, v20);
          if ( v12 >= 0 )
          {
            (*(void (__fastcall **)(struct IAppLayoutOperationBuilder *, void *))(*(_QWORD *)a2 + 32LL))(a2, v10);
            Microsoft::WRL::ComPtr<IDCompositionSurface>::InternalRelease(&v20);
            Microsoft::WRL::ComPtr<IDCompositionSurface>::InternalRelease(&v24);
            Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v23);
            v6 = 0;
            goto LABEL_20;
          }
          v18 = 1530LL;
        }
        else
        {
          v18 = 1529LL;
        }
        wil::details::in1diag3::Return_Hr(
          retaddr,
          v18,
          (__int64)"pcshell\\twinui\\tabletmode\\lib\\windowarrangementview.cpp",
          (const char *)(unsigned int)v12);
        Microsoft::WRL::ComPtr<IDCompositionSurface>::InternalRelease(&v20);
        goto LABEL_11;
      }
      v15 = 1525LL;
    }
    else
    {
      v15 = 1524LL;
    }
    wil::details::in1diag3::Return_Hr(
      retaddr,
      v15,
      (__int64)"pcshell\\twinui\\tabletmode\\lib\\windowarrangementview.cpp",
      (const char *)(unsigned int)v12);
LABEL_11:
    Microsoft::WRL::ComPtr<IDCompositionSurface>::InternalRelease(&v24);
    goto LABEL_7;
  }
  wil::details::in1diag3::Return_Hr(
    retaddr,
    1515LL,
    (__int64)"pcshell\\twinui\\tabletmode\\lib\\windowarrangementview.cpp",
    (const char *)(unsigned int)Instance);
LABEL_20:
  Microsoft::WRL::ComPtr<IDCompositionSurface>::InternalRelease((__int64 *)&v21);
  return v6;
}
