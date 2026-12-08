/*
 * XREFs of EtwpLogMemInfo
 * Callers:
 *     EtwpLogMemInfoRundown
 *     EtwpLogMemInfoTimerCallback
 * Callees:
 *     __security_check_cookie
 *     EtwpLogKernelEvent
 *     EtwTraceKernelEvent
 *     EtwWriteEx
 *     memset_0
 *     MmQueryMemoryListInformation
 */

__int64 __fastcall EtwpLogMemInfo(__int64 a1, __int64 a2)
{
  __int64 v4; // r9
  __int64 result; // rax
  char v6; // [rsp+40h] [rbp-C0h] BYREF
  GUID v7; // [rsp+44h] [rbp-BCh] BYREF
  struct _EVENT_DATA_DESCRIPTOR UserData; // [rsp+100h] [rbp+0h] BYREF
  struct _EVENT_DATA_DESCRIPTOR v9; // [rsp+110h] [rbp+10h] BYREF
  __int64 v10; // [rsp+120h] [rbp+20h]
  int v11; // [rsp+128h] [rbp+28h]
  int v12; // [rsp+12Ch] [rbp+2Ch]

  v7.Data1 = 0;
  memset_0(&v7.Data4[4], 0, 0xB0uLL);
  UserData.Reserved = 0;
  UserData.Ptr = (ULONGLONG)&v6;
  v6 = 8;
  UserData.Size = 1;
  MmQueryMemoryListInformation(0LL, &v7.Data4[4], 0xB0u, v4, &v7);
  v9.Reserved = 0;
  v12 = 0;
  v9.Ptr = (ULONGLONG)&v7.Data4[4];
  v9.Size = 176;
  v10 = a2;
  v11 = 32;
  if ( a1 )
  {
    EtwpLogKernelEvent(&v9, *(_SLIST_ENTRY **)(a1 + 1360), *(_DWORD *)a1, 2u, 624, 5249027);
  }
  else
  {
    if ( EtwpHostSiloState != -4812 && (*(_DWORD *)(EtwpHostSiloState + 4816) & 0x80000) != 0 )
    {
      EtwWriteEx(EtwpMemoryProvRegHandle, &KERNEL_MEM_EVENT_MEMINFO, 0LL, 0, 0LL, 0LL, 3u, &UserData);
    }
    return EtwTraceKernelEvent((int)&v9, 2, 0x20080000u, 624, 5249027);
  }
  return result;
}
