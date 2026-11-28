/*
 * XREFs of IPSecSetOffloadInterfaceParams @ 0x14011D888
 * Callers:
 *     IPSecTaskOffloadOffloadCurrentConfigChange @ 0x14010995C (IPSecTaskOffloadOffloadCurrentConfigChange.c)
 *     IPSecNlClientTaskOffloadAddInterface @ 0x14018EA90 (IPSecNlClientTaskOffloadAddInterface.c)
 *     IPSecNlClientTaskOffloadDeleteInterface @ 0x14018EE50 (IPSecNlClientTaskOffloadDeleteInterface.c)
 *     IPSecDestroyItomIfdb @ 0x140268C7C (IPSecDestroyItomIfdb.c)
 * Callees:
 *     IPSecCapabilityHasIPsecOffloadV1 @ 0x14011D9F4 (IPSecCapabilityHasIPsecOffloadV1.c)
 *     IPSecNoteOptionsOffloadCapableInterfaces @ 0x14011DA68 (IPSecNoteOptionsOffloadCapableInterfaces.c)
 *     IPSecNoteOffloadCapableInterfaces @ 0x14011DB08 (IPSecNoteOffloadCapableInterfaces.c)
 *     IPSecCapabilityHasIPsecOffloadV2 @ 0x14011DBA8 (IPSecCapabilityHasIPsecOffloadV2.c)
 *     IPSecStoreNlInterface @ 0x14018B22C (IPSecStoreNlInterface.c)
 */

void __fastcall IPSecSetOffloadInterfaceParams(
        __int64 a1,
        int a2,
        __int64 a3,
        _OWORD *a4,
        char a5,
        char a6,
        char a7,
        __int64 a8,
        unsigned __int16 a9,
        __int64 a10)
{
  int v10; // ebx
  struct _KLOCK_QUEUE_HANDLE LockHandle; // [rsp+20h] [rbp-28h] BYREF

  v10 = gIPSecIfdbEpoch;
  memset(&LockHandle, 0, sizeof(LockHandle));
  KeAcquireInStackQueuedSpinLock((PKSPIN_LOCK)(a10 + 16), &LockHandle);
  *(_DWORD *)(a10 + 124) = v10;
  *(_DWORD *)(a10 + 128) = a2;
  if ( a8 )
    *(_QWORD *)(a10 + 48) = *(_QWORD *)(a8 + 16);
  IPSecNoteOffloadCapableInterfaces(a10, a3, a4);
  IPSecNoteOptionsOffloadCapableInterfaces(a10, a3, a4);
  if ( (unsigned __int8)IPSecCapabilityHasIPsecOffloadV1(a3) )
  {
    _InterlockedOr((volatile signed __int32 *)(a10 + 208), 1u);
    *(_DWORD *)(a10 + 80) = 1;
    *(_OWORD *)(a10 + 88) = *(_OWORD *)a3;
    *(_QWORD *)(a10 + 104) = *(_QWORD *)(a3 + 16);
    *(_DWORD *)(a10 + 112) = *(_DWORD *)(a3 + 24);
  }
  else if ( (unsigned __int8)IPSecCapabilityHasIPsecOffloadV2(a4) )
  {
    _InterlockedOr((volatile signed __int32 *)(a10 + 208), 1u);
    *(_DWORD *)(a10 + 80) = 2;
    *(_OWORD *)(a10 + 88) = *a4;
    *(_OWORD *)(a10 + 104) = a4[1];
  }
  else
  {
    _InterlockedAnd((volatile signed __int32 *)(a10 + 208), 0xFFFFFFFE);
    *(_OWORD *)(a10 + 88) = 0LL;
    *(_OWORD *)(a10 + 104) = 0LL;
  }
  *(_BYTE *)(a10 + 120) = a5;
  *(_BYTE *)(a10 + 121) = a6;
  if ( a7 )
    IPSecStoreNlInterface(a10, a8, a9);
  KeReleaseInStackQueuedSpinLock(&LockHandle);
}
