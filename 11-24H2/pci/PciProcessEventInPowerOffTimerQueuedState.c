/*
 * XREFs of PciProcessEventInPowerOffTimerQueuedState @ 0x140021060
 * Callers:
 *     PciProcessHotPlugEvent @ 0x140012098 (PciProcessHotPlugEvent.c)
 * Callees:
 *     PciCreateHotPlugAction @ 0x140011678 (PciCreateHotPlugAction.c)
 *     PciAddCommandToAction @ 0x140011728 (PciAddCommandToAction.c)
 *     _guard_dispatch_icall @ 0x140034470 (_guard_dispatch_icall.c)
 */

__int64 __fastcall PciProcessEventInPowerOffTimerQueuedState(__int64 a1, __int64 a2, __int64 *a3)
{
  __int64 result; // rax
  __int64 v6; // rcx
  __int64 v7; // r8
  int v8; // edx
  int v9; // esi
  __int64 v10; // rcx

  *a3 = 0LL;
  result = *(unsigned int *)(a2 + 16);
  if ( (_DWORD)result == 3 || (_DWORD)result == 7 )
  {
    result = PciCreateHotPlugAction(*(_QWORD *)(a1 + 16), a1, 0, *(_QWORD *)(a2 + 24), *(_QWORD *)(a2 + 32), a3);
    if ( (int)result >= 0 )
    {
      v10 = *a3;
      *(_DWORD *)(v10 + 32) = 2;
      return PciAddCommandToAction(v10, 11, 0LL);
    }
  }
  else if ( (_DWORD)result == 12 )
  {
    result = PciCreateHotPlugAction(*(_QWORD *)(a1 + 16), a1, 0, *(_QWORD *)(a2 + 24), *(_QWORD *)(a2 + 32), a3);
    if ( (int)result >= 0 )
    {
      v6 = *a3;
      *(_DWORD *)(v6 + 32) = 2;
      PciAddCommandToAction(v6, 2, 0LL);
      v9 = v8 - 1;
      if ( ((unsigned __int8)*(_DWORD *)(a1 + 200) & (unsigned __int8)(v8 - 1)) != 0 && *(_QWORD *)(a1 + 24) != v7 )
        PciAddCommandToAction(*a3, v9 + 10, v7);
      result = *(unsigned int *)(a1 + 200);
      if ( (result & 2) != 0
        || *(_BYTE *)(a1 + 210)
        && (result = (*(__int64 (__fastcall **)(__int64))(*(_QWORD *)(a1 + 16) + 184LL))(a1), !(_BYTE)result) )
      {
        v9 = 0;
      }
      *(_DWORD *)(a1 + 8) = v9;
      *(_DWORD *)(a1 + 200) = 0;
    }
  }
  return result;
}
