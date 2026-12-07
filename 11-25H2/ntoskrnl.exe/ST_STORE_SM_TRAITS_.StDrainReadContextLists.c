/*
 * XREFs of ?StDrainReadContextLists@?$ST_STORE@USM_TRAITS@@@@SAXPEAU1@@Z
 * Callers:
 *     ?SmStOutSwapStore@?$SMKM_STORE@USM_TRAITS@@@@SAJPEAU1@@Z
 *     ?StCleanup@?$ST_STORE@USM_TRAITS@@@@SAXPEAU1@@Z
 *     ?StIdleTimeoutProcess@?$ST_STORE@USM_TRAITS@@@@SAXPEAU1@@Z
 * Callees:
 *     ?StDeleteReadContext@?$ST_STORE@USM_TRAITS@@@@SAXPEAU1@PEAU_STDM_READ_CONTEXT@1@@Z
 *     RtlpInterlockedFlushSList
 */

void __fastcall ST_STORE<SM_TRAITS>::StDrainReadContextLists(__int64 a1)
{
  __int64 v2; // rdi
  __int64 v3; // rsi
  __int64 v4; // rcx
  PSLIST_ENTRY v5; // rbx
  _QWORD *p_Next; // rdx

  if ( (_WORD)KeNumberNodes )
  {
    v2 = 0LL;
    v3 = (unsigned __int16)KeNumberNodes;
    do
    {
      v5 = RtlpInterlockedFlushSList((PSLIST_HEADER)(v2 + *(_QWORD *)(a1 + 4840)));
      while ( v5 )
      {
        p_Next = &v5->Next;
        v5 = v5->Next;
        ST_STORE<SM_TRAITS>::StDeleteReadContext(v4, p_Next);
      }
      v2 += 16LL;
      --v3;
    }
    while ( v3 );
  }
}
