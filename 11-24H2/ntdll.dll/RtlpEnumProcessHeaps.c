/*
 * XREFs of RtlpEnumProcessHeaps
 * Callers:
 *     LdrpEnableUMGLTracingStateSync
 *     LdrpUMGLTracingStateChangeNotification
 *     RtlEnumProcessHeaps
 *     RtlFlushHeaps
 *     RtlGetProcessHeaps
 *     RtlHeapsStackCollection
 *     RtlHeapTrkInitialize
 *     RtlpHeapTrkDumpOutstandingAllocs
 *     RtlpHpGCTimerCallback
 *     RtlpHpStackTraceDisable
 *     RtlpHpStackTraceEnable
 *     RtlpHpStackTraceSerialize
 *     RtlpQueryExtendedInformationAllHeaps
 *     RtlQueryProcessHeapInformation
 *     RtlSetHeapDebuggingInformation
 *     RtlSetHeapInformation
 *     RtlValidateProcessHeaps
 * Callees:
 *     _guard_dispatch_icall$thunk$10345483385596137414
 *     RtlEnterCriticalSection
 *     RtlLeaveCriticalSection
 *     RtlpHeapIsProtected
 *     RtlpReleaseHeapListLock
 */

__int64 __fastcall RtlpEnumProcessHeaps(__int64 (__fastcall *a1)(__int64, __int64), __int64 a2, int a3)
{
  int v6; // esi
  int v7; // r14d
  __int64 v8; // rbx
  __int64 *v9; // r8
  __int64 v10; // r9
  int IsProtected; // eax
  __int64 v12; // rcx
  int v13; // edx
  __int64 i; // rax
  __int64 v15; // rcx
  __int64 v17; // [rsp+20h] [rbp-38h]
  int v18; // [rsp+28h] [rbp-30h]

  v6 = -1073741823;
  v7 = a3 & 1;
  if ( (a3 & 1) == 0 )
  {
    RtlEnterCriticalSection(&RtlpProcessHeapsLock);
  }
  v8 = RtlpProcessHeaps;
  v9 = &RtlpProcessHeaps;
  v10 = 2LL;
  while ( 1 )
  {
    if ( (__int64 *)v8 == v9 )
    {
      v8 = 0LL;
    }
    if ( !v8 )
    {
      break;
    }
    IsProtected = RtlpHeapIsProtected(*(_QWORD *)(v8 + 16));
    v13 = 0;
    if ( IsProtected )
    {
      v13 = v10;
    }
    LODWORD(v17) = v13;
    if ( (*(_BYTE *)(v8 + 24) & 1) != 0 )
    {
      v13 |= 4u;
      LODWORD(v17) = v13;
    }
    if ( (a3 & v13) == v13 )
    {
      v6 = a1(v12, a2);
      v18 = v6;
      if ( v6 < 0 )
      {
        goto LABEL_22;
      }
      v9 = &RtlpProcessHeaps;
      v10 = 2LL;
    }
    v8 = *(_QWORD *)v8;
  }
  if ( (a3 & 4) != 0 )
  {
    for ( i = 0LL; ; i = (unsigned int)(HIDWORD(v17) + 1) )
    {
      HIDWORD(v17) = i;
      if ( (unsigned int)i >= 4 )
      {
        break;
      }
      v15 = qword_1801D71D8[2 * i];
      if ( v15 )
      {
        v6 = ((__int64 (__fastcall *)(__int64, __int64, __int64 *, __int64, __int64, int))a1)(
               v15,
               a2,
               v9,
               v10,
               v17,
               v18);
        v18 = v6;
        if ( v6 < 0 )
        {
          goto LABEL_22;
        }
      }
    }
    v6 = 0;
  }
LABEL_22:
  if ( !v7 )
  {
    RtlLeaveCriticalSection(&RtlpProcessHeapsLock);
  }
  return (unsigned int)v6;
}
