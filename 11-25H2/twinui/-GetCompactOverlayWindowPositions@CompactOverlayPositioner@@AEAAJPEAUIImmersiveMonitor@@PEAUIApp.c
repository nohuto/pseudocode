/*
 * XREFs of ?GetCompactOverlayWindowPositions@CompactOverlayPositioner@@AEAAJPEAUIImmersiveMonitor@@PEAUIApplicationView@@AEAV?$vector@UCRect@Geometry@@V?$allocator@UCRect@Geometry@@@std@@@std@@@Z @ 0x1800B9AB4
 * Callers:
 *     ?WorkAreaChanged@CompactOverlayPositioner@@UEAAJXZ @ 0x1800B9790 (-WorkAreaChanged@CompactOverlayPositioner@@UEAAJXZ.c)
 *     ?ControlGainedHelper@CompactOverlayPositioner@@AEAAJPEAUIApplicationView@@0@Z @ 0x180179CF0 (-ControlGainedHelper@CompactOverlayPositioner@@AEAAJPEAUIApplicationView@@0@Z.c)
 *     ?MonitorRemoved@CompactOverlayPositioner@@UEAAJPEAUIImmersiveMonitor@@0@Z @ 0x18017B210 (-MonitorRemoved@CompactOverlayPositioner@@UEAAJPEAUIImmersiveMonitor@@0@Z.c)
 *     ?MoveViewToDisplayRegion@CompactOverlayPositioner@@AEAAJPEAUIApplicationView@@I@Z @ 0x18017B4BC (-MoveViewToDisplayRegion@CompactOverlayPositioner@@AEAAJPEAUIApplicationView@@I@Z.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@UIProjectCharmSession@@@WRL@Microsoft@@IEAAKXZ @ 0x1800130B8 (-InternalRelease@-$ComPtr@UIProjectCharmSession@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x1800239D4 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?SHIsSameObject@@YAHPEAUIUnknown@@0@Z @ 0x1800547E4 (-SHIsSameObject@@YAHPEAUIUnknown@@0@Z.c)
 *     ??0?$ObjectArrayAdapterImpl@UIApplicationView@@V?$ComPtr@UIApplicationView@@@WRL@Microsoft@@@details@@QEAA@PEAUIObjectArray@@@Z @ 0x18010CAE4 (--0-$ObjectArrayAdapterImpl@UIApplicationView@@V-$ComPtr@UIApplicationView@@@WRL@Microsoft@@@det.c)
 *     __security_check_cookie @ 0x180110C90 (__security_check_cookie.c)
 *     wil::ResultFromException__lambda_cb206dd9c5eb19273a0795a3e707fcc3___ @ 0x180178E6C (wil--ResultFromException__lambda_cb206dd9c5eb19273a0795a3e707fcc3___.c)
 *     ??DIterator@?$ObjectArrayAdapterImpl@UIApplicationView@@V?$ComPtr@UIApplicationView@@@WRL@Microsoft@@@details@@QEAA?AV?$ComPtr@UIApplicationView@@@WRL@Microsoft@@XZ @ 0x18017983C (--DIterator@-$ObjectArrayAdapterImpl@UIApplicationView@@V-$ComPtr@UIApplicationView@@@WRL@Micros.c)
 *     ?GetCurrentObject@Iterator@?$ObjectArrayAdapterImpl@UIApplicationView@@V?$ComPtr@UIApplicationView@@@WRL@Microsoft@@@details@@AEAAXXZ @ 0x18017A800 (-GetCurrentObject@Iterator@-$ObjectArrayAdapterImpl@UIApplicationView@@V-$ComPtr@UIApplicationVi.c)
 *     ?begin@?$ObjectArrayAdapterImpl@UIApplicationView@@V?$ComPtr@UIApplicationView@@@WRL@Microsoft@@@details@@QEAA?AVIterator@12@XZ @ 0x18017CD90 (-begin@-$ObjectArrayAdapterImpl@UIApplicationView@@V-$ComPtr@UIApplicationView@@@WRL@Microsoft@@.c)
 *     ?end@?$ObjectArrayAdapterImpl@UIApplicationView@@V?$ComPtr@UIApplicationView@@@WRL@Microsoft@@@details@@QEAA?AVIterator@12@XZ @ 0x18017CDB8 (-end@-$ObjectArrayAdapterImpl@UIApplicationView@@V-$ComPtr@UIApplicationView@@@WRL@Microsoft@@@d.c)
 *     _guard_dispatch_icall$thunk$10345483385596137414 @ 0x1803C5010 (_guard_dispatch_icall$thunk$10345483385596137414.c)
 */

