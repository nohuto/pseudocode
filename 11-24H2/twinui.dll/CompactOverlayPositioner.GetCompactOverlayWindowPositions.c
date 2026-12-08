/*
 * XREFs of ?GetCompactOverlayWindowPositions@CompactOverlayPositioner@@AEAAJPEAUIImmersiveMonitor@@PEAUIApplicationView@@AEAV?$vector@UCRect@Geometry@@V?$allocator@UCRect@Geometry@@@std@@@std@@@Z
 * Callers:
 *     ?ControlGainedHelper@CompactOverlayPositioner@@AEAAJPEAUIApplicationView@@0@Z
 *     ?MonitorRemoved@CompactOverlayPositioner@@UEAAJPEAUIImmersiveMonitor@@0@Z
 *     ?MoveViewToDisplayRegion@CompactOverlayPositioner@@AEAAJPEAUIApplicationView@@I@Z
 *     ?WorkAreaChanged@CompactOverlayPositioner@@UEAAJXZ
 * Callees:
 *     ??0?$ObjectArrayAdapterImpl@UIApplicationView@@V?$ComPtr@UIApplicationView@@@WRL@Microsoft@@@details@@QEAA@PEAUIObjectArray@@@Z
 *     ??DIterator@?$ObjectArrayAdapterImpl@UIApplicationView@@V?$ComPtr@UIApplicationView@@@WRL@Microsoft@@@details@@QEAA?AV?$ComPtr@UIApplicationView@@@WRL@Microsoft@@XZ
 *     ?begin@?$ObjectArrayAdapterImpl@UIApplicationView@@V?$ComPtr@UIApplicationView@@@WRL@Microsoft@@@details@@QEAA?AVIterator@12@XZ
 *     ?end@?$ObjectArrayAdapterImpl@UIApplicationView@@V?$ComPtr@UIApplicationView@@@WRL@Microsoft@@@details@@QEAA?AVIterator@12@XZ
 *     ?GetCurrentObject@Iterator@?$ObjectArrayAdapterImpl@UIApplicationView@@V?$ComPtr@UIApplicationView@@@WRL@Microsoft@@@details@@AEAAXXZ
 *     ?InternalRelease@?$ComPtr@UIProjectCharmSession@@@WRL@Microsoft@@IEAAKXZ
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z
 *     ?SHIsSameObject@@YAHPEAUIUnknown@@0@Z
 *     __security_check_cookie
 *     _guard_dispatch_icall$thunk$10345483385596137414
 *     wil::ResultFromException__lambda_cb206dd9c5eb19273a0795a3e707fcc3___
 */

