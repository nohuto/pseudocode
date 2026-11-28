/*
 * XREFs of ??0CContextMenuOnHMENU@@QEAA@PEAUHMENU__@@PEAUHWND__@@@Z @ 0x18019D7C4
 * Callers:
 *     ?Create_CDVBackgroundHMENU@@YAJPEAUHMENU__@@PEAUHWND__@@PEAVCDefView@@AEBU_GUID@@PEAPEAX@Z @ 0x18019D6E8 (-Create_CDVBackgroundHMENU@@YAJPEAUHMENU__@@PEAUHWND__@@PEAVCDefView@@AEBU_GUID@@PEAPEAX@Z.c)
 * Callees:
 *     memset_0 @ 0x18023785C (memset_0.c)
 */

CContextMenuOnHMENU *__fastcall CContextMenuOnHMENU::CContextMenuOnHMENU(CContextMenuOnHMENU *this, HMENU a2, HWND a3)
{
  *((_DWORD *)this + 8) = 0;
  *((_DWORD *)this + 209) = 0;
  *((_QWORD *)this + 2) = a2;
  *((_QWORD *)this + 3) = a3;
  *(_QWORD *)this = &CContextMenuOnHMENU::`vftable';
  *((_DWORD *)this + 2) = 1;
  memset_0((char *)this + 36, 0, 0x320uLL);
  return this;
}
