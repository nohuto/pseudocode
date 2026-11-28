/*
 * XREFs of PciProcessEventInDisabledState @ 0x140012780
 * Callers:
 *     PciProcessHotPlugEvent @ 0x140012098 (PciProcessHotPlugEvent.c)
 * Callees:
 *     PciCreateHotPlugAction @ 0x140011678 (PciCreateHotPlugAction.c)
 *     PciAddCommandToAction @ 0x140011728 (PciAddCommandToAction.c)
 *     _guard_dispatch_icall @ 0x140034470 (_guard_dispatch_icall.c)
 */

void __fastcall PciProcessEventInDisabledState(__int64 a1, __int64 a2, __int64 *a3)
{
  __int64 v6; // r8
  int v7; // r9d
  int v8; // r9d
  unsigned int v9; // r9d
  int v10; // r9d
  int v11; // r11d

  *a3 = 0LL;
  if ( *(_DWORD *)(a2 + 16) == 3 )
    goto LABEL_11;
  if ( *(_DWORD *)(a2 + 16) != 6 )
  {
    if ( *(_DWORD *)(a2 + 16) == 7
      && (int)PciCreateHotPlugAction(*(_QWORD *)(a1 + 16), a1, 0, *(_QWORD *)(a2 + 24), *(_QWORD *)(a2 + 32), a3) >= 0 )
    {
      PciAddCommandToAction(*a3, 7, 0LL);
      *(_DWORD *)(a1 + 8) = 6;
    }
    return;
  }
  if ( !(*(unsigned __int8 (__fastcall **)(__int64))(*(_QWORD *)(a1 + 16) + 184LL))(a1) )
    return;
  if ( !*(_BYTE *)(a1 + 212) )
  {
LABEL_11:
    if ( (*(unsigned __int8 (__fastcall **)(__int64))(*(_QWORD *)(a1 + 16) + 184LL))(a1)
      && (int)PciCreateHotPlugAction(*(_QWORD *)(a1 + 16), a1, 0, *(_QWORD *)(a2 + 24), *(_QWORD *)(a2 + 32), a3) >= 0 )
    {
      PciAddCommandToAction(*a3, 5, 1LL);
      PciAddCommandToAction(*a3, v7, v6);
      PciAddCommandToAction(*a3, v8 + 7, 0LL);
      PciAddCommandToAction(*a3, v9 + 1, v9);
      *(_BYTE *)(a1 + 214) &= ~2u;
      PciAddCommandToAction(*a3, v10 + 2, (unsigned __int8)(v10 & *(_BYTE *)(a1 + 214)));
      *(_DWORD *)(a1 + 8) = v11;
    }
  }
  else if ( (int)PciCreateHotPlugAction(*(_QWORD *)(a1 + 16), a1, 0, *(_QWORD *)(a2 + 24), *(_QWORD *)(a2 + 32), a3) >= 0 )
  {
    PciAddCommandToAction(*a3, 2, 1LL);
    PciAddCommandToAction(*a3, 6, 0LL);
    *(_DWORD *)(a1 + 8) = 2;
  }
}
