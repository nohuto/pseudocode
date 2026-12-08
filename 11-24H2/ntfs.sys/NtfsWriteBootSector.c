/*
 * XREFs of NtfsWriteBootSector
 * Callers:
 *     NtfsChangeVolumeSize
 *     NtfsSynchronizeBootSectors
 * Callees:
 *     memset
 *     NtfsNormalizeAndCleanupTransaction
 *     NtfsRaiseStatusInternal
 *     NtfsSingleAsync
 *     NtfsStatusTraceAndDebugInternal
 *     NtfsWaitOnIo
 */

void __fastcall NtfsWriteBootSector(_LIST_ENTRY *a1, _IRP *a2, __int64 a3, PVOID VirtualAddress, int a5)
{
  __int64 v9; // rbx
  _MDL *Mdl; // rax
  _MDL *v11; // r12
  int i; // esi
  __int64 v13; // rdx
  __int64 v14; // rcx
  __int64 v15; // rax
  ULONG64 BytesRead; // [rsp+30h] [rbp-D8h]
  _DWORD v17[24]; // [rsp+80h] [rbp-88h] BYREF

  v9 = 0LL;
  memset(v17, 0, 0x5CuLL);
  Mdl = IoAllocateMdl(VirtualAddress, *(_DWORD *)(a3 + 364), 0, 0, 0LL);
  v11 = Mdl;
  if ( !Mdl )
  {
    if ( NtfsStatusDebugFlags )
    {
      NtfsStatusTraceAndDebugInternal(a1, 0xC000009A, 0xC5832u);
    }
    NtfsRaiseStatusInternal((__int64)a1, 0xC000009A, 0LL, 0LL, 809010LL);
  }
  MmBuildMdlForNonPagedPool(Mdl);
  a2->MdlAddress = v11;
  a1[12].Blink = (_LIST_ENTRY *)v17;
  memset(v17, 0, sizeof(v17));
  KeInitializeEvent((PRKEVENT)&a1[12].Blink->Blink, NotificationEvent, 0);
  a1[12].Blink[5].Blink = a1[31].Blink;
  for ( i = 2; i >= 0; --i )
  {
    if ( a5 == 3 || a5 == i )
    {
      switch ( i )
      {
        case 0:
          v9 = 0LL;
          goto LABEL_19;
        case 1:
          v15 = *(_QWORD *)(a3 + 432);
          if ( v15 != *(_QWORD *)(a3 + 424) )
          {
            v9 = *(unsigned int *)(a3 + 364) * (v15 - 1);
            goto LABEL_19;
          }
          break;
        case 2:
          v13 = *(_QWORD *)(a3 + 432);
          v14 = *(_QWORD *)(a3 + 424);
          if ( v14 != v13 - 1 && v14 < v13 )
          {
            v9 = v14 * *(unsigned int *)(a3 + 364);
LABEL_19:
            LODWORD(BytesRead) = *(_DWORD *)(a3 + 364);
            NtfsSingleAsync(
              (__int64)a1,
              *(_DEVICE_OBJECT **)(a3 + 224),
              a3,
              (unsigned __int64)MmBadPointer,
              0LL,
              v9,
              BytesRead,
              a2,
              4,
              0,
              0);
            NtfsWaitOnIo((__int64)a1, a2, 0LL);
            a2->IoStatus.Information = 0LL;
            NtfsNormalizeAndCleanupTransaction((__int64)a1, (NTSTATUS *)&a2->IoStatus.0);
            continue;
          }
          break;
        default:
          goto LABEL_19;
      }
    }
  }
  a1[12].Blink = 0LL;
  IoFreeMdl(v11);
  a2->MdlAddress = 0LL;
}
