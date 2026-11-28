/*
 * XREFs of ?CControlPanelEnum_CreateInstance@@YAJKPEAUIRegItemCustomAttributes@@AEBU_GUID@@PEAPEAX@Z @ 0x1803B06C0
 * Callers:
 *     ?EnumObjects@CControlPanelFolder@@UEAAJPEAUHWND__@@KPEAPEAUIEnumIDList@@@Z @ 0x1801DF170 (-EnumObjects@CControlPanelFolder@@UEAAJPEAUHWND__@@KPEAPEAUIEnumIDList@@@Z.c)
 * Callees:
 *     ?CPLD_GetModules@@YAHPEAUControlData@@@Z @ 0x18000E8FC (-CPLD_GetModules@@YAHPEAUControlData@@@Z.c)
 *     DPA_Create @ 0x18006C158 (DPA_Create.c)
 *     ??2@YAPEAX_K@Z @ 0x18006D5D0 (--2@YAPEAX_K@Z.c)
 *     ?CPLD_GetRegModules@@YAJ_NPEAUControlData@@@Z @ 0x1803A4F54 (-CPLD_GetRegModules@@YAJ_NPEAUControlData@@@Z.c)
 *     ??0CControlPanelEnum@@QEAA@KPEAUIRegItemCustomAttributes@@@Z @ 0x1803B03E4 (--0CControlPanelEnum@@QEAA@KPEAUIRegItemCustomAttributes@@@Z.c)
 *     ?Release@CControlPanelEnum@@UEAAKXZ @ 0x1803B26F0 (-Release@CControlPanelEnum@@UEAAKXZ.c)
 *     ?_UpdateWowCache@CControlPanelEnum@@AEAAJXZ @ 0x1803B50A0 (-_UpdateWowCache@CControlPanelEnum@@AEAAJXZ.c)
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall CControlPanelEnum_CreateInstance(
        int a1,
        struct IRegItemCustomAttributes *a2,
        const struct _GUID *a3,
        void **a4)
{
  int RegModules; // ebx
  CControlPanelEnum *v8; // rax
  CControlPanelEnum *v9; // rdi
  HDPA v10; // rax

  RegModules = -2147024882;
  *a4 = 0LL;
  v8 = (CControlPanelEnum *)operator new(0xB0uLL);
  if ( v8 )
    v9 = CControlPanelEnum::CControlPanelEnum(v8, a1, a2);
  else
    v9 = 0LL;
  if ( v9 )
  {
    v10 = DPA_Create(32);
    *((_QWORD *)v9 + 21) = v10;
    if ( v10 )
    {
      if ( (unsigned int)CPLD_GetModules((CControlPanelEnum *)((char *)v9 + 80)) )
      {
        RegModules = CPLD_GetRegModules(0, (CControlPanelEnum *)((char *)v9 + 80));
        if ( RegModules >= 0 && (*((_DWORD *)v9 + 5) & 0x2000) == 0 )
          RegModules = CControlPanelEnum::_UpdateWowCache(v9);
        if ( RegModules >= 0 )
          RegModules = QISearch(v9, &stru_1806566A8, &GUID_000214f2_0000_0000_c000_000000000046, a4);
      }
      else
      {
        RegModules = -2147467259;
      }
    }
    CControlPanelEnum::Release(v9);
  }
  return (unsigned int)RegModules;
}
