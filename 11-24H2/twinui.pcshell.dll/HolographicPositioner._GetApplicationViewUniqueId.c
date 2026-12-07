/*
 * XREFs of ?_GetApplicationViewUniqueId@HolographicPositioner@@CAJPEAUIApplicationView@@PEAI@Z
 * Callers:
 *     ?_GetApplicationViewUniqueIdForTracing@HolographicPositioner@@CAIPEAUIApplicationView@@@Z
 *     ?_HandleSwitchAsyncActivation@HolographicPositioner@@AEAAJPEAUIApplicationView@@PEAUIPropertySet@Collections@Foundation@Windows@@@Z
 * Callees:
 *     ??$As@UIWin32ApplicationView@@@?$ComPtr@UIApplicationView@@@WRL@Microsoft@@QEBAJV?$ComPtrRef@V?$ComPtr@UIWin32ApplicationView@@@WRL@Microsoft@@@Details@12@@Z
 *     ??$As@UIWinRTApplicationView@@@?$ComPtr@UIApplicationView@@@WRL@Microsoft@@QEBAJV?$ComPtrRef@V?$ComPtr@UIWinRTApplicationView@@@WRL@Microsoft@@@Details@12@@Z
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ
 *     ?InternalRelease@?$ComPtr@UIUnknown@@@WRL@Microsoft@@IEAAKXZ
 *     ?InternalRelease@?$ComPtr@UIWin32ApplicationView@@@WRL@Microsoft@@IEAAKXZ
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z
 *     _guard_dispatch_icall$thunk$10345483385596137414
 */

// Hidden C++ exception states: #wind=9
__int64 __fastcall HolographicPositioner::_GetApplicationViewUniqueId(struct IApplicationView *a1, unsigned int *a2)
{
  void *v4; // rbx
  __int64 (__fastcall *v5)(void *, __int64 (__fastcall ****)(_QWORD, GUID *, __int64 *)); // rdi
  int v6; // eax
  unsigned int v7; // ebx
  __int64 (__fastcall ***v8)(_QWORD, _QWORD, _QWORD); // rcx
  void *v9; // rcx
  __int64 (__fastcall ***v10)(_QWORD, _QWORD, _QWORD); // rbx
  __int64 (__fastcall *v11)(_QWORD, GUID *, __int64 *); // rdi
  int v12; // eax
  __int64 v13; // rdx
  int v14; // eax
  __int64 v15; // rdx
  CWin32ApplicationView *v17; // [rsp+20h] [rbp-10h] BYREF
  __int64 v18; // [rsp+28h] [rbp-8h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+58h] [rbp+28h]
  __int64 (__fastcall ***v20)(_QWORD, GUID *, __int64 *); // [rsp+60h] [rbp+30h] BYREF
  CWin32ApplicationView *v21; // [rsp+68h] [rbp+38h] BYREF
  void *v22; // [rsp+70h] [rbp+40h] BYREF
  __int64 v23; // [rsp+78h] [rbp+48h] BYREF

  *a2 = 0;
  v17 = a1;
  if ( a1 )
  {
    (*(void (__fastcall **)(struct IApplicationView *))(*(_QWORD *)a1 + 8LL))(a1);
  }
  v22 = 0LL;
  if ( (int)Microsoft::WRL::ComPtr<IApplicationView>::As<IWinRTApplicationView>(&v17, &v22) < 0 )
  {
    v21 = 0LL;
    v14 = Microsoft::WRL::ComPtr<IApplicationView>::As<IWin32ApplicationView>(&v17, &v21);
    v7 = v14;
    if ( v14 >= 0 )
    {
      v18 = 0LL;
      v14 = (*(__int64 (__fastcall **)(CWin32ApplicationView *, __int64 *))(*(_QWORD *)v21 + 24LL))(v21, &v18);
      v7 = v14;
      if ( v14 >= 0 )
      {
        *a2 = v18;
        Microsoft::WRL::ComPtr<IWin32ApplicationView>::InternalRelease(&v21);
        v7 = 0;
        goto LABEL_24;
      }
      v15 = 2068LL;
    }
    else
    {
      v15 = 2065LL;
    }
    wil::details::in1diag3::Return_Hr(
      retaddr,
      v15,
      (__int64)"pcshell\\twinui\\holographicpositioner\\lib\\holographicpositioner.cpp",
      (const char *)(unsigned int)v14);
    Microsoft::WRL::ComPtr<IWin32ApplicationView>::InternalRelease(&v21);
LABEL_24:
    Microsoft::WRL::ComPtr<IUnknown>::InternalRelease((__int64 *)&v22);
    Microsoft::WRL::ComPtr<IUnknown>::InternalRelease((__int64 *)&v17);
    return v7;
  }
  v20 = 0LL;
  v4 = v22;
  v5 = *(__int64 (__fastcall **)(void *, __int64 (__fastcall ****)(_QWORD, GUID *, __int64 *)))(*(_QWORD *)v22 + 24LL);
  Microsoft::WRL::ComPtr<IUnknown>::InternalRelease((__int64 *)&v20);
  v6 = v5(v4, &v20);
  v7 = v6;
  if ( v6 >= 0 )
  {
    v23 = 0LL;
    v10 = (__int64 (__fastcall ***)(_QWORD, _QWORD, _QWORD))v20;
    v11 = **v20;
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v23);
    v12 = v11(v10, &GUID_8d2a8bc4_d46e_4079_bdcb_7c4c0841d5e8, &v23);
    v7 = v12;
    if ( v12 >= 0 )
    {
      v12 = (*(__int64 (__fastcall **)(__int64, unsigned int *))(*(_QWORD *)v23 + 48LL))(v23, a2);
      v7 = v12;
      if ( v12 >= 0 )
      {
LABEL_17:
        Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v23);
        Microsoft::WRL::ComPtr<IUnknown>::InternalRelease((__int64 *)&v20);
        goto LABEL_24;
      }
      v13 = 2059LL;
    }
    else
    {
      v13 = 2057LL;
    }
    wil::details::in1diag3::Return_Hr(
      retaddr,
      v13,
      (__int64)"pcshell\\twinui\\holographicpositioner\\lib\\holographicpositioner.cpp",
      (const char *)(unsigned int)v12);
    goto LABEL_17;
  }
  wil::details::in1diag3::Return_Hr(
    retaddr,
    2054LL,
    (__int64)"pcshell\\twinui\\holographicpositioner\\lib\\holographicpositioner.cpp",
    (const char *)(unsigned int)v6);
  v8 = (__int64 (__fastcall ***)(_QWORD, _QWORD, _QWORD))v20;
  if ( v20 )
  {
    v20 = 0LL;
    ((void (__fastcall *)(__int64 (__fastcall ***)(_QWORD, _QWORD, _QWORD)))(*v8)[2])(v8);
  }
  v9 = v22;
  if ( v22 )
  {
    v22 = 0LL;
    (*(void (__fastcall **)(void *))(*(_QWORD *)v9 + 16LL))(v9);
  }
  if ( a1 )
  {
    (*(void (__fastcall **)(struct IApplicationView *))(*(_QWORD *)a1 + 16LL))(a1);
  }
  return v7;
}
