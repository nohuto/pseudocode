/*
 * XREFs of IppNotifyMfeChange @ 0x14012DD04
 * Callers:
 *     IppMfeSetTimeOut @ 0x140045660 (IppMfeSetTimeOut.c)
 *     IppForwardMulticastPackets @ 0x1400CFED4 (IppForwardMulticastPackets.c)
 * Callees:
 *     McTemplateK0z_EtwWriteTransfer @ 0x140002F30 (McTemplateK0z_EtwWriteTransfer.c)
 *     IppDereferenceNsiClientContext @ 0x14003D59C (IppDereferenceNsiClientContext.c)
 *     RoReferenceEx @ 0x14004F644 (RoReferenceEx.c)
 *     IppCopyMfeKey @ 0x1401849A8 (IppCopyMfeKey.c)
 *     memmove @ 0x1401B75C0 (memmove.c)
 */

__int64 __fastcall IppNotifyMfeChange(__int64 a1, int a2, __int64 a3, __int64 a4, __int64 a5, int a6, _QWORD **a7)
{
  __int64 v7; // rbp
  unsigned int v12; // r10d
  PIO_WORKITEM *Pool2; // rbx
  __int64 v14; // r8
  PIO_WORKITEM WorkItem; // rax
  __int64 v17; // r8
  struct _IO_WORKITEM *v18; // r15
  int v19; // esi
  __int64 v20; // rsi
  __int64 v21; // rcx
  unsigned int v22; // edi
  char *v23; // rax
  _QWORD *v24; // rbp
  _QWORD *v25; // rdi
  unsigned int v26; // eax
  char *v27; // rdx

  v7 = *(_QWORD *)(a1 + 40);
  if ( !RoReferenceEx((volatile signed __int32 *)(v7 + 19536)) )
    return 3221225473LL;
  if ( !*(_BYTE *)(*(_QWORD *)(v7 + 19528) + 49LL) )
  {
LABEL_6:
    IppDereferenceNsiClientContext(v7);
    return 3221225473LL;
  }
  Pool2 = (PIO_WORKITEM *)ExAllocatePool2(64LL, v12 + 16LL, 1735290953LL);
  if ( !Pool2 )
  {
    if ( byte_1402339C3 < 0 )
      McTemplateK0z_EtwWriteTransfer(
        (__int64)MICROSOFT_TCPIP_PROVIDER_Context,
        (__int64)&TCPIP_MEMORY_FAILURES,
        v14,
        L"Mfe work item context (IPNG)");
    goto LABEL_6;
  }
  WorkItem = IoAllocateWorkItem(IppDeviceObject);
  v18 = WorkItem;
  if ( !WorkItem )
  {
    if ( byte_1402339C3 < 0 )
      McTemplateK0z_EtwWriteTransfer(
        (__int64)MICROSOFT_TCPIP_PROVIDER_Context,
        (__int64)&TCPIP_MEMORY_FAILURES,
        v17,
        L"Mfe work item (IPNG)");
    ExFreePoolWithTag(Pool2, 0);
    goto LABEL_6;
  }
  *Pool2 = WorkItem;
  Pool2[1] = (PIO_WORKITEM)a1;
  if ( _InterlockedIncrement64((volatile signed __int64 *)(a1 + 32)) <= 1 )
    __fastfail(0xEu);
  *((_DWORD *)Pool2 + 4) = a2;
  if ( !a2 )
    goto LABEL_17;
  v19 = a2 - 1;
  if ( v19 )
  {
    if ( v19 == 1 )
    {
LABEL_17:
      *((_DWORD *)Pool2 + 5) = *(_DWORD *)(a4 + 8);
      v20 = *(_QWORD *)(*(_QWORD *)(a3 + 8) + 8LL);
      v21 = *(_QWORD *)(v20 + 8);
      v22 = *(_DWORD *)(v21 + 40) - *(_DWORD *)(v20 + 16);
      if ( v22 >= 0x100 )
        v22 = 256;
      if ( (*(_BYTE *)(v21 + 10) & 5) != 0 )
        v23 = *(char **)(v21 + 24);
      else
        v23 = (char *)MmMapLockedPagesSpecifyCache((PMDL)v21, 0, MmCached, 0LL, 0, 0x40000000u);
      v27 = &v23[*(unsigned int *)(v20 + 16)];
      *((_DWORD *)Pool2 + 7) = v22;
      memmove(Pool2 + 4, v27, v22);
    }
  }
  else
  {
    v24 = Pool2 + 3;
    *((_DWORD *)Pool2 + 5) = a6;
    v25 = *a7;
    while ( v25 != a7 )
    {
      v26 = IppCopyMfeKey(v25, v24);
      v25 = (_QWORD *)*v25;
      v24 = (_QWORD *)((char *)v24 + v26);
    }
  }
  IoQueueWorkItem(v18, (PIO_WORKITEM_ROUTINE)IppNotifyMfeChangeWorker, DelayedWorkQueue, Pool2);
  return 0LL;
}
