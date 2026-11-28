/*
 * XREFs of ??$make_unique@UWinUIDeviceAutoPlayContext@@$$V$0A@@std@@YA?AV?$unique_ptr@UWinUIDeviceAutoPlayContext@@U?$default_delete@UWinUIDeviceAutoPlayContext@@@std@@@0@XZ @ 0x1802F6D6C
 * Callers:
 *     s_ProcessWinUIDeviceArrival @ 0x180301238 (s_ProcessWinUIDeviceArrival.c)
 * Callees:
 *     ??2@YAPEAX_K@Z @ 0x18003EA70 (--2@YAPEAX_K@Z.c)
 *     memset_0 @ 0x18023785C (memset_0.c)
 *     ??0AutoPlayDeviceInfo@Shell@UI@WindowsUdk@winrt@@QEAA@XZ @ 0x1802F6FB8 (--0AutoPlayDeviceInfo@Shell@UI@WindowsUdk@winrt@@QEAA@XZ.c)
 */

// Hidden C++ exception states: #wind=2
_QWORD *__fastcall std::make_unique<WinUIDeviceAutoPlayContext,,0>(_QWORD *a1)
{
  _OWORD *v2; // rax
  _OWORD *v3; // rbx

  v2 = operator new(0x60uLL);
  v3 = v2;
  if ( v2 )
  {
    memset_0(v2, 0, 0x60uLL);
    *(_QWORD *)v3 = 0LL;
    winrt::WindowsUdk::UI::Shell::AutoPlayDeviceInfo::AutoPlayDeviceInfo((winrt::WindowsUdk::UI::Shell::AutoPlayDeviceInfo *)((char *)v3 + 8));
    v3[1] = 0LL;
    *((_QWORD *)v3 + 4) = 0LL;
    *((_QWORD *)v3 + 5) = 7LL;
    *((_WORD *)v3 + 8) = 0;
    v3[3] = 0LL;
    *((_QWORD *)v3 + 8) = 0LL;
    *((_QWORD *)v3 + 9) = 7LL;
    *((_WORD *)v3 + 24) = 0;
    v3[5] = GUID_NULL;
  }
  else
  {
    v3 = 0LL;
  }
  *a1 = v3;
  return a1;
}
