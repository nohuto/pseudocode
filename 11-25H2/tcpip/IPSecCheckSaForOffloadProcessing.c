/*
 * XREFs of IPSecCheckSaForOffloadProcessing @ 0x14026D7D4
 * Callers:
 *     IPSecReceiveOffload @ 0x14026E5AC (IPSecReceiveOffload.c)
 *     IPSecSendOffload @ 0x14026E668 (IPSecSendOffload.c)
 * Callees:
 *     IPSecDeRefItomIf @ 0x14011A930 (IPSecDeRefItomIf.c)
 *     IPSecAcquireLockItomIf @ 0x140128FCC (IPSecAcquireLockItomIf.c)
 *     IPSecReleaseLockItomIf @ 0x140129488 (IPSecReleaseLockItomIf.c)
 *     IPsecFindAndDeleteSaFromSaList @ 0x14012C984 (IPsecFindAndDeleteSaFromSaList.c)
 *     IPSecAttemptOffload @ 0x14026D680 (IPSecAttemptOffload.c)
 *     IPSecClearSaOffload @ 0x14026D8BC (IPSecClearSaOffload.c)
 *     IPSecIsOffloadStateValid @ 0x14026DCE0 (IPSecIsOffloadStateValid.c)
 *     IPSecFindAndRefUpInterface @ 0x14027E004 (IPSecFindAndRefUpInterface.c)
 */

char __fastcall IPSecCheckSaForOffloadProcessing(__int64 a1, __int64 a2)
{
  int v2; // r8d
  int v5; // r8d
  int v6; // r8d
  __int64 v7; // rbx
  unsigned int v8; // edi
  __int64 v9; // rcx
  __int64 v10; // rcx
  __int64 v11; // rdx
  struct _KLOCK_QUEUE_HANDLE v13; // [rsp+20h] [rbp-28h] BYREF
  __int64 v14; // [rsp+50h] [rbp+8h] BYREF

  v2 = *(_DWORD *)(a1 + 868);
  if ( !v2 )
    goto LABEL_10;
  v5 = v2 - 1;
  if ( !v5 )
    return 0;
  v6 = v5 - 1;
  if ( v6 )
  {
    if ( v6 != 1 )
      return 0;
    v14 = 0LL;
    memset(&v13, 0, sizeof(v13));
    if ( !IPSecFindAndRefUpInterface(a2, a2, &v14) )
    {
      v7 = v14;
      IPSecAcquireLockItomIf(v14, &v13);
      v8 = *(_DWORD *)(v7 + 84);
      LODWORD(v7) = *(_DWORD *)(v7 + 116);
      IPSecReleaseLockItomIf(v9, &v13);
      IPSecDeRefItomIf(v10, (__int64)&v14);
      if ( v8 < (unsigned int)v7 )
      {
LABEL_10:
        IPSecAttemptOffload(a1, a2);
        return 0;
      }
    }
  }
  if ( (unsigned __int8)IPSecIsOffloadStateValid(a1, a2) )
    return 1;
  IPsecFindAndDeleteSaFromSaList(a1, v11);
  IPSecClearSaOffload(a1, 0LL);
  return 0;
}
