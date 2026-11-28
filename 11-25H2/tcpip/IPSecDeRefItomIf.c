/*
 * XREFs of IPSecDeRefItomIf @ 0x14011A930
 * Callers:
 *     IPSecTaskOffloadOffloadCurrentConfigChange @ 0x14010995C (IPSecTaskOffloadOffloadCurrentConfigChange.c)
 *     IPsecFindAndDeleteSaFromSaList @ 0x14012C984 (IPsecFindAndDeleteSaFromSaList.c)
 *     IPSecNlClientTaskOffloadAddInterface @ 0x14018EA90 (IPSecNlClientTaskOffloadAddInterface.c)
 *     IPSecNlClientTaskOffloadDeleteInterface @ 0x14018EE50 (IPSecNlClientTaskOffloadDeleteInterface.c)
 *     IPSecUninitOffloadParams @ 0x140264A80 (IPSecUninitOffloadParams.c)
 *     IPSecDestroyItomIfdb @ 0x140268C7C (IPSecDestroyItomIfdb.c)
 *     IPSecAttemptOffload @ 0x14026D680 (IPSecAttemptOffload.c)
 *     IPSecCheckSaForOffloadProcessing @ 0x14026D7D4 (IPSecCheckSaForOffloadProcessing.c)
 *     IPSecIsOffloadStateValid @ 0x14026DCE0 (IPSecIsOffloadStateValid.c)
 *     IPSecRebalanceOffloadedSas @ 0x14026E4B0 (IPSecRebalanceOffloadedSas.c)
 *     IPsecIsOptionsOffloadableOnInterface @ 0x14026ECC0 (IPsecIsOptionsOffloadableOnInterface.c)
 * Callees:
 *     IPSecDestroyItomIf @ 0x140140F24 (IPSecDestroyItomIf.c)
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
