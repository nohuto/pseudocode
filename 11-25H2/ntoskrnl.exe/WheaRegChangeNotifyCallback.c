/*
 * XREFs of WheaRegChangeNotifyCallback
 * Callers:
 *     <none>
 * Callees:
 *     __report_rangecheckfailure
 *     __security_check_cookie
 *     KeSetEvent
 *     KeWaitForSingleObject
 *     memset_0
 *     NtNotifyChangeMultipleKeys
 *     wcstombs
 *     WheaLogInternalEvent
 *     WheapPfaReset
 *     WheapPropagatePolicyToHal
 *     WheapScanRegistryForPolicyChanges
 */

LONG WheaRegChangeNotifyCallback()
{
  char v0; // si
  __int64 i; // rbx
  __int64 v2; // rdi
  int *v3; // rax
  const wchar_t *v4; // rdx
  _WHEA_EVENT_LOG_ENTRY Entry; // [rsp+68h] [rbp-19h] BYREF
  char Dest[16]; // [rsp+88h] [rbp+7h] BYREF
  __int128 v8; // [rsp+98h] [rbp+17h]
  int v9; // [rsp+A8h] [rbp+27h]
  int v10; // [rsp+ACh] [rbp+2Bh]

  memset_0(&Entry, 0, 0x48uLL);
  if ( NtNotifyChangeMultipleKeys(
         WheapRegPolicyHandle[0],
         0,
         0LL,
         0LL,
         (PIO_APC_ROUTINE)WheaRegNotifyWorkItem,
         (PVOID)1,
         &WheaRegNotifyIoStatusBlock,
         4u,
         0,
         0LL,
         0,
         1u) < 0 )
  {
    _InterlockedExchange(WheapArmRegNotifyFailed, 1);
  }
  KeWaitForSingleObject(&WheapRegNotifyEvent, Executive, 0, 0, 0LL);
  WheapScanRegistryForPolicyChanges();
  v0 = 0;
  for ( i = 0LL; (unsigned int)i < 0x16; i = (unsigned int)(i + 1) )
  {
    if ( WheapRegPolicyTableChanged[i] )
    {
      if ( (unsigned int)i >= 0x16uLL )
      {
        _report_rangecheckfailure();
      }
      WheapRegPolicyTableChanged[i] = 0;
      if ( (unsigned int)(i - 2) <= 3 )
      {
        v0 = 1;
      }
      WheapPropagatePolicyToHal(i);
      Entry.Header.Type = WheaEventLogEntryTypeInformational;
      v2 = 4LL * (unsigned int)i;
      *(_OWORD *)Dest = 0LL;
      v8 = 0LL;
      Entry.Header.Signature = 1733060695;
      v3 = *(int **)((char *)&off_140E09628 + v2 * 8);
      v4 = (&WheaRegPolicyTable)[v2];
      Entry.Header.Version = 1;
      Entry.Header.Length = 72;
      Entry.Header.Id = WheaEventLogEntryIdRegNotifyPolicyChange;
      Entry.Header.OwnerTag = 1280201291;
      Entry.Header.Flags.AsULONG = 2;
      Entry.Header.PayloadLength = 40;
      v9 = i;
      v10 = *v3;
      wcstombs(Dest, v4, 0x1FuLL);
      WheaLogInternalEvent(&Entry);
    }
  }
  if ( v0 )
  {
    WheapPfaReset();
  }
  return KeSetEvent(&WheapRegNotifyEvent, 0, 0);
}
