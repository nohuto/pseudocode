/*
 * XREFs of IopInitializeReserveIrps
 * Callers:
 *     IoInitSystemPreDrivers
 * Callees:
 *     IopAllocateIrpWithExtension
 */

char __fastcall IopInitializeReserveIrps(__int64 a1)
{
  __int64 v1; // rcx
  __int64 v2; // rcx
  __int64 v3; // rcx
  unsigned int v4; // ebx
  IRP *IrpWithExtension; // rax
  char result; // al

  byte_140F8D880 = 42;
  IopReserveIrps = IopAllocateIrpWithExtension(a1, 42, 0);
  if ( !IopReserveIrps )
  {
    return 0;
  }
  dword_140F8D7A8 = 0;
  qword_140F8D7C0 = (__int64)&qword_140F8D7B8;
  qword_140F8D7B8 = (__int64)&qword_140F8D7B8;
  word_140F8D7B0 = 1;
  byte_140F8D7B2 = 6;
  dword_140F8D7B4 = 0;
  Irp = IopAllocateIrpWithExtension(v1, 42, 0);
  if ( !Irp )
  {
    return 0;
  }
  dword_140F8D7D0 = 0;
  qword_140F8D7E8 = (__int64)&qword_140F8D7E0;
  qword_140F8D7E0 = (__int64)&qword_140F8D7E0;
  word_140F8D7D8 = 1;
  byte_140F8D7DA = 6;
  dword_140F8D7DC = 0;
  qword_140F8D7F0 = IopAllocateIrpWithExtension(v2, 42, 0);
  if ( !qword_140F8D7F0 )
  {
    return 0;
  }
  dword_140F8D7F8 = 0;
  stru_140F8D800.Header.WaitListHead.Blink = &stru_140F8D800.Header.WaitListHead;
  v4 = 0;
  stru_140F8D800.Header.WaitListHead.Flink = &stru_140F8D800.Header.WaitListHead;
  LOWORD(stru_140F8D800.Header.Lock) = 1;
  stru_140F8D800.Header.Size = 6;
  stru_140F8D800.Header.SignalState = 0;
  qword_140F8D878 = 0LL;
  while ( v4 < 8 )
  {
    IrpWithExtension = IopAllocateIrpWithExtension(v3, 42, 0);
    v3 = (__int64)IrpWithExtension;
    if ( !IrpWithExtension )
    {
      return 0;
    }
    if ( v4 )
    {
      if ( v4 == 1 )
      {
        qword_140F8D848 = IrpWithExtension;
      }
      else
      {
        *(_QWORD *)&IrpWithExtension->Type = qword_140F8D878;
        qword_140F8D878 = IrpWithExtension;
      }
    }
    else
    {
      qword_140F8D818 = IrpWithExtension;
    }
    ++v4;
  }
  dword_140F8D820 = 0;
  qword_140F8D840 = (__int64)&qword_140F8D838;
  result = 1;
  qword_140F8D838 = (__int64)&qword_140F8D838;
  stru_140F8D860.Header.WaitListHead.Blink = &stru_140F8D860.Header.WaitListHead;
  stru_140F8D860.Header.WaitListHead.Flink = &stru_140F8D860.Header.WaitListHead;
  dword_140F8D850 = 0;
  qword_140F8D828 = 0LL;
  qword_140F8D858 = 0LL;
  word_140F8D830 = 1;
  byte_140F8D832 = 6;
  dword_140F8D834 = 0;
  LOWORD(stru_140F8D860.Header.Lock) = 1;
  stru_140F8D860.Header.Size = 6;
  stru_140F8D860.Header.SignalState = 0;
  return result;
}
