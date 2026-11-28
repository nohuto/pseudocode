/*
 * XREFs of SiGetBiosSystemDisk @ 0x18035FC90
 * Callers:
 *     SiGetBiosSystemPartition @ 0x18035FDFC (SiGetBiosSystemPartition.c)
 * Callees:
 *     SiIsWinPeHardDiskZeroUfdBoot @ 0x18035FF90 (SiIsWinPeHardDiskZeroUfdBoot.c)
 *     SiOpenArcNameObject @ 0x180360100 (SiOpenArcNameObject.c)
 */

__int64 __fastcall SiGetBiosSystemDisk(WCHAR **a1)
{
  WCHAR *Heap; // rdi
  NTSTATUS v3; // ebx
  NTSTATUS v4; // eax
  unsigned __int64 v5; // rax
  _UNICODE_STRING DestinationString; // [rsp+20h] [rbp-10h] BYREF
  ULONG DataWritten; // [rsp+58h] [rbp+28h] BYREF
  HANDLE SymLinkObjHandle; // [rsp+60h] [rbp+30h]

  DataWritten = 0;
  Heap = 0LL;
  DestinationString = 0LL;
  SymLinkObjHandle = 0LL;
  if ( !(unsigned __int8)SiIsWinPeHardDiskZeroUfdBoot()
    || (v3 = SiOpenArcNameObject(L"\\ArcName\\multi(0)disk(0)rdisk(1)"), v3 == -1073740718) )
  {
    v3 = SiOpenArcNameObject(L"\\ArcName\\multi(0)disk(0)rdisk(0)");
  }
  if ( v3 >= 0 )
  {
    RtlInitUnicodeString(&DestinationString, 0LL);
    v4 = NtQuerySymbolicLinkObject(SymLinkObjHandle, &DestinationString, &DataWritten);
    v3 = v4;
    if ( v4 == -1073741789 )
    {
      Heap = (WCHAR *)RtlAllocateHeap(NtCurrentPeb()->ProcessHeap, 0, DataWritten + 2LL);
      if ( Heap )
      {
        DestinationString.MaximumLength = DataWritten;
        DestinationString.Buffer = Heap;
        v3 = NtQuerySymbolicLinkObject(SymLinkObjHandle, &DestinationString, 0LL);
        if ( v3 >= 0 )
        {
          v5 = (unsigned __int64)DestinationString.Length >> 1;
          *a1 = Heap;
          Heap[v5] = 0;
        }
      }
      else
      {
        v3 = -1073741670;
      }
    }
    else if ( v4 >= 0 )
    {
      v3 = -1073741823;
    }
  }
  if ( SymLinkObjHandle )
    NtClose(SymLinkObjHandle);
  if ( v3 < 0 && Heap )
    RtlFreeHeap(NtCurrentPeb()->ProcessHeap, 0, Heap);
  return (unsigned int)v3;
}
