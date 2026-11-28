/*
 * XREFs of SiGetBiosSystemDisk @ 0x18034D804
 * Callers:
 *     SiGetBiosSystemPartition @ 0x18034D974 (SiGetBiosSystemPartition.c)
 * Callees:
 *     SiIsWinPeHardDiskZeroUfdBoot @ 0x18034DB10 (SiIsWinPeHardDiskZeroUfdBoot.c)
 *     SiOpenArcNameObject @ 0x18034DC74 (SiOpenArcNameObject.c)
 */

__int64 __fastcall SiGetBiosSystemDisk(WCHAR **a1)
{
  WCHAR *v1; // rsi
  NTSTATUS v3; // ebx
  HANDLE v4; // rdi
  NTSTATUS v5; // eax
  WCHAR *Heap; // rax
  unsigned __int64 v7; // rax
  _UNICODE_STRING DestinationString; // [rsp+20h] [rbp-10h] BYREF
  ULONG DataWritten; // [rsp+68h] [rbp+38h] BYREF
  HANDLE SymLinkObjHandle; // [rsp+70h] [rbp+40h]

  DataWritten = 0;
  v1 = 0LL;
  DestinationString = 0LL;
  SymLinkObjHandle = 0LL;
  if ( !(unsigned __int8)SiIsWinPeHardDiskZeroUfdBoot()
    || (v3 = SiOpenArcNameObject(L"\\ArcName\\multi(0)disk(0)rdisk(1)"), v3 == -1073740718) )
  {
    v3 = SiOpenArcNameObject(L"\\ArcName\\multi(0)disk(0)rdisk(0)");
  }
  if ( v3 < 0 )
  {
    v4 = SymLinkObjHandle;
  }
  else
  {
    RtlInitUnicodeString(&DestinationString, 0LL);
    v4 = SymLinkObjHandle;
    v5 = NtQuerySymbolicLinkObject(SymLinkObjHandle, &DestinationString, &DataWritten);
    v3 = v5;
    if ( v5 == -1073741789 )
    {
      Heap = (WCHAR *)RtlAllocateHeap(NtCurrentPeb()->ProcessHeap, 0, DataWritten + 2LL);
      v4 = SymLinkObjHandle;
      v1 = Heap;
      if ( Heap )
      {
        DestinationString.MaximumLength = DataWritten;
        DestinationString.Buffer = Heap;
        v3 = NtQuerySymbolicLinkObject(SymLinkObjHandle, &DestinationString, 0LL);
        if ( v3 >= 0 )
        {
          v7 = (unsigned __int64)DestinationString.Length >> 1;
          *a1 = v1;
          v1[v7] = 0;
        }
      }
      else
      {
        v3 = -1073741670;
      }
    }
    else if ( v5 >= 0 )
    {
      v3 = -1073741823;
    }
  }
  if ( v4 )
    NtClose(v4);
  if ( v3 < 0 && v1 )
    RtlFreeHeap(NtCurrentPeb()->ProcessHeap, 0, v1);
  return (unsigned int)v3;
}
