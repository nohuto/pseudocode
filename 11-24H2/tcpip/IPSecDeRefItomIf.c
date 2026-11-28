/*
 * XREFs of IPSecDeRefItomIf @ 0x14011A690
 * Callers:
 *     IPSecTaskOffloadOffloadCurrentConfigChange @ 0x1401096BC (IPSecTaskOffloadOffloadCurrentConfigChange.c)
 *     IPsecFindAndDeleteSaFromSaList @ 0x14012C6E4 (IPsecFindAndDeleteSaFromSaList.c)
 *     IPSecNlClientTaskOffloadAddInterface @ 0x14018ECA0 (IPSecNlClientTaskOffloadAddInterface.c)
 *     IPSecNlClientTaskOffloadDeleteInterface @ 0x14018F060 (IPSecNlClientTaskOffloadDeleteInterface.c)
 *     IPSecUninitOffloadParams @ 0x140264A80 (IPSecUninitOffloadParams.c)
 *     IPSecDestroyItomIfdb @ 0x140268C7C (IPSecDestroyItomIfdb.c)
 *     IPSecAttemptOffload @ 0x14026D680 (IPSecAttemptOffload.c)
 *     IPSecCheckSaForOffloadProcessing @ 0x14026D7D4 (IPSecCheckSaForOffloadProcessing.c)
 *     IPSecIsOffloadStateValid @ 0x14026DCE0 (IPSecIsOffloadStateValid.c)
 *     IPSecRebalanceOffloadedSas @ 0x14026E4B0 (IPSecRebalanceOffloadedSas.c)
 *     IPsecIsOptionsOffloadableOnInterface @ 0x14026ECC0 (IPsecIsOptionsOffloadableOnInterface.c)
 * Callees:
 *     IPSecDestroyItomIf @ 0x140140D94 (IPSecDestroyItomIf.c)
 */

__int64 __fastcall IPSecDeRefItomIf(__int64 a1, __int64 a2)
{
  __int64 result; // rax

  result = (unsigned int)_InterlockedExchangeAdd((volatile signed __int32 *)(*(_QWORD *)a2 + 24LL), 0xFFFFFFFF);
  if ( (_DWORD)result == 1 )
  {
    result = IPSecDestroyItomIf(a2);
    *(_QWORD *)a2 = 0LL;
  }
  return result;
}
