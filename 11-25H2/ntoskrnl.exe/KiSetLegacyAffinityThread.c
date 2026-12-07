/*
 * XREFs of KiSetLegacyAffinityThread
 * Callers:
 *     KeSetAffinityThread
 *     NtSetInformationThread
 * Callees:
 *     __security_check_cookie
 *     ExAcquireSpinLockSharedAtDpcLevel
 *     ExReleaseSpinLockSharedFromDpcLevel
 *     KiProcessDeferredReadyList
 *     KiRaiseIrqlProcessIrqlFlags
 *     KiSetAffinityThread
 *     memset_0
 */

__int64 __fastcall KiSetLegacyAffinityThread(__int64 a1, __int64 a2)
{
  __int64 v4; // r15
  __int64 v5; // rbx
  unsigned __int8 CurrentIrql; // r14
  struct _KPRCB *CurrentPrcb; // r13
  __int64 v8; // r8
  unsigned __int16 Count; // dx
  unsigned __int16 Size; // ax
  unsigned __int16 v11; // cx
  unsigned __int16 v12; // dx
  __int64 v13; // rax
  unsigned __int16 i; // dx
  _WORD *v15; // rcx
  struct _KAFFINITY_EX *v17; // r9
  unsigned __int16 v18; // r10
  unsigned __int16 v19; // r11
  struct _KAFFINITY_EX *v20; // rdi
  unsigned __int16 j; // dx
  __int64 v22; // rcx
  struct _SINGLE_LIST_ENTRY v23[2]; // [rsp+28h] [rbp-E0h] BYREF
  struct _KAFFINITY_EX v24; // [rsp+38h] [rbp-D0h] BYREF

  memset_0(&v24.8, 0, sizeof(v24.8));
  v4 = *(_QWORD *)(a1 + 544);
  v5 = 0LL;
  if ( !a2 )
  {
    return v5;
  }
  *(_QWORD *)&v24.Count = 2097153LL;
  memset_0(&v24.8, 0, sizeof(v24.8));
  v23[0].Next = 0LL;
  CurrentIrql = KeGetCurrentIrql();
  __writecr8(2uLL);
  if ( KiIrqlFlags )
  {
    KiRaiseIrqlProcessIrqlFlags(CurrentIrql, 2);
  }
  CurrentPrcb = KeGetCurrentPrcb();
  ExAcquireSpinLockSharedAtDpcLevel((PEX_SPIN_LOCK)(v4 + 64));
  v8 = *(unsigned __int16 *)(a1 + 560);
  Count = v24.Count;
  if ( v24.Count > (unsigned __int16)v8 )
  {
    goto LABEL_5;
  }
  Size = v24.Size;
  if ( v24.Size > (unsigned __int16)v8 )
  {
    v24.Count = v8 + 1;
LABEL_5:
    v24.Bitmap[v8] |= a2;
    Size = v24.Size;
    Count = v24.Count;
  }
  v11 = KeActiveProcessors;
  if ( Count < (unsigned __int16)KeActiveProcessors )
  {
    v11 = Count;
  }
  v12 = 0;
  if ( v11 > Size )
  {
    v11 = Size;
  }
  v24.Count = v11;
  if ( v11 )
  {
    do
    {
      v22 = v12++;
      v24.Bitmap[v22] &= *((_QWORD *)&KeActiveProcessors + v22 + 1);
      v11 = v24.Count;
    }
    while ( v12 < v24.Count );
    Size = v24.Size;
  }
  v24.Reserved = 0;
  if ( v12 < Size )
  {
    do
    {
      v13 = v12++;
      v24.Bitmap[v13] = 0LL;
    }
    while ( v12 < v24.Size );
    v11 = v24.Count;
  }
  for ( i = 0; i < v11; ++i )
  {
    if ( v24.Bitmap[i] )
    {
      v17 = *(struct _KAFFINITY_EX **)(v4 + 80);
      v18 = v17->Count;
      if ( v11 >= v17->Count )
      {
        v19 = v17->Count;
        v20 = &v24;
        v18 = v11;
      }
      else
      {
        v19 = v11;
        v20 = *(struct _KAFFINITY_EX **)(v4 + 80);
      }
      for ( j = 0; j < v19; ++j )
      {
        if ( (v24.Bitmap[j] & v17->Bitmap[j]) != v24.Bitmap[j] )
        {
          goto LABEL_21;
        }
      }
      if ( v20 != v17 )
      {
        while ( j < v18 )
        {
          if ( v24.Bitmap[j] )
          {
            goto LABEL_21;
          }
          ++j;
        }
      }
      v15 = *(_WORD **)(a1 + 552);
      if ( (unsigned __int16)v8 < *v15 )
      {
        v5 = *(_QWORD *)&v15[4 * v8 + 4];
      }
      KiSetAffinityThread(a1, v23, &v24, CurrentIrql);
      break;
    }
  }
LABEL_21:
  ExReleaseSpinLockSharedFromDpcLevel((PEX_SPIN_LOCK)(v4 + 64));
  KiProcessDeferredReadyList(CurrentPrcb, (__int64 *)v23, CurrentIrql);
  return v5;
}
