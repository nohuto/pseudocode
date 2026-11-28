/*
 * XREFs of ?RegAllocAndQueryWinlogonSZ@CGlobalStore@@QEAAKPEBGPEAPEAG@Z @ 0x1400454F0
 * Callers:
 *     ?WLGeneric_ShellStartup_Execute@@YAKPEAU_StateMachineCallContext@@@Z @ 0x140054040 (-WLGeneric_ShellStartup_Execute@@YAKPEAU_StateMachineCallContext@@@Z.c)
 *     ?WLGeneric_ShellRestart_Enter@@YAXPEAU_StateMachineCallContext@@@Z @ 0x140085880 (-WLGeneric_ShellRestart_Enter@@YAXPEAU_StateMachineCallContext@@@Z.c)
 * Callees:
 *     ?WLAlloc@@YAPEAX_K@Z @ 0x140005A90 (-WLAlloc@@YAPEAX_K@Z.c)
 *     UHHeapFree @ 0x140031830 (UHHeapFree.c)
 *     ?GetShellProgramWithPolicyOverride@@YAJPEAGIW4ConfigScope@@@Z @ 0x140074A7C (-GetShellProgramWithPolicyOverride@@YAJPEAGIW4ConfigScope@@@Z.c)
 */

__int64 __fastcall CGlobalStore::RegAllocAndQueryWinlogonSZ(
        CGlobalStore *this,
        const unsigned __int16 *a2,
        unsigned __int16 **a3)
{
  unsigned __int16 *v4; // rax
  unsigned int ValueW; // ebx
  int v6; // eax
  unsigned __int16 *pvData; // rcx
  DWORD pcbData; // [rsp+68h] [rbp+10h] BYREF
  int v10; // [rsp+6Ch] [rbp+14h]
  unsigned __int16 **v11; // [rsp+70h] [rbp+18h]

  v11 = a3;
  v10 = HIDWORD(a2);
  *a3 = 0LL;
  pcbData = 520;
  v4 = (unsigned __int16 *)WLAlloc(0x208uLL);
  *a3 = v4;
  if ( v4 )
  {
    v6 = CompareStringOrdinal(L"USERINIT", -1, L"Shell", -1, 1);
    pvData = *a3;
    if ( v6 == 2 )
      ValueW = ((int)GetShellProgramWithPolicyOverride(pvData) >> 31) & 2;
    else
      ValueW = RegGetValueW(
                 HKEY_LOCAL_MACHINE,
                 L"Software\\Microsoft\\Windows NT\\CurrentVersion\\Winlogon",
                 L"USERINIT",
                 2u,
                 0LL,
                 pvData,
                 &pcbData);
  }
  else
  {
    ValueW = 14;
  }
  if ( ValueW && *a3 )
    UHHeapFree((void **)a3);
  return ValueW;
}
