/*
 * XREFs of IppNotifyDad @ 0x140131AA4
 * Callers:
 *     IppHandleNeighborSolicitation @ 0x14000E850 (IppHandleNeighborSolicitation.c)
 *     IppHandleNeighborAdvertisement @ 0x1400D6560 (IppHandleNeighborAdvertisement.c)
 * Callees:
 *     McTemplateK0z_EtwWriteTransfer @ 0x140002F30 (McTemplateK0z_EtwWriteTransfer.c)
 *     memset @ 0x1401B78C0 (memset.c)
 */

void __fastcall IppNotifyDad(_BYTE *a1, unsigned int a2, int a3, _BYTE *a4, size_t Size)
{
  __int64 v6; // r12
  __int64 v9; // rdx
  unsigned __int64 v10; // r8
  char *Pool2; // rdi
  __int64 v12; // r8
  const wchar_t *v13; // r9
  struct _IO_WORKITEM *WorkItem; // r15
  __int64 v15; // rdx
  __int64 v16; // rcx
  __int64 v17; // rdx
  __int64 v18; // rcx

  v6 = a2;
  v9 = (MEMORY[0xFFFFF78000000008] / 0x2710uLL * (unsigned __int128)0x624DD2F1A9FBE77uLL) >> 64;
  v10 = (v9 + ((MEMORY[0xFFFFF78000000008] / 0x2710uLL - v9) >> 1)) >> 8;
  if ( (unsigned int)(v10 - LastDadTickTime) >= 0x258 || !LastDadTickTime )
  {
    LastDadTickTime = v10;
    if ( !(_DWORD)v10 )
      LastDadTickTime = -1;
    Pool2 = (char *)ExAllocatePool2(64LL, 72LL, 1735290953LL);
    if ( !Pool2 )
    {
      if ( byte_1402339C3 >= 0 )
        return;
      v13 = L"DAD notify context (IPNG)";
      goto LABEL_8;
    }
    WorkItem = IoAllocateWorkItem(IppDeviceObject);
    if ( WorkItem )
    {
      if ( (_DWORD)v6 )
      {
        v15 = v6;
        v16 = Pool2 - a1;
        do
        {
          a1[v16 + 8] = *a1;
          ++a1;
          --v15;
        }
        while ( v15 );
      }
      if ( (_DWORD)Size )
      {
        if ( a4 )
        {
          v17 = (unsigned int)Size;
          v18 = Pool2 - a4;
          do
          {
            a4[v18 + 24] = *a4;
            ++a4;
            --v17;
          }
          while ( v17 );
        }
        else
        {
          memset(Pool2 + 24, 0, (unsigned int)Size);
        }
      }
      *(_QWORD *)Pool2 = WorkItem;
      *((_DWORD *)Pool2 + 15) = v6;
      *((_DWORD *)Pool2 + 16) = Size;
      *((_DWORD *)Pool2 + 17) = -1073737625;
      *((_DWORD *)Pool2 + 14) = a3;
      IoQueueWorkItem(WorkItem, IppNotifyDadWorker, DelayedWorkQueue, Pool2);
    }
    else
    {
      ExFreePoolWithTag(Pool2, 0);
      if ( byte_1402339C3 < 0 )
      {
        v13 = L"DAD notify workitem (IPNG)";
LABEL_8:
        McTemplateK0z_EtwWriteTransfer(
          (__int64)MICROSOFT_TCPIP_PROVIDER_Context,
          (__int64)&TCPIP_MEMORY_FAILURES,
          v12,
          v13);
      }
    }
  }
}
