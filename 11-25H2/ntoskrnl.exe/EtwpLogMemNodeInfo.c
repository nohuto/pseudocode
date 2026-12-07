/*
 * XREFs of EtwpLogMemNodeInfo
 * Callers:
 *     EtwpLogMemInfoTimerCallback
 * Callees:
 *     __security_check_cookie
 *     EtwProviderEnabled
 *     EtwWriteEx
 *     ExAllocatePool2
 *     ExFreePoolWithTag
 *     MmFillEtwHugeIoSpaceInformation
 *     MmFillEtwNodeInformation
 *     PsGetNextPartition
 */

void EtwpLogMemNodeInfo()
{
  _BYTE *Pool2; // rbx
  unsigned __int16 **i; // rcx
  unsigned __int16 **NextPartition; // rax
  unsigned __int16 **v3; // rdi
  int v4; // eax
  int v5; // [rsp+48h] [rbp-C0h] BYREF
  int v6; // [rsp+4Ch] [rbp-BCh] BYREF
  __int64 v7; // [rsp+50h] [rbp-B8h] BYREF
  struct _EVENT_DATA_DESCRIPTOR UserData; // [rsp+58h] [rbp-B0h] BYREF
  __int64 *v9; // [rsp+68h] [rbp-A0h]
  __int64 v10; // [rsp+70h] [rbp-98h]
  _BYTE *v11; // [rsp+78h] [rbp-90h]
  int v12; // [rsp+80h] [rbp-88h]
  int v13; // [rsp+84h] [rbp-84h]
  _BYTE P[608]; // [rsp+88h] [rbp-80h] BYREF

  v6 = 0;
  LOBYTE(v5) = 0;
  LODWORD(v7) = 0;
  if ( EtwpHostSiloState != -4812
    && (*(_DWORD *)(EtwpHostSiloState + 4816) & 0x80000) != 0
    && EtwProviderEnabled(EtwpMemoryProvRegHandle, 0, 0x400uLL) )
  {
    if ( (unsigned __int16)KeNumberNodes > 8u )
    {
      Pool2 = ExAllocatePool2(POOL_FLAG_NON_PAGED, 76LL * (unsigned __int16)KeNumberNodes, 'twtE');
      if ( !Pool2 )
      {
        return;
      }
    }
    else
    {
      Pool2 = P;
    }
    for ( i = 0LL; ; i = v3 )
    {
      NextPartition = (unsigned __int16 **)PsGetNextPartition(i);
      v3 = NextPartition;
      if ( !NextPartition )
      {
        break;
      }
      LODWORD(v7) = MmFillEtwNodeInformation(
                      (_QWORD **)NextPartition,
                      (__int64)Pool2,
                      (unsigned __int16)KeNumberNodes,
                      &v6);
      UserData.Ptr = (ULONGLONG)&v6;
      *(_QWORD *)&UserData.Size = 4LL;
      v9 = &v7;
      v12 = 76 * v7;
      v10 = 4LL;
      v11 = Pool2;
      v13 = 0;
      EtwWriteEx(EtwpMemoryProvRegHandle, &KERNEL_MEM_EVENT_MEMINFO_NODE, 0LL, 0, 0LL, 0LL, 3u, &UserData);
      if ( qword_140E30240 )
      {
        v4 = MmFillEtwHugeIoSpaceInformation(v3, (__int64)Pool2, (unsigned __int16)KeNumberNodes, &v5, &v6);
        LODWORD(v7) = v4;
        if ( (_BYTE)v5 )
        {
          v11 = Pool2;
          v13 = 0;
          v12 = 28 * v4;
          EtwWriteEx(EtwpMemoryProvRegHandle, &KERNEL_MEM_EVENT_MEMINFO_HUGE_IOSPACE, 0LL, 0, 0LL, 0LL, 3u, &UserData);
        }
      }
    }
    if ( Pool2 != P )
    {
      ExFreePoolWithTag(Pool2, 0);
    }
  }
}
