/*
 * XREFs of IPSecCheckSaForOffloadProcessing
 * Callers:
 *     IPSecReceiveOffload
 *     IPSecSendOffload
 * Callees:
 *     IPSecAcquireLockItomIf
 *     IPSecAttemptOffload
 *     IPSecClearSaOffload
 *     IPSecDeRefItomIf
 *     IPsecFindAndDeleteSaFromSaList
 *     IPSecFindAndRefUpInterface
 *     IPSecIsOffloadStateValid
 *     IPSecReleaseLockItomIf
 */

char __fastcall IPSecCheckSaForOffloadProcessing(_DWORD *a1, _QWORD *a2)
{
  int v2; // r8d
  int v5; // r8d
  int v6; // r8d
  __int64 *v7; // rbx
  unsigned int v8; // edi
  __int64 v9; // rcx
  __int64 v10; // rcx
  int v11; // edx
  _KLOCK_QUEUE_HANDLE v13; // [rsp+20h] [rbp-28h] BYREF
  __int64 *v14; // [rsp+50h] [rbp+8h] BYREF

  v2 = a1[217];
  if ( !v2 )
  {
    goto LABEL_10;
  }
  v5 = v2 - 1;
  if ( !v5 )
  {
    return 0;
  }
  v6 = v5 - 1;
  if ( v6 )
  {
    if ( v6 != 1 )
    {
      return 0;
    }
    v14 = 0LL;
    memset(&v13, 0, sizeof(v13));
    if ( !IPSecFindAndRefUpInterface(a2, (int)a2, &v14) )
    {
      v7 = v14;
      IPSecAcquireLockItomIf((__int64)v14, &v13);
      v8 = *((_DWORD *)v7 + 21);
      LODWORD(v7) = *((_DWORD *)v7 + 29);
      IPSecReleaseLockItomIf(v9, &v13);
      IPSecDeRefItomIf(v10, (PVOID *)&v14);
      if ( v8 < (unsigned int)v7 )
      {
LABEL_10:
        IPSecAttemptOffload(a1, a2);
        return 0;
      }
    }
  }
  if ( IPSecIsOffloadStateValid((__int64)a1, (__int64)a2) )
  {
    return 1;
  }
  IPsecFindAndDeleteSaFromSaList((__int64)a1, v11);
  IPSecClearSaOffload((__int64)a1, 0);
  return 0;
}
