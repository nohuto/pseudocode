/*
 * XREFs of USBCntrlGetSetMem
 * Callers:
 *     <none>
 * Callees:
 *     USBHwGetSetMemory
 */

__int64 __fastcall USBCntrlGetSetMem(_IRP *a1, __int64 a2, void *a3)
{
  PKSFILTER FilterFromIrp; // rax
  int SetMemory; // edi
  ULONG_PTR Length; // rsi
  PKSDEVICE Device; // rax

  FilterFromIrp = KsGetFilterFromIrp(a1);
  SetMemory = -1073741811;
  if ( FilterFromIrp )
  {
    Length = a1->Tail.Overlay.CurrentStackLocation->Parameters.Read.Length;
    Device = KsGetDevice(FilterFromIrp);
    if ( Device )
    {
      SetMemory = USBHwGetSetMemory(
                    (__int64)Device,
                    ((unsigned __int8)*(_DWORD *)(a2 + 20) << 7) | 5u,
                    *(_BYTE *)(a2 + 24),
                    *(_WORD *)(a2 + 28),
                    *(_WORD *)(a2 + 32),
                    *(_WORD *)(a2 + 36),
                    Length,
                    a3);
      if ( SetMemory >= 0 )
      {
        a1->IoStatus.Information = Length;
      }
    }
  }
  return (unsigned int)SetMemory;
}
