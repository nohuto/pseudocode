/*
 * XREFs of ?_OnNotify@CSFToolbar@@MEAA_JPEAUtagNMHDR@@@Z @ 0x180585690
 * Callers:
 *     ?_OnNotify@CISFBand@@MEAA_JPEAUtagNMHDR@@@Z @ 0x18056BCD0 (-_OnNotify@CISFBand@@MEAA_JPEAUtagNMHDR@@@Z.c)
 *     ?_OnNotify@CMenuSFToolbar@@MEAA_JPEAUtagNMHDR@@@Z @ 0x18057D0B0 (-_OnNotify@CMenuSFToolbar@@MEAA_JPEAUtagNMHDR@@@Z.c)
 * Callees:
 *     __security_check_cookie @ 0x180232D10 (__security_check_cookie.c)
 *     ?GetMenubandInfoTipEx@@YAHPEAUIShellFolder@@KPEFBU_ITEMID_CHILD@@PEAGH@Z @ 0x180574AEC (-GetMenubandInfoTipEx@@YAHPEAUIShellFolder@@KPEFBU_ITEMID_CHILD@@PEAGH@Z.c)
 *     ?_IDToPidl@CSFToolbar@@IEAAPEAU_ITEMID_CHILD@@IPEAH@Z @ 0x180584710 (-_IDToPidl@CSFToolbar@@IEAAPEAU_ITEMID_CHILD@@IPEAH@Z.c)
 *     ?_OnGetDispInfo@CSFToolbar@@IEAAXPEAUtagNMHDR@@H@Z @ 0x1805854F0 (-_OnGetDispInfo@CSFToolbar@@IEAAXPEAUtagNMHDR@@H@Z.c)
 *     _guard_dispatch_icall$thunk$10345483385596137414 @ 0x18060E010 (_guard_dispatch_icall$thunk$10345483385596137414.c)
 */

LRESULT __fastcall CSFToolbar::_OnNotify(CSFToolbar *this, LPARAM lParam)
{
  __int64 v3; // rbp
  int v4; // ecx
  __int64 (__fastcall *v7)(CSFToolbar *, _QWORD, _QWORD); // rbx
  DWORD MessagePos; // eax
  unsigned int v9; // r15d
  int v10; // ebx
  ITEMIDLIST *v11; // r14
  HWND v12; // rcx
  LPARAM lParama; // [rsp+30h] [rbp-68h] BYREF
  __int128 v14; // [rsp+38h] [rbp-60h]
  __int64 v15; // [rsp+48h] [rbp-50h]
  __int64 v16; // [rsp+50h] [rbp-48h]
  int v17; // [rsp+58h] [rbp-40h]
  int v18; // [rsp+5Ch] [rbp-3Ch]

  v3 = 0LL;
  v4 = *(_DWORD *)(lParam + 16);
  if ( (unsigned int)(v4 + 950) <= 0x32 )
    return SendMessageW(*((HWND *)this + 30), 0x4Eu, 0LL, lParam);
  switch ( v4 )
  {
    case -719:
      v9 = *(_DWORD *)(lParam + 36);
      v10 = *((_DWORD *)this + 92);
      v11 = (ITEMIDLIST *)CSFToolbar::_IDToPidl(this, v9, 0LL);
      if ( !GetMenubandInfoTipEx(
              *((struct IShellFolder **)this + 27),
              (v10 & 1u) + 2,
              v11,
              *(unsigned __int16 **)(lParam + 24),
              *(_DWORD *)(lParam + 32)) )
      {
        v12 = (HWND)*((_QWORD *)this + 30);
        v16 = *(_QWORD *)(lParam + 24);
        v17 = *(_DWORD *)(lParam + 32);
        v14 = 0LL;
        v15 = 0LL;
        v18 = 0;
        lParama = 0x200000030LL;
        LOBYTE(v3) = (unsigned int)SendMessageW(v12, 0x43Fu, v9, (LPARAM)&lParama) != -1;
      }
      ILFree(v11);
      break;
    case -717:
    case -716:
      CSFToolbar::_OnGetDispInfo(this, (struct tagNMHDR *)lParam);
      break;
    case -714:
      (*(void (__fastcall **)(CSFToolbar *, _QWORD, _QWORD))(*(_QWORD *)this + 184LL))(
        this,
        *(unsigned int *)(lParam + 24),
        0LL);
      return 1LL;
    case -713:
      (*(void (__fastcall **)(CSFToolbar *))(*(_QWORD *)this + 160LL))(this);
      break;
    case -19:
      (*(void (__fastcall **)(CSFToolbar *))(*(_QWORD *)this + 192LL))(this);
      break;
    case -12:
      return (*(__int64 (__fastcall **)(CSFToolbar *))(*(_QWORD *)this + 176LL))(this);
    case -5:
      v7 = *(__int64 (__fastcall **)(CSFToolbar *, _QWORD, _QWORD))(*(_QWORD *)this + 280LL);
      MessagePos = GetMessagePos();
      return v7(this, 0LL, MessagePos);
  }
  return v3;
}
