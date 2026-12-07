/*
 * XREFs of ?s_ProxyWndProc@DeviceHierarchy@@CA_JPEAUHWND__@@I_K_J@Z
 * Callers:
 *     <none>
 * Callees:
 *     ??$As@UIDevicesFlowProvider@@@?$ComPtr@UIDevicesFlow@@@WRL@Microsoft@@QEBAJV?$ComPtrRef@V?$ComPtr@UIDevicesFlowProvider@@@WRL@Microsoft@@@Details@12@@Z
 *     ?_EvaluateSharingData@DeviceHierarchy@@AEAAXXZ
 *     ?_LaunchTapSend@DeviceHierarchy@@AEAAXXZ
 *     ?FireContentTransition@@YAJPEAVElement@DirectUI@@0PEAK@Z
 *     ?InternalRelease@?$ComPtr@UIProjectCharmSession@@@WRL@Microsoft@@IEAAKXZ
 *     _guard_dispatch_icall$thunk$10345483385596137414
 */

LRESULT __fastcall DeviceHierarchy::s_ProxyWndProc(HWND hWnd, UINT Msg, WPARAM wParam, LPARAM lParam)
{
  __int64 v8; // rbx
  __int64 v9; // rdx
  LONG_PTR WindowLongPtrW; // rdi
  __int64 v11; // r8
  __int64 v13[5]; // [rsp+20h] [rbp-28h] BYREF

  v8 = 0LL;
  WindowLongPtrW = GetWindowLongPtrW(hWnd, 0);
  if ( !WindowLongPtrW )
  {
    return DefWindowProcW(hWnd, Msg, wParam, lParam);
  }
  if ( Msg == 1025 )
  {
    DeviceHierarchy::_EvaluateSharingData((DeviceHierarchy *)WindowLongPtrW);
    if ( !*(_BYTE *)(WindowLongPtrW + 442) )
    {
      return v8;
    }
    FireContentTransition(
      *(struct DirectUI::Element **)(WindowLongPtrW + 456),
      *(struct DirectUI::Element **)(WindowLongPtrW + 464),
      0LL);
    *(_BYTE *)(WindowLongPtrW + 442) = 0;
    goto LABEL_12;
  }
  if ( Msg != 1026 )
  {
    if ( Msg != 1027 )
    {
      return DefWindowProcW(hWnd, Msg, wParam, lParam);
    }
LABEL_12:
    DeviceHierarchy::_LaunchTapSend((DeviceHierarchy *)WindowLongPtrW, v9, v11);
    return v8;
  }
  v13[0] = 0LL;
  if ( (int)Microsoft::WRL::ComPtr<IDevicesFlow>::As<IDevicesFlowProvider>(
              (__int64 (__fastcall ****)(_QWORD, GUID *, __int64 *))(WindowLongPtrW + 472),
              v13) >= 0 )
  {
    (*(void (__fastcall **)(__int64, _QWORD))(*(_QWORD *)v13[0] + 48LL))(v13[0], (unsigned int)lParam);
  }
  Microsoft::WRL::ComPtr<IProjectCharmSession>::InternalRelease(v13);
  return v8;
}
