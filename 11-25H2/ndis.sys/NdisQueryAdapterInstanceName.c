/*
 * XREFs of NdisQueryAdapterInstanceName
 * Callers:
 *     <none>
 * Callees:
 *     WPP_RECORDER_SF_q
 *     WPP_RECORDER_SF_qZL
 */

NDIS_STATUS __stdcall NdisQueryAdapterInstanceName(PNDIS_STRING pAdapterInstanceName, NDIS_HANDLE NdisBindingHandle)
{
  __int64 v2; // rbx
  NDIS_STATUS v4; // edi
  const UNICODE_STRING *v6; // rbx
  unsigned __int16 MaximumLength; // r15
  wchar_t *Pool2; // rax
  wchar_t *v10; // rbp

  v2 = *((_QWORD *)NdisBindingHandle + 2);
  v4 = -1073741823;
  if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
  {
    WPP_RECORDER_SF_q(
      WPP_GLOBAL_Control->AutoLogContext,
      4u,
      6u,
      0x38u,
      (LPGUID)&WPP_9d416d0b372b3a6021f45ff96d953a7d_Traceguids,
      NdisBindingHandle);
  }
  v6 = *(const UNICODE_STRING **)(v2 + 3856);
  if ( v6 )
  {
    MaximumLength = v6->MaximumLength;
    Pool2 = (wchar_t *)ExAllocatePool2(POOL_FLAG_NON_PAGED, MaximumLength, 'naDN');
    v10 = Pool2;
    if ( Pool2 )
    {
      pAdapterInstanceName->Buffer = Pool2;
      pAdapterInstanceName->MaximumLength = MaximumLength;
      pAdapterInstanceName->Length = 0;
      if ( RtlAppendUnicodeStringToString(pAdapterInstanceName, v6) < 0 )
      {
        ExFreePoolWithTag(v10, 0);
        pAdapterInstanceName->Buffer = 0LL;
      }
      else
      {
        v4 = 0;
      }
    }
    else
    {
      v4 = -1073741670;
    }
  }
  if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
  {
    WPP_RECORDER_SF_qZL(
      WPP_GLOBAL_Control->AutoLogContext,
      (__int64)NdisBindingHandle,
      6u,
      0x39u,
      (LPGUID)&WPP_9d416d0b372b3a6021f45ff96d953a7d_Traceguids,
      NdisBindingHandle,
      v6,
      v4);
  }
  return v4;
}
