/*
 * XREFs of RtlpHpSegMgrCommitInitiate
 * Callers:
 *     RtlpHpSegMgrCommit
 * Callees:
 *     RtlpHpAcquireLockExclusive
 *     RtlpHpReleaseLockExclusive
 *     RtlpHpSegMgrApplyLargePagePolicy
 */

__int64 __fastcall RtlpHpSegMgrCommitInitiate(
        __int64 a1,
        volatile signed __int16 *a2,
        int a3,
        char a4,
        int *BugCheckParameter2,
        unsigned __int8 *a6)
{
  __int64 v8; // r11
  int v9; // r14d
  unsigned __int8 v10; // r12
  char v11; // al
  signed __int16 v12; // di
  __int16 v13; // r13
  __int16 v14; // bx
  bool v15; // zf
  signed __int16 v16; // bx
  __int16 v17; // si
  char v18; // al
  signed __int16 v19; // ax
  unsigned int v20; // edx

  v8 = a1;
  v9 = 0;
  v10 = 0;
  v11 = a4;
LABEL_2:
  v12 = *a2;
  while ( 1 )
  {
    v13 = v12;
    v14 = v12;
    if ( a3 > 0 )
    {
      if ( (v12 & 0x4000) != 0 )
      {
        _mm_pause();
        goto LABEL_2;
      }
      if ( (v12 & 0x7FF) == 0 )
      {
        v15 = (v11 & 3) != 0 ? (v11 & 2) == 0 : !RtlpHpSegMgrApplyLargePagePolicy(v8);
        if ( !v15 )
        {
          v14 = v12 | 0x4000;
        }
      }
LABEL_11:
      v16 = a3 + v14;
      goto LABEL_12;
    }
    if ( v12 >= 0 )
    {
      v20 = -1073741567;
      goto LABEL_28;
    }
    if ( a3 + (v12 & 0x7FF) )
    {
      goto LABEL_11;
    }
    v16 = v12 | 0x4000;
LABEL_12:
    v17 = v16 & 0x4000;
    if ( (v16 & 0x4000) != 0 )
    {
      v9 = 1;
      v18 = RtlpHpAcquireLockExclusive(BugCheckParameter2, *(_DWORD *)(v8 + 40) & 1);
      v8 = a1;
      v10 = v18;
    }
    v19 = _InterlockedCompareExchange16(a2, v16, v12);
    v15 = v12 == v19;
    v12 = v19;
    if ( v15 )
    {
      break;
    }
    if ( v9 )
    {
      RtlpHpReleaseLockExclusive((ULONG_PTR)BugCheckParameter2, *(_DWORD *)(v8 + 40) & 1, v10);
      v9 = 0;
    }
    v11 = a4;
    v8 = a1;
  }
  if ( a3 <= 0 )
  {
    v20 = v17 != 0 ? -1073741566 : -1073741568;
  }
  else if ( v13 >= 0 )
  {
    v20 = (v17 != 0) - 1073741567;
  }
  else
  {
    v20 = -1073741568;
  }
LABEL_28:
  if ( v9 )
  {
    *a6 = v10;
  }
  return v20;
}
