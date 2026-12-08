/*
 * XREFs of ?GetItemForObject@CTempAppVisualArray@@UEAAJPEAUIUnknown@@AEBU_GUID@@PEAPEAX@Z
 * Callers:
 *     ?AddItem@CTempAppVisualArray@@UEAAJPEAUITemporaryAppVisual@@@Z
 * Callees:
 *     ??$IID_PPV_ARGS_Helper@V?$ComPtr@UIHolographicViewTransitionNotificationService@@@WRL@Microsoft@@@@YAPEAPEAXV?$ComPtrRef@V?$ComPtr@UIHolographicViewTransitionNotificationService@@@WRL@Microsoft@@@Details@WRL@Microsoft@@@Z
 *     ?Compare@CTempAppVisualFinderByView@@QEBAHAEBV?$ComPtr@UIUnknown@@@WRL@Microsoft@@0@Z
 *     ?InternalAddRef@?$ComPtr@UIWindowingEnvironmentConfig@@@WRL@Microsoft@@IEBAXXZ
 *     ?InternalRelease@?$ComPtr@UIDCompositionSurface@@@WRL@Microsoft@@IEAAKXZ
 *     ?InternalRelease@?$ComPtr@UIUnknown@@@WRL@Microsoft@@IEAAKXZ
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z
 *     _guard_dispatch_icall$thunk$10345483385596137414
 */

__int64 __fastcall CTempAppVisualArray::GetItemForObject(
        CTempAppVisualArray *this,
        struct IUnknown *a2,
        const struct _GUID *a3,
        void **a4)
{
  IUnknownVtbl *lpVtbl; // rax
  HRESULT (__cdecl *QueryInterface)(IUnknown *, const IID *const, void **); // rbx
  __int64 *v10; // rax
  int v11; // eax
  int v12; // ebx
  __int64 v13; // rdx
  unsigned __int64 v14; // rsi
  unsigned __int64 i; // rdi
  struct IUnknown *v16; // r8
  int v17; // ebx
  __int64 (__fastcall ***v18)(_QWORD, const struct _GUID *, void **); // rcx
  struct IUnknown v20; // [rsp+20h] [rbp-20h] BYREF
  __int64 v21; // [rsp+28h] [rbp-18h] BYREF
  __int64 v22; // [rsp+30h] [rbp-10h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+68h] [rbp+28h]
  __int64 (__fastcall ***v24)(_QWORD, GUID *, __int64 *); // [rsp+78h] [rbp+38h] BYREF
  IUnknownVtbl *v25; // [rsp+88h] [rbp+48h] BYREF

  *a4 = 0LL;
  lpVtbl = a2->lpVtbl;
  v20.lpVtbl = 0LL;
  QueryInterface = lpVtbl->QueryInterface;
  v10 = IID_PPV_ARGS_Helper<Microsoft::WRL::ComPtr<IHolographicViewTransitionNotificationService>>(&v20);
  v11 = ((__int64 (__fastcall *)(struct IUnknown *, GUID *, __int64 *))QueryInterface)(
          a2,
          &GUID_372e1d3b_38d3_42e4_a15b_8ab2b178f513,
          v10);
  v12 = v11;
  if ( v11 < 0 )
  {
    v13 = 177LL;
LABEL_12:
    wil::details::in1diag3::Return_Hr(
      retaddr,
      v13,
      (__int64)"pcshell\\twinui\\windowarrangementvisuals\\lib\\tempappvisual.cpp",
      (const char *)(unsigned int)v11);
    goto LABEL_14;
  }
  v22 = 0LL;
  v25 = v20.lpVtbl;
  Microsoft::WRL::ComPtr<IWindowingEnvironmentConfig>::InternalAddRef((__int64 *)&v25);
  v14 = 0LL;
  for ( i = 0LL; i < *((_QWORD *)this + 3); ++i )
  {
    v21 = 0LL;
    Microsoft::WRL::ComPtr<IWindowingEnvironmentConfig>::InternalAddRef(&v21);
    v24 = *(__int64 (__fastcall ****)(_QWORD, GUID *, __int64 *))(*((_QWORD *)this + 2) + 8 * i);
    Microsoft::WRL::ComPtr<IWindowingEnvironmentConfig>::InternalAddRef((__int64 *)&v24);
    v17 = CTempAppVisualFinderByView::Compare((struct IUnknown **)&v25, &v24, v16);
    Microsoft::WRL::ComPtr<IUnknown>::InternalRelease((__int64 *)&v24);
    Microsoft::WRL::ComPtr<IUnknown>::InternalRelease(&v21);
    if ( !v17 )
    {
      v14 = i;
      v12 = 0;
      goto LABEL_9;
    }
  }
  v12 = -2147319765;
LABEL_9:
  Microsoft::WRL::ComPtr<IUnknown>::InternalRelease((__int64 *)&v25);
  Microsoft::WRL::ComPtr<IDCompositionSurface>::InternalRelease(&v22);
  if ( v12 >= 0 )
  {
    v18 = *(__int64 (__fastcall ****)(_QWORD, const struct _GUID *, void **))(*((_QWORD *)this + 2) + 8 * v14);
    v11 = (**v18)(v18, a3, a4);
    v12 = v11;
    if ( v11 >= 0 )
    {
      v12 = 0;
      goto LABEL_14;
    }
    v13 = 181LL;
    goto LABEL_12;
  }
LABEL_14:
  Microsoft::WRL::ComPtr<IUnknown>::InternalRelease((__int64 *)&v20);
  return (unsigned int)v12;
}