// Hidden C++ exception states: #wind=6
__int64 __fastcall CompactOverlayPositioner::GetCompactOverlayWindowPositions(
        __int64 a1,
        __int64 a2,
        struct IUnknown *a3,
        _QWORD *a4)
{
  __int64 v7; // rdi
  __int64 (__fastcall *v8)(__int64, __int64, __int64, struct IObjectArray **); // rbx
  int v9; // eax
  unsigned int v10; // ebx
  struct IObjectArray *v11; // rcx
  struct IUnknown *v13; // rbx
  ULONG (__cdecl *AddRef)(IUnknown *); // rdi
  int v15; // eax
  __int64 v16; // rdx
  struct IObjectArray *v17; // [rsp+30h] [rbp-69h] BYREF
  int v18; // [rsp+38h] [rbp-61h] BYREF
  __int64 v19; // [rsp+40h] [rbp-59h] BYREF
  struct IUnknown *v20; // [rsp+48h] [rbp-51h] BYREF
  unsigned int v21; // [rsp+50h] [rbp-49h] BYREF
  __int64 v22[2]; // [rsp+58h] [rbp-41h] BYREF
  __int64 v23[2]; // [rsp+68h] [rbp-31h] BYREF
  int v24; // [rsp+78h] [rbp-21h] BYREF
  __int64 v25[2]; // [rsp+80h] [rbp-19h] BYREF
  __int64 v26[2]; // [rsp+90h] [rbp-9h] BYREF
  __int128 v27; // [rsp+A0h] [rbp+7h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+F8h] [rbp+5Fh]

  if ( *a4 != a4[1] )
  {
    a4[1] = *a4;
  }
  if ( !a2 )
  {
    return 0LL;
  }
  v17 = 0LL;
  v7 = *(_QWORD *)(a1 + 128);
  v8 = *(__int64 (__fastcall **)(__int64, __int64, __int64, struct IObjectArray **))(*(_QWORD *)v7 + 64LL);
  Microsoft::WRL::ComPtr<IProjectCharmSession>::InternalRelease((__int64 *)&v17);
  v9 = v8(v7, 7LL, a2, &v17);
  v10 = v9;
  if ( v9 < 0 )
  {
    wil::details::in1diag3::Return_Hr(
      retaddr,
      1119LL,
      (__int64)"shell\\twinui\\compactoverlay\\lib\\positioner\\compactoverlaypositioner.cpp",
      (const char *)(unsigned int)v9);
    v11 = v17;
    if ( v17 )
    {
      v17 = 0LL;
      ((void (__fastcall *)(struct IObjectArray *))v11->lpVtbl->Release)(v11);
    }
    return v10;
  }
  v18 = 0;
  ((void (__fastcall *)(struct IObjectArray *, int *))v17->lpVtbl->GetCount)(v17, &v18);
  if ( !v18 )
  {
LABEL_20:
    Microsoft::WRL::ComPtr<IProjectCharmSession>::InternalRelease((__int64 *)&v17);
    return 0LL;
  }
  details::ObjectArrayAdapterImpl<IApplicationView,Microsoft::WRL::ComPtr<IApplicationView>>::ObjectArrayAdapterImpl<IApplicationView,Microsoft::WRL::ComPtr<IApplicationView>>(
    (__int64)v23,
    v17);
  details::ObjectArrayAdapterImpl<IApplicationView,Microsoft::WRL::ComPtr<IApplicationView>>::begin(
    (__int64)v23,
    (__int64)&v21);
  details::ObjectArrayAdapterImpl<IApplicationView,Microsoft::WRL::ComPtr<IApplicationView>>::end(
    (__int64)v23,
    (__int64)&v24);
  while ( 1 )
  {
    if ( v21 == v24 && v22[1] == v25[1] )
    {
      Microsoft::WRL::ComPtr<IProjectCharmSession>::InternalRelease(v25);
      Microsoft::WRL::ComPtr<IProjectCharmSession>::InternalRelease(v22);
      Microsoft::WRL::ComPtr<IProjectCharmSession>::InternalRelease(v23);
      goto LABEL_20;
    }
    details::ObjectArrayAdapterImpl<IApplicationView,Microsoft::WRL::ComPtr<IApplicationView>>::Iterator::operator*(
      (__int64)&v21,
      (__int64 *)&v20);
    v13 = v20;
    if ( a3 && (unsigned int)SHIsSameObject(v20, a3) )
    {
      goto LABEL_18;
    }
    v19 = 0LL;
    AddRef = v13->lpVtbl[4].AddRef;
    Microsoft::WRL::ComPtr<IProjectCharmSession>::InternalRelease(&v19);
    v15 = ((__int64 (__fastcall *)(struct IUnknown *, GUID *, __int64 *))AddRef)(
            v13,
            &GUID_f9b8d4b3_64da_447c_b1ba_68861510eed6,
            &v19);
    v10 = v15;
    if ( v15 < 0 )
    {
      break;
    }
    v27 = 0LL;
    v15 = (*(__int64 (__fastcall **)(__int64, __int128 *))(*(_QWORD *)v19 + 24LL))(v19, &v27);
    v10 = v15;
    if ( v15 < 0 )
    {
      v16 = 1134LL;
      goto LABEL_25;
    }
    v26[0] = (__int64)a4;
    v26[1] = (__int64)&v27;
    v15 = wil::ResultFromException__lambda_cb206dd9c5eb19273a0795a3e707fcc3___(v26);
    v10 = v15;
    if ( v15 < 0 )
    {
      v16 = 1138LL;
      goto LABEL_25;
    }
    Microsoft::WRL::ComPtr<IProjectCharmSession>::InternalRelease(&v19);
LABEL_18:
    Microsoft::WRL::ComPtr<IProjectCharmSession>::InternalRelease((__int64 *)&v20);
    ++v21;
    details::ObjectArrayAdapterImpl<IApplicationView,Microsoft::WRL::ComPtr<IApplicationView>>::Iterator::GetCurrentObject(&v21);
  }
  v16 = 1131LL;
LABEL_25:
  wil::details::in1diag3::Return_Hr(
    retaddr,
    v16,
    (__int64)"shell\\twinui\\compactoverlay\\lib\\positioner\\compactoverlaypositioner.cpp",
    (const char *)(unsigned int)v15);
  Microsoft::WRL::ComPtr<IProjectCharmSession>::InternalRelease(&v19);
  Microsoft::WRL::ComPtr<IProjectCharmSession>::InternalRelease((__int64 *)&v20);
  Microsoft::WRL::ComPtr<IProjectCharmSession>::InternalRelease(v25);
  Microsoft::WRL::ComPtr<IProjectCharmSession>::InternalRelease(v22);
  Microsoft::WRL::ComPtr<IProjectCharmSession>::InternalRelease(v23);
  Microsoft::WRL::ComPtr<IProjectCharmSession>::InternalRelease((__int64 *)&v17);
  return v10;
}
