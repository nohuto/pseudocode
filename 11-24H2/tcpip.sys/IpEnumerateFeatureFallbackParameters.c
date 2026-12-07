/*
 * XREFs of IpEnumerateFeatureFallbackParameters
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

__int64 __fastcall IpEnumerateFeatureFallbackParameters(__int64 a1)
{
  __int64 v2; // rsi
  __int64 v3; // r15
  int v4; // r14d
  KIRQL v5; // si
  PRTL_DYNAMIC_HASH_TABLE_ENTRY v6; // rax
  KIRQL v7; // dl
  KIRQL v9; // r12
  __int64 v10; // rax
  PRTL_DYNAMIC_HASH_TABLE_ENTRY v11; // rax
  PRTL_DYNAMIC_HASH_TABLE_ENTRY v12; // r9
  _RTL_DYNAMIC_HASH_TABLE_ENUMERATOR Enumerator; // [rsp+20h] [rbp-30h] BYREF

  v2 = *(_QWORD *)(a1 + 56);
  v3 = *(_QWORD *)(a1 + 16);
  if ( *(_DWORD *)(a1 + 32) == 1 )
  {
    v4 = *(_DWORD *)(a1 + 88);
    if ( !v4 )
    {
      v5 = KeAcquireSpinLockRaiseToDpc(&qword_14022D958);
      memset(&Enumerator, 0, sizeof(Enumerator));
      if ( dword_14022D950 )
      {
        RtlInitEnumerationHashTable(&stru_14022D928, &Enumerator);
        while ( 1 )
        {
          v6 = RtlEnumerateEntryHashTable(&stru_14022D928, &Enumerator);
          if ( !v6 )
          {
            break;
          }
          if ( v6[3].Linkage.Blink )
          {
            ++*(_DWORD *)(a1 + 88);
          }
        }
        RtlEndEnumerationHashTable(&stru_14022D928, &Enumerator);
      }
      v7 = v5;
LABEL_10:
      KeReleaseSpinLock(&qword_14022D958, v7);
      return 0LL;
    }
    if ( v3 && v2 )
    {
      *(_DWORD *)(a1 + 88) = 0;
      v9 = KeAcquireSpinLockRaiseToDpc(&qword_14022D958);
      memset(&Enumerator, 0, sizeof(Enumerator));
      if ( dword_14022D950 )
      {
        RtlInitEnumerationHashTable(&stru_14022D928, &Enumerator);
        while ( 1 )
        {
          v11 = RtlEnumerateEntryHashTable(&stru_14022D928, &Enumerator);
          v12 = v11;
          if ( !v11 )
          {
            break;
          }
          if ( v11[3].Linkage.Blink )
          {
            v10 = *(unsigned int *)(a1 + 88);
            if ( (_DWORD)v10 == v4 )
            {
              break;
            }
            *(LIST_ENTRY *)(v3 + 20 * v10) = v12[1].Linkage;
            *(_DWORD *)(v3 + 20LL * *(unsigned int *)(a1 + 88) + 16) = 0;
            *(_BYTE *)(v2 + 8LL * *(unsigned int *)(a1 + 88) + 4) = *(_BYTE *)(v2 + 8LL * *(unsigned int *)(a1 + 88) + 4) & 0xFE | (HIDWORD(v12[3].Linkage.Blink->Blink) != 0);
            *(_BYTE *)(v2 + 8LL * *(unsigned int *)(a1 + 88) + 4) ^= (*(_BYTE *)(v2
                                                                               + 8LL * *(unsigned int *)(a1 + 88)
                                                                               + 4) ^ (2
                                                                                     * LOBYTE(v12[3].Linkage.Blink[1].Flink))) & 2;
            *(_DWORD *)(v2 + 8LL * *(unsigned int *)(a1 + 88)) = v12[3].Linkage.Blink->Blink;
            *(_BYTE *)(v2 + 8LL * (unsigned int)(*(_DWORD *)(a1 + 88))++ + 5) = BYTE4(v12[3].Linkage.Blink->Blink);
          }
        }
        RtlEndEnumerationHashTable(&stru_14022D928, &Enumerator);
      }
      v7 = v9;
      goto LABEL_10;
    }
  }
  return 3221225485LL;
}
