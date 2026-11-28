/*
 * XREFs of IPSecClearRekeyOriginalStateOnLarvalSaDeletion @ 0x140278308
 * Callers:
 *     IPSecDeleteInboundSa @ 0x1402790A0 (IPSecDeleteInboundSa.c)
 * Callees:
 *     WfpReportSysErrorAsNtStatus @ 0x14002BF10 (WfpReportSysErrorAsNtStatus.c)
 *     WfpTraceEnterFunction @ 0x140108F60 (WfpTraceEnterFunction.c)
 *     IPSecClearSaAcquireNLBOnConnectionFailure @ 0x1401897AC (IPSecClearSaAcquireNLBOnConnectionFailure.c)
 *     __security_check_cookie @ 0x1401B6F90 (__security_check_cookie.c)
 *     memset @ 0x1401B7600 (memset.c)
 *     IPSecLookupInHashTable @ 0x140276D80 (IPSecLookupInHashTable.c)
 *     IPSecTraceFilterV4 @ 0x140277A1C (IPSecTraceFilterV4.c)
 *     IPSecTraceFilterV6 @ 0x140277DB0 (IPSecTraceFilterV6.c)
 */

void __fastcall IPSecClearRekeyOriginalStateOnLarvalSaDeletion(__int64 a1)
{
  __int128 v2; // xmm2
  __int128 v3; // xmm1
  __int128 v4; // xmm0
  __int128 v5; // xmm0
  __int128 v6; // xmm1
  int v7; // eax
  __int128 v8; // xmm0
  int v9; // eax
  __int128 v10; // xmm0
  __int128 v11; // xmm1
  __int64 v12; // rbx
  PRTL_DYNAMIC_HASH_TABLE_ENTRY v13; // rcx
  int v14; // eax
  __int64 v15; // rbx
  struct _KLOCK_QUEUE_HANDLE LockHandle; // [rsp+30h] [rbp-D0h] BYREF
  _BYTE v17[48]; // [rsp+50h] [rbp-B0h]
  __int128 v18; // [rsp+80h] [rbp-80h]
  _OWORD v19[21]; // [rsp+90h] [rbp-70h] BYREF

  memset(v19, 0, 0x148uLL);
  v2 = *(_OWORD *)(a1 + 1064);
  v3 = *(_OWORD *)(a1 + 1096);
  *(_OWORD *)v17 = v2;
  memset(&LockHandle, 0, sizeof(LockHandle));
  v4 = *(_OWORD *)(a1 + 1080);
  *(_OWORD *)&v17[32] = v3;
  *(_OWORD *)&v17[16] = v4;
  LODWORD(v19[0]) = v2;
  v18 = *(_OWORD *)(a1 + 1112);
  if ( (_DWORD)v2 == 4 )
  {
    *(_QWORD *)((char *)v19 + 4) = __PAIR64__(DWORD1(v2), *(unsigned int *)&v17[8]);
    WORD6(v19[0]) = *(_WORD *)&v17[14];
    HIWORD(v19[0]) = *(_WORD *)&v17[12];
  }
  else
  {
    *(_OWORD *)((char *)v19 + 4) = *(_OWORD *)&v17[20];
    *(_OWORD *)((char *)&v19[1] + 4) = *(_OWORD *)&v17[4];
  }
  v5 = *(_OWORD *)(a1 + 224);
  *((_QWORD *)&v19[2] + 1) = *(_QWORD *)&v17[40];
  v6 = *(_OWORD *)(a1 + 240);
  *(_QWORD *)&v19[3] = v18;
  WORD4(v19[3]) = WORD4(v18);
  *(_QWORD *)&v19[4] = *(_QWORD *)(a1 + 296);
  v7 = *(_DWORD *)(a1 + 504);
  *(_OWORD *)((char *)&v19[5] + 8) = v5;
  DWORD2(v19[11]) = 1;
  v8 = *(_OWORD *)(a1 + 256);
  HIDWORD(v19[4]) = v7 | 0x100000;
  v9 = *(_DWORD *)(a1 + 368);
  *(_OWORD *)((char *)&v19[6] + 8) = v6;
  LODWORD(v19[16]) = v9;
  *(_QWORD *)&v6 = *(_QWORD *)(a1 + 272);
  *(_OWORD *)((char *)&v19[7] + 8) = v8;
  v10 = *(_OWORD *)(a1 + 336);
  *((_QWORD *)&v19[8] + 1) = v6;
  v11 = *(_OWORD *)(a1 + 352);
  v19[10] = v10;
  v19[15] = v11;
  WfpTraceEnterFunction((__int64)"IPSecLookupSaByIPAddresesAndFilter");
  if ( LODWORD(v19[0]) == 4 )
    IPSecTraceFilterV4((__int64)v19 + 4, 4u);
  else
    IPSecTraceFilterV6((__int64)v19 + 4, 4u);
  v12 = 0LL;
  v13 = IPSecLookupInHashTable((__int64)v19, (int *)qword_14022D988);
  if ( v13 )
  {
    v12 = (__int64)v13 + (-(__int64)((BYTE12(v19[11]) & 4) != 0) & 0xFFFFFFFFFFFFFFE8uLL) - 16;
  }
  else if ( WfpReportSysErrorAsNtStatus(0LL, (int)"IPSecLookupSaByIPAddresesAndFilter", -1073741198) )
  {
    return;
  }
  KeAcquireInStackQueuedSpinLock((PKSPIN_LOCK)(v12 + 496), &LockHandle);
  v14 = *(_DWORD *)(v12 + 504);
  if ( (v14 & 0x8000000) != 0 )
  {
    *(_DWORD *)(v12 + 504) = v14 | 0x10;
    IPSecClearSaAcquireNLBOnConnectionFailure(v12);
  }
  *(_DWORD *)(v12 + 504) &= ~4u;
  KeReleaseInStackQueuedSpinLock(&LockHandle);
  v15 = *(_QWORD *)(v12 + 8);
  KeAcquireInStackQueuedSpinLock((PKSPIN_LOCK)(v15 + 496), &LockHandle);
  *(_DWORD *)(v15 + 504) &= ~4u;
  KeReleaseInStackQueuedSpinLock(&LockHandle);
}
