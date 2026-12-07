/*
 * XREFs of ?SetChildFocus@CMultitaskingViewElementBase@@UEAAXPEAUIMultitaskingViewElement@@@Z
 * Callers:
 *     ?SetChildFocus@CSwitchItemGrid@@UEAAXPEAUIMultitaskingViewElement@@@Z
 *     ?SetChildFocus@CVirtualDesktopContainerElement@@UEAAXPEAUIMultitaskingViewElement@@@Z
 * Callees:
 *     ??$FindEx@VElementCompare@ElementHelpers@@@?$CTSimpleFixedArray@V?$ComPtr@UIMultitaskingViewElement@@@WRL@Microsoft@@VElementCompare@ElementHelpers@@@@QEBAJAEBVElementCompare@ElementHelpers@@AEBV?$ComPtr@UIMultitaskingViewElement@@@WRL@Microsoft@@PEA_K_K@Z
 *     ??4?$ComPtr@UIApplicationView@@@WRL@Microsoft@@QEAAAEAV012@AEBV012@@Z
 *     ?_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z
 *     ?InternalAddRef@?$ComPtr@UIWindowingEnvironmentConfig@@@WRL@Microsoft@@IEBAXXZ
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ
 *     ?IsSameElement@ElementHelpers@@YA_NPEAUIMultitaskingViewElement@@0@Z
 *     _guard_dispatch_icall$thunk$10345483385596137414
 */

// Hidden C++ exception states: #wind=3
void __fastcall CMultitaskingViewElementBase::SetChildFocus(CMultitaskingViewElementBase *this, struct IUnknown *a2)
{
  __int64 *v4; // r15
  struct IUnknown *v5; // rdi
  struct IUnknown *v6; // rbx
  __int64 v7; // rdx
  int v8; // eax
  int v9; // esi
  struct IMultitaskingViewElement *v10; // r8
  __int64 v11; // rdx
  wil::details::in1diag3 *retaddr; // [rsp+68h] [rbp+30h]
  struct IUnknown *v13; // [rsp+70h] [rbp+38h] BYREF
  struct IUnknown *v14; // [rsp+78h] [rbp+40h] BYREF
  unsigned __int64 v15; // [rsp+80h] [rbp+48h] BYREF
  struct IUnknown *v16; // [rsp+88h] [rbp+50h] BYREF

  v4 = (__int64 *)((char *)this + 168);
  v5 = (struct IUnknown *)*((_QWORD *)this + 21);
  v16 = v5;
  Microsoft::WRL::ComPtr<IWindowingEnvironmentConfig>::InternalAddRef((__int64 *)&v16);
  v6 = 0LL;
  v13 = 0LL;
  if ( a2 )
  {
    v15 = 0LL;
    v14 = a2;
    Microsoft::WRL::ComPtr<IWindowingEnvironmentConfig>::InternalAddRef((__int64 *)&v14);
    v8 = CTSimpleFixedArray<Microsoft::WRL::ComPtr<IMultitaskingViewElement>,ElementHelpers::ElementCompare>::FindEx<ElementHelpers::ElementCompare>(
           (_QWORD *)this + 2,
           v7,
           &v14,
           &v15);
    v9 = v8;
    if ( v8 < 0 )
    {
      wil::details::in1diag3::_Log_Hr(
        retaddr,
        532LL,
        (__int64)"pcshell\\twinui\\multitaskingview\\lib\\baseelement.cpp",
        (const char *)(unsigned int)v8);
    }
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v14);
    if ( v9 >= 0 )
    {
      Microsoft::WRL::ComPtr<IApplicationView>::operator=((__int64 *)&v13, (_QWORD *)(*((_QWORD *)this + 2) + 8 * v15));
      v6 = v13;
    }
  }
  Microsoft::WRL::ComPtr<IApplicationView>::operator=(v4, &v13);
  if ( !ElementHelpers::IsSameElement(v5, v6, v10) )
  {
    if ( v5 )
    {
      ((void (__fastcall *)(struct IUnknown *, _QWORD))v5->lpVtbl[12].AddRef)(v5, 0LL);
    }
    if ( v6 )
    {
      LOBYTE(v11) = 1;
      ((void (__fastcall *)(struct IUnknown *, __int64))v6->lpVtbl[12].AddRef)(v6, v11);
    }
  }
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v13);
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v16);
}
