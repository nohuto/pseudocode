/*
 * XREFs of ?RevokeFromGIT@@YAXK@Z @ 0x1800C58C4
 * Callers:
 *     ?BeginSession@CBrowserProgressAggregator@@UEAAJPEAK@Z @ 0x1800C39F0 (-BeginSession@CBrowserProgressAggregator@@UEAAJPEAK@Z.c)
 *     ?EndSession@CBrowserProgressAggregator@@UEAAJK@Z @ 0x1800C4D90 (-EndSession@CBrowserProgressAggregator@@UEAAJK@Z.c)
 *     ??1CSendToMenu@@EEAA@XZ @ 0x1800C55DC (--1CSendToMenu@@EEAA@XZ.c)
 *     ?Initialize@CSendToMenu@@UEAAJPEBU_ITEMIDLIST_ABSOLUTE@@PEAUIDataObject@@PEAUHKEY__@@@Z @ 0x1800C56D0 (-Initialize@CSendToMenu@@UEAAJPEBU_ITEMIDLIST_ABSOLUTE@@PEAUIDataObject@@PEAUHKEY__@@@Z.c)
 *     ?_InitializeWrappedMenu@CSendToMenu@@AEAAJPEAUIUnknown@@PEAUIDataObject@@W4DEFAULT_FOLDER_MENU_RESTRICTIONS@@@Z @ 0x1800C5720 (-_InitializeWrappedMenu@CSendToMenu@@AEAAJPEAUIUnknown@@PEAUIDataObject@@W4DEFAULT_FOLDER_MENU_R.c)
 *     ??1CBrowserProgressAggregator@@EEAA@XZ @ 0x18021CDF8 (--1CBrowserProgressAggregator@@EEAA@XZ.c)
 *     ??1CAutoplayDeviceData@@EEAA@XZ @ 0x1803A25D0 (--1CAutoplayDeviceData@@EEAA@XZ.c)
 *     ??1CNavigateAndSelectAsync@@AEAA@XZ @ 0x1804225FC (--1CNavigateAndSelectAsync@@AEAA@XZ.c)
 *     ??1CCopyThread@@EEAA@XZ @ 0x1804B55CC (--1CCopyThread@@EEAA@XZ.c)
 * Callees:
 *     __security_check_cookie @ 0x180236460 (__security_check_cookie.c)
 *     _guard_dispatch_icall$thunk$10345483385596137414 @ 0x1805F7010 (_guard_dispatch_icall$thunk$10345483385596137414.c)
 */

void __fastcall RevokeFromGIT(unsigned int a1)
{
  LPVOID ppv; // [rsp+30h] [rbp-18h] BYREF

  if ( a1 )
  {
    ppv = 0LL;
    if ( CoCreateInstance(&CLSID_StdGlobalInterfaceTable, 0LL, 1u, &GUID_00000146_0000_0000_c000_000000000046, &ppv) >= 0 )
    {
      (*(void (__fastcall **)(LPVOID, _QWORD))(*(_QWORD *)ppv + 32LL))(ppv, a1);
      (*(void (__fastcall **)(LPVOID))(*(_QWORD *)ppv + 16LL))(ppv);
    }
  }
}
