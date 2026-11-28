/*
 * XREFs of PciProcessEventInWaitingWhileDisabledState @ 0x14002B0CC
 * Callers:
 *     PciProcessHotPlugEvent @ 0x140012098 (PciProcessHotPlugEvent.c)
 * Callees:
 *     PciCreateHotPlugAction @ 0x140011678 (PciCreateHotPlugAction.c)
 *     PciAddCommandToAction @ 0x140011728 (PciAddCommandToAction.c)
 */

__int64 __fastcall PciProcessEventInWaitingWhileDisabledState(__int64 a1, __int64 a2, __int64 *a3)
{
  __int64 result; // rax
  __int64 v7; // r8
  int v8; // r9d
  int v9; // r9d
  __int64 v10; // rcx
  int v11; // r9d
  __int64 v12; // r8
  int v13; // r11d

  *a3 = 0LL;
  result = *(unsigned int *)(a2 + 16);
  if ( (_DWORD)result == 6 )
  {
    KeCancelTimer((PKTIMER)(a1 + 72));
    result = PciCreateHotPlugAction(*(_QWORD *)(a1 + 16), a1, 0, *(_QWORD *)(a2 + 24), *(_QWORD *)(a2 + 32), a3);
    if ( (int)result >= 0 )
    {
      result = PciAddCommandToAction(*a3, 2, 0LL);
      *(_DWORD *)(a1 + 8) = 1;
    }
  }
  else if ( (_DWORD)result == 12 )
  {
    result = PciCreateHotPlugAction(*(_QWORD *)(a1 + 16), a1, 0, *(_QWORD *)(a2 + 24), *(_QWORD *)(a2 + 32), a3);
    if ( (int)result >= 0 )
    {
      PciAddCommandToAction(*a3, 5, 1LL);
      PciAddCommandToAction(*a3, v8, v7);
      PciAddCommandToAction(*a3, v9 + 7, 0LL);
      *(_BYTE *)(a1 + 214) &= ~2u;
      v10 = *a3;
      v12 = (unsigned __int8)(v11 & *(_BYTE *)(a1 + 214));
      *(_DWORD *)(a1 + 8) = v13;
      return PciAddCommandToAction(v10, v11 + 2, v12);
    }
  }
  return result;
}
