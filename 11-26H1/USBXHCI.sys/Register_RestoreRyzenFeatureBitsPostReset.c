/*
 * XREFs of Register_RestoreRyzenFeatureBitsPostReset
 * Callers:
 *     Register_ControllerReset
 * Callees:
 *     Debug_FreAssertMsg
 *     XilRegister_ReadUlong
 *     XilRegister_WriteUlong
 */

void __fastcall Register_RestoreRyzenFeatureBitsPostReset(__int64 a1)
{
  __int64 v1; // rax
  int Ulong; // eax
  int v4; // eax
  int v5; // eax
  int v6; // eax
  int v7; // eax
  LARGE_INTEGER Interval; // [rsp+30h] [rbp+8h] BYREF

  v1 = *(_QWORD *)(a1 + 8);
  Interval.QuadPart = 0LL;
  if ( *(char *)(v1 + 744) < 0 )
  {
    if ( *(_DWORD *)(a1 + 20) < 0xC104u )
    {
      Debug_FreAssertMsg(
        "MMIO Offset 0xC100 is unexpectedly out of range",
        0LL,
        "onecore\\drivers\\wdm\\usb\\usb3\\usbxhci\\sys\\register.c",
        3448LL);
    }
    else
    {
      Ulong = XilRegister_ReadUlong(a1, (unsigned int *)(*(_QWORD *)(a1 + 24) + 49408LL));
      XilRegister_WriteUlong(a1, (_DWORD *)(*(_QWORD *)(a1 + 24) + 49408LL), Ulong & 0xFF0FFFFF);
    }
  }
  if ( (*(_DWORD *)(*(_QWORD *)(a1 + 8) + 744LL) & 0x100LL) != 0 )
  {
    if ( *(_DWORD *)(a1 + 20) < 0xC110u )
    {
      Debug_FreAssertMsg(
        "MMIO Offset 0xC10C is unexpectedly out of range",
        0LL,
        "onecore\\drivers\\wdm\\usb\\usb3\\usbxhci\\sys\\register.c",
        3488LL);
    }
    else
    {
      v4 = XilRegister_ReadUlong(a1, (unsigned int *)(*(_QWORD *)(a1 + 24) + 49408LL));
      XilRegister_WriteUlong(a1, (_DWORD *)(*(_QWORD *)(a1 + 24) + 49408LL), v4 & 0xFF0FFFFF);
      v5 = XilRegister_ReadUlong(a1, (unsigned int *)(*(_QWORD *)(a1 + 24) + 49420LL));
      XilRegister_WriteUlong(a1, (_DWORD *)(*(_QWORD *)(a1 + 24) + 49420LL), v5 & 0xFBFFFFFF);
    }
  }
  if ( (*(_DWORD *)(*(_QWORD *)(a1 + 8) + 744LL) & 0x200LL) != 0 )
  {
    if ( *(_DWORD *)(a1 + 20) < 0xC104u )
    {
      Debug_FreAssertMsg(
        "MMIO Offset 0xC100 is unexpectedly out of range",
        0LL,
        "onecore\\drivers\\wdm\\usb\\usb3\\usbxhci\\sys\\register.c",
        3537LL);
    }
    else
    {
      v6 = XilRegister_ReadUlong(a1, (unsigned int *)(*(_QWORD *)(a1 + 24) + 49408LL));
      XilRegister_WriteUlong(a1, (_DWORD *)(*(_QWORD *)(a1 + 24) + 49408LL), v6 | 0xF00000);
      Interval.QuadPart = -200LL;
      KeDelayExecutionThread(0, 0, &Interval);
      v7 = XilRegister_ReadUlong(a1, (unsigned int *)(*(_QWORD *)(a1 + 24) + 49408LL));
      XilRegister_WriteUlong(a1, (_DWORD *)(*(_QWORD *)(a1 + 24) + 49408LL), v7 & 0xFF0FFFFF);
    }
  }
}
