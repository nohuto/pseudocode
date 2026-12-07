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

  byte_140F8D9C0 = 42;
  IopReserveIrps = IopAllocateIrpWithExtension(a1, 42, 0);
  if ( !IopReserveIrps )
  {
    return 0;
  }
  dword_140F8D8E8 = 0;
  qword_140F8D900 = (__int64)&qword_140F8D8F8;
  qword_140F8D8F8 = (__int64)&qword_140F8D8F8;
  word_140F8D8F0 = 1;
  byte_140F8D8F2 = 6;
  dword_140F8D8F4 = 0;
  Irp = IopAllocateIrpWithExtension(v1, 42, 0);
  if ( !Irp )
  {
    return 0;
  }
  dword_140F8D910 = 0;
  qword_140F8D928 = (__int64)&qword_140F8D920;
  qword_140F8D920 = (__int64)&qword_140F8D920;
  word_140F8D918 = 1;
  byte_140F8D91A = 6;
  dword_140F8D91C = 0;
  qword_140F8D930 = IopAllocateIrpWithExtension(v2, 42, 0);
  if ( !qword_140F8D930 )
  {
    return 0;
  }
  dword_140F8D938 = 0;
  stru_140F8D940.Header.WaitListHead.Blink = &stru_140F8D940.Header.WaitListHead;
  v4 = 0;
  stru_140F8D940.Header.WaitListHead.Flink = &stru_140F8D940.Header.WaitListHead;
  LOWORD(stru_140F8D940.Header.Lock) = 1;
  stru_140F8D940.Header.Size = 6;
  stru_140F8D940.Header.SignalState = 0;
  qword_140F8D9B8 = 0LL;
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
        qword_140F8D988 = IrpWithExtension;
      }
      else
      {
        *(_QWORD *)&IrpWithExtension->Type = qword_140F8D9B8;
        qword_140F8D9B8 = IrpWithExtension;
      }
    }
    else
    {
      qword_140F8D958 = IrpWithExtension;
    }
    ++v4;
  }
  dword_140F8D960 = 0;
  qword_140F8D980 = (__int64)&qword_140F8D978;
  result = 1;
  qword_140F8D978 = (__int64)&qword_140F8D978;
  stru_140F8D9A0.Header.WaitListHead.Blink = &stru_140F8D9A0.Header.WaitListHead;
  stru_140F8D9A0.Header.WaitListHead.Flink = &stru_140F8D9A0.Header.WaitListHead;
  dword_140F8D990 = 0;
  qword_140F8D968 = 0LL;
  qword_140F8D998 = 0LL;
  word_140F8D970 = 1;
  byte_140F8D972 = 6;
  dword_140F8D974 = 0;
  LOWORD(stru_140F8D9A0.Header.Lock) = 1;
  stru_140F8D9A0.Header.Size = 6;
  stru_140F8D9A0.Header.SignalState = 0;
  return result;
}
