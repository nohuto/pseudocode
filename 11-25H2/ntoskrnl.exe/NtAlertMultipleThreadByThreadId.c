/*
 * XREFs of NtAlertMultipleThreadByThreadId
 * Callers:
 *     <none>
 * Callees:
 *     __security_check_cookie
 *     ExAllocatePool2
 *     ExFreePoolWithTag
 *     ExRaiseDatatypeMisalignment
 *     KeAlertMultipleThreadByThreadId
 *     memset_0
 *     ObfDereferenceObject
 *     PsGetCurrentThreadProcess
 *     PsLookupThreadByThreadId
 *     RtlULongLongMult
 */

NTSTATUS NtAlertMultipleThreadByThreadId(
        PHANDLE MultipleThreadId,
        ULONG Count,
        PPS_ALERT_THREAD_EXTENDED_PARAMETER ExtendedParameters,
        ULONG ExtendedParameterCount)
{
  __int64 ULong64; // r13
  _BYTE *Pool2; // rbx
  int v10; // edi
  char PreviousMode; // r8
  __int64 i; // r14
  PETHREAD v13; // rax
  PVOID *v14; // rsi
  __int64 v15; // r14
  ULONGLONG pullResult; // [rsp+28h] [rbp-280h] BYREF
  _BYTE *v18; // [rsp+30h] [rbp-278h]
  PETHREAD Thread; // [rsp+38h] [rbp-270h] BYREF
  _KPROCESS *CurrentThreadProcess; // [rsp+40h] [rbp-268h]
  __int64 v21; // [rsp+48h] [rbp-260h]
  _PS_ALERT_THREAD_EXTENDED_PARAMETER v22; // [rsp+50h] [rbp-258h]
  HANDLE v23; // [rsp+60h] [rbp-248h]
  _BYTE v24[512]; // [rsp+70h] [rbp-238h] BYREF

  ULong64 = 0LL;
  pullResult = 0LL;
  memset_0(v24, 0, sizeof(v24));
  Pool2 = 0LL;
  v18 = 0LL;
  Thread = 0LL;
  CurrentThreadProcess = PsGetCurrentThreadProcess();
  v21 = Count;
  v10 = RtlULongLongMult(Count, 8uLL, &pullResult);
  if ( v10 >= 0 )
  {
    PreviousMode = KeGetCurrentThread()->PreviousMode;
    if ( PreviousMode && pullResult && ((unsigned __int8)MultipleThreadId & 7) != 0 )
    {
      ExRaiseDatatypeMisalignment();
    }
    while ( ExtendedParameterCount )
    {
      if ( PreviousMode )
      {
        if ( ((unsigned __int8)ExtendedParameters & 7) != 0 )
        {
          ExRaiseDatatypeMisalignment();
        }
        v22 = *ExtendedParameters;
      }
      else
      {
        v22 = *ExtendedParameters;
      }
      if ( *(_BYTE *)&v22 )
      {
        v10 = -1073741811;
        goto LABEL_26;
      }
      ULong64 = v22.ULong64;
      --ExtendedParameterCount;
      ++ExtendedParameters;
    }
    if ( Count <= 0x40 )
    {
      Pool2 = v24;
      v18 = v24;
    }
    else
    {
      Pool2 = ExAllocatePool2(POOL_FLAG_USE_QUOTA|POOL_FLAG_UNINITIALIZED|POOL_FLAG_NON_PAGED, pullResult, 'mAeK');
      v18 = Pool2;
      if ( !Pool2 )
      {
        v10 = -1073741801;
        goto LABEL_26;
      }
    }
    memset_0(Pool2, 0, pullResult);
    for ( i = 0LL; (unsigned int)i < Count; i = (unsigned int)(i + 1) )
    {
      v23 = MultipleThreadId[i];
      v10 = PsLookupThreadByThreadId(v23, &Thread);
      if ( v10 < 0 )
      {
        goto LABEL_26;
      }
      v13 = Thread;
      *(_QWORD *)&Pool2[8 * i] = Thread;
      if ( CurrentThreadProcess != v13->Process )
      {
        v10 = -1073741790;
        goto LABEL_26;
      }
    }
    KeAlertMultipleThreadByThreadId((__int64)Pool2, Count, ULong64);
    v10 = 0;
  }
LABEL_26:
  if ( Pool2 )
  {
    if ( Count )
    {
      v14 = (PVOID *)Pool2;
      v15 = v21;
      do
      {
        if ( *v14 )
        {
          ObfDereferenceObject(*v14);
        }
        ++v14;
        --v15;
      }
      while ( v15 );
    }
    if ( Pool2 != v24 )
    {
      ExFreePoolWithTag(Pool2, 0);
    }
  }
  return v10;
}
