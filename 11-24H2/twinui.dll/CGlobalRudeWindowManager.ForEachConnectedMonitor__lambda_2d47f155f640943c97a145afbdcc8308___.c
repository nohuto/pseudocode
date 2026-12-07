/*
 * XREFs of CGlobalRudeWindowManager::ForEachConnectedMonitor__lambda_2d47f155f640943c97a145afbdcc8308___
 * Callers:
 *     ?OnShellHookMessage@CGlobalRudeWindowManager@@UEAAJ_K_J@Z
 *     ?RecalculateRudeWindowState@CGlobalRudeWindowManager@@AEAAXW4RecalculateRudeWindowsReason@@PEAUHWND__@@@Z
 *     ?ViewVirtualDesktopChanged@CGlobalRudeWindowManager@@UEAAJPEAUIApplicationView@@@Z
 * Callees:
 *     ??0?$ObjectArrayAdapterImpl@UIImmersiveMonitor@@V?$ComPtr@UIImmersiveMonitor@@@WRL@Microsoft@@@details@@QEAA@PEAUIObjectArray@@@Z
 *     ??DIterator@?$ObjectArrayAdapterImpl@UIImmersiveMonitor@@V?$ComPtr@UIImmersiveMonitor@@@WRL@Microsoft@@@details@@QEAA?AV?$ComPtr@UIImmersiveMonitor@@@WRL@Microsoft@@XZ
 *     ?_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z
 *     ?begin@?$ObjectArrayAdapterImpl@UIImmersiveMonitor@@V?$ComPtr@UIImmersiveMonitor@@@WRL@Microsoft@@@details@@QEAA?AVIterator@12@XZ
 *     ?end@?$ObjectArrayAdapterImpl@UIImmersiveMonitor@@V?$ComPtr@UIImmersiveMonitor@@@WRL@Microsoft@@@details@@QEAA?AVIterator@12@XZ
 *     ?GetCurrentObject@Iterator@?$ObjectArrayAdapterImpl@UIImmersiveMonitor@@V?$ComPtr@UIImmersiveMonitor@@@WRL@Microsoft@@@details@@AEAAXXZ
 *     ?InternalRelease@?$ComPtr@UIProjectCharmSession@@@WRL@Microsoft@@IEAAKXZ
 *     _guard_dispatch_icall$thunk$10345483385596137414
 *     _lambda_2d47f155f640943c97a145afbdcc8308_::operator()
 */

__int64 __fastcall CGlobalRudeWindowManager::ForEachConnectedMonitor__lambda_2d47f155f640943c97a145afbdcc8308___(
        __int64 a1,
        __int64 a2,
        __int64 a3)
{
  IUnknown *v4; // rbx
  int v5; // eax
  __int64 v7[2]; // [rsp+20h] [rbp-40h] BYREF
  unsigned int v8; // [rsp+30h] [rbp-30h] BYREF
  __int64 v9[2]; // [rsp+38h] [rbp-28h] BYREF
  unsigned int v10; // [rsp+48h] [rbp-18h] BYREF
  __int64 v11[2]; // [rsp+50h] [rbp-10h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+68h] [rbp+8h]
  __int64 v13; // [rsp+70h] [rbp+10h] BYREF
  IUnknown *v14; // [rsp+88h] [rbp+28h] BYREF

  v13 = a1;
  details::ObjectArrayAdapterImpl<IImmersiveMonitor,Microsoft::WRL::ComPtr<IImmersiveMonitor>>::ObjectArrayAdapterImpl<IImmersiveMonitor,Microsoft::WRL::ComPtr<IImmersiveMonitor>>(
    (__int64)v7,
    a2);
  details::ObjectArrayAdapterImpl<IImmersiveMonitor,Microsoft::WRL::ComPtr<IImmersiveMonitor>>::begin(v7, &v8);
  details::ObjectArrayAdapterImpl<IImmersiveMonitor,Microsoft::WRL::ComPtr<IImmersiveMonitor>>::end(v7, &v10);
  while ( v8 != v10 || v9[1] != v11[1] )
  {
    details::ObjectArrayAdapterImpl<IImmersiveMonitor,Microsoft::WRL::ComPtr<IImmersiveMonitor>>::Iterator::operator*(
      (__int64)&v8,
      &v14);
    LODWORD(v13) = 0;
    v4 = v14;
    v5 = ((__int64 (__fastcall *)(IUnknown *, __int64 *))v14->lpVtbl[2].QueryInterface)(v14, &v13);
    if ( v5 < 0 )
    {
      wil::details::in1diag3::_Log_Hr(
        retaddr,
        237LL,
        (__int64)"shell\\twinui\\rudewindowmanager\\lib\\globalrudewindowmanager.cpp",
        (const char *)(unsigned int)v5);
LABEL_8:
      Microsoft::WRL::ComPtr<IProjectCharmSession>::InternalRelease((__int64 *)&v14);
      break;
    }
    if ( !(_DWORD)v13 )
    {
      goto LABEL_8;
    }
    lambda_2d47f155f640943c97a145afbdcc8308_::operator()(a3, v4);
    Microsoft::WRL::ComPtr<IProjectCharmSession>::InternalRelease((__int64 *)&v14);
    ++v8;
    details::ObjectArrayAdapterImpl<IImmersiveMonitor,Microsoft::WRL::ComPtr<IImmersiveMonitor>>::Iterator::GetCurrentObject(&v8);
  }
  Microsoft::WRL::ComPtr<IProjectCharmSession>::InternalRelease(v11);
  Microsoft::WRL::ComPtr<IProjectCharmSession>::InternalRelease(v9);
  return Microsoft::WRL::ComPtr<IProjectCharmSession>::InternalRelease(v7);
}