// Hidden C++ exception states: #wind=6
__int64 __fastcall CompactOverlayPositioner::GetCompactOverlayWindowPositions(
        __int64 a1,
        __int64 a2,
        struct IUnknown *a3,
        _QWORD *a4)
{
  __int64 v7; // rdi
  __int64 (__fastcall *v8)(__int64, __int64, __int64, __int64 *); // rbx
  int v9; // eax
  unsigned int v10; // ebx
  __int64 v11; // rcx
  struct IUnknown *v13; // rbx
  ULONG (__cdecl *AddRef)(IUnknown *__hidden); // rdi
  int v15; // eax
  __int64 v16; // rdx
  __int64 v17; // [rsp+30h] [rbp-69h] BYREF
  int v18; // [rsp+38h] [rbp-61h] BYREF
  __int64 v19; // [rsp+40h] [rbp-59h] BYREF
  struct IUnknown *v20; // [rsp+48h] [rbp-51h] BYREF
  int v21; // [rsp+50h] [rbp-49h] BYREF
  __int64 v22[2]; // [rsp+58h] [rbp-41h] BYREF
  __int64 v23[2]; // [rsp+68h] [rbp-31h] BYREF
  int v24; // [rsp+78h] [rbp-21h] BYREF
  __int64 v25[2]; // [rsp+80h] [rbp-19h] BYREF
  _QWORD v26[2]; // [rsp+90h] [rbp-9h] BYREF
  __int128 v27; // [rsp+A0h] [rbp+7h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+F8h] [rbp+5Fh]

  if ( *a4 != a4[1] )
    a4[1] = *a4;
  if ( !a2 )
    return 0LL;
  v17 = 0LL;
  v7 = *(_QWORD *)(a1 + 128);
  v8 = *(__int64 (__fastcall **)(__int64, __int64, __int64, __int64 *))(*(_QWORD *)v7 + 64LL);
  Microsoft::WRL::ComPtr<IProjectCharmSession>::InternalRelease(&v17);
  v9 = v8(v7, 7LL, a2, &v17);
  v10 = v9;
  if ( v9 < 0 )
  {
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)0x45F,
      (__int64)"shell\\twinui\\compactoverlay\\lib\\positioner\\compactoverlaypositioner.cpp",
      (const char *)(unsigned int)v9);
    v11 = v17;
    if ( v17 )
    {
      v17 = 0LL;
      (*(void (__fastcall **)(__int64))(*(_QWORD *)v11 + 16LL))(v11);
    }
    return v10;
  }
  v18 = 0;
  (*(void (__fastcall **)(__int64, int *))(*(_QWORD *)v17 + 24LL))(v17, &v18);
  if ( !v18 )
  {
LABEL_20:
    Microsoft::WRL::ComPtr<IProjectCharmSession>::InternalRelease(&v17);
    return 0LL;
  }
  details::ObjectArrayAdapterImpl<IApplicationView,Microsoft::WRL::ComPtr<IApplicationView>>::ObjectArrayAdapterImpl<IApplicationView,Microsoft::WRL::ComPtr<IApplicationView>>(
    v23,
    v17);
  details::ObjectArrayAdapterImpl<IApplicationView,Microsoft::WRL::ComPtr<IApplicationView>>::begin(v23, &v21);
  details::ObjectArrayAdapterImpl<IApplicationView,Microsoft::WRL::ComPtr<IApplicationView>>::end(v23, &v24);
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
      &v21,
      &v20);
    v13 = v20;
    if ( a3 && (unsigned int)SHIsSameObject(v20, a3) )
      goto LABEL_18;
    v19 = 0LL;
    AddRef = v13->__vftable[4].AddRef;
    Microsoft::WRL::ComPtr<IProjectCharmSession>::InternalRelease(&v19);
    v15 = ((__int64 (__fastcall *)(struct IUnknown *, GUID *, __int64 *))AddRef)(
            v13,
            &GUID_f9b8d4b3_64da_447c_b1ba_68861510eed6,
            &v19);
    v10 = v15;
    if ( v15 < 0 )
      break;
    v27 = 0LL;
    v15 = (*(__int64 (__fastcall **)(__int64, __int128 *))(*(_QWORD *)v19 + 24LL))(v19, &v27);
    v10 = v15;
    if ( v15 < 0 )
    {
      v16 = 1134LL;
      goto LABEL_25;
    }
    v26[0] = a4;
    v26[1] = &v27;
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
    (void *)v16,
    (__int64)"shell\\twinui\\compactoverlay\\lib\\positioner\\compactoverlaypositioner.cpp",
    (const char *)(unsigned int)v15);
  Microsoft::WRL::ComPtr<IProjectCharmSession>::InternalRelease(&v19);
  Microsoft::WRL::ComPtr<IProjectCharmSession>::InternalRelease((__int64 *)&v20);
  Microsoft::WRL::ComPtr<IProjectCharmSession>::InternalRelease(v25);
  Microsoft::WRL::ComPtr<IProjectCharmSession>::InternalRelease(v22);
  Microsoft::WRL::ComPtr<IProjectCharmSession>::InternalRelease(v23);
  Microsoft::WRL::ComPtr<IProjectCharmSession>::InternalRelease(&v17);
  return v10;
}
