/*
 * XREFs of Crashdump_UsbDevice_ConfigureEndpointsForSaveState
 * Callers:
 *     Crashdump_Cleanup
 * Callees:
 *     Crashdump_Command_SendCommand
 *     Endpoint_GetDequeuePointer
 *     Endpoint_GetMaxPrimaryStreams
 */

__int64 __fastcall Crashdump_UsbDevice_ConfigureEndpointsForSaveState(__int64 a1)
{
  int v2; // edi
  unsigned int i; // ebx
  unsigned __int64 DequeuePointer; // rax
  int v5; // edx
  __int64 v6; // r9
  int v7; // r10d
  __int64 v8; // rcx
  __int128 v10; // [rsp+20h] [rbp-18h] BYREF

  v10 = 0LL;
  v2 = -1073741823;
  for ( i = 1; i < 0x20; ++i )
  {
    if ( *(_QWORD *)(a1 + 8LL * i + 112) )
    {
      DequeuePointer = Endpoint_GetDequeuePointer(*(_QWORD *)(*(_QWORD *)(a1 + 24) + 8LL * i + 176), 1);
      v5 = *(unsigned __int8 *)(a1 + 56);
      *(_QWORD *)&v10 = DequeuePointer;
      HIDWORD(v10) = ((i & 0x1F | (v5 << 8)) << 16) | 0x4000;
      if ( (unsigned int)Endpoint_GetMaxPrimaryStreams(v6) )
      {
        v7 = 0x10000;
      }
      v8 = *(_QWORD *)(a1 + 16);
      DWORD2(v10) = v7;
      v2 = Crashdump_Command_SendCommand(v8, (__int64)&v10, 0LL);
      if ( v2 < 0 )
      {
        break;
      }
    }
  }
  DbgPrintEx(0x93u, 3u, "XHCIDUMP: Crashdump_UsbDevice_ConfigureEndpointsForSaveState: end 0x%X\n", v2);
  return (unsigned int)v2;
}
