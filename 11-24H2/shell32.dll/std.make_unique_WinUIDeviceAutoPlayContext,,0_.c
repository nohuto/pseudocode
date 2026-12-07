/*
 * XREFs of ??$make_unique@UWinUIDeviceAutoPlayContext@@$$V$0A@@std@@YA?AV?$unique_ptr@UWinUIDeviceAutoPlayContext@@U?$default_delete@UWinUIDeviceAutoPlayContext@@@std@@@0@XZ
 * Callers:
 *     s_ProcessWinUIDeviceArrival
 * Callees:
 *     ??0AutoPlayDeviceInfo@Shell@UI@WindowsUdk@winrt@@QEAA@XZ
 *     ??2@YAPEAX_K@Z
 *     memset_0
 */

// Hidden C++ exception states: #wind=2
struct IUnknown **__fastcall std::make_unique<WinUIDeviceAutoPlayContext,,0>(struct IUnknown **a1)
{
  struct IUnknown *v2; // rax
  struct IUnknown *v3; // rbx

  v2 = (struct IUnknown *)operator new(0x60uLL);
  v3 = v2;
  if ( v2 )
  {
    memset_0(v2, 0, 0x60uLL);
    v3->lpVtbl = 0LL;
    winrt::WindowsUdk::UI::Shell::AutoPlayDeviceInfo::AutoPlayDeviceInfo(v3 + 1);
    *(_OWORD *)&v3[2].lpVtbl = 0LL;
    v3[4].lpVtbl = 0LL;
    v3[5].lpVtbl = (struct IUnknownVtbl *)7;
    LOWORD(v3[2].lpVtbl) = 0;
    *(_OWORD *)&v3[6].lpVtbl = 0LL;
    v3[8].lpVtbl = 0LL;
    v3[9].lpVtbl = (struct IUnknownVtbl *)7;
    LOWORD(v3[6].lpVtbl) = 0;
    *(GUID *)&v3[10].lpVtbl = GUID_NULL;
  }
  else
  {
    v3 = 0LL;
  }
  *a1 = v3;
  return a1;
}
