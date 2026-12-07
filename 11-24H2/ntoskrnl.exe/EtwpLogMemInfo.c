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
  char v6; // [rsp+40h] [rbp-C0h] BYREF
  GUID v7; // [rsp+44h] [rbp-BCh] BYREF
  struct _EVENT_DATA_DESCRIPTOR UserData; // [rsp+100h] [rbp+0h] BYREF
  unsigned __int8 *v9; // [rsp+110h] [rbp+10h] BYREF
  int v10; // [rsp+118h] [rbp+18h]
  int v11; // [rsp+11Ch] [rbp+1Ch]
  __int64 v12; // [rsp+120h] [rbp+20h]
  int v13; // [rsp+128h] [rbp+28h]
  int v14; // [rsp+12Ch] [rbp+2Ch]

  v7.Data1 = 0;
  memset_0(&v7.Data4[4], 0, 0xB0uLL);
  UserData.Reserved = 0;
  UserData.Ptr = (ULONGLONG)&v6;
  v6 = 8;
  UserData.Size = 1;
  MmQueryMemoryListInformation(0LL, &v7.Data4[4], 0xB0u, v4, &v7);
  v11 = 0;
  v14 = 0;
  v9 = &v7.Data4[4];
  v10 = 176;
  v12 = a2;
  v13 = 32;
  if ( a1 )
  {
    return EtwpLogKernelEvent((unsigned int)&v9, *(_QWORD *)(a1 + 1360), *(_DWORD *)a1, 2, 624, 5249027);
  }
  if ( EtwpHostSiloState != -4812 && (*(_DWORD *)(EtwpHostSiloState + 4816) & 0x80000) != 0 )
  {
    EtwWriteEx(EtwpMemoryProvRegHandle, &KERNEL_MEM_EVENT_MEMINFO, 0LL, 0, 0LL, 0LL, 3u, &UserData);
  }
  return EtwTraceKernelEvent((unsigned int)&v9, 2, 537395200, 624, 5249027);
}
