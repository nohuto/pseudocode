/*
 * XREFs of SepAdtOpenRegAndSetupNotification
 * Callers:
 *     SepAdtInitializeAuditingOptions
 * Callees:
 *     NtNotifyChangeMultipleKeys
 *     SepRegOpenKey
 */

int SepAdtOpenRegAndSetupNotification()
{
  int result; // eax

  result = SepRegOpenKey(
             L"\\Registry\\Machine\\System\\CurrentControlSet\\Control\\Lsa",
             0x211u,
             &SepAdtRegNotifyHandle);
  if ( result >= 0 )
  {
    qword_140E68248 = (__int64)SepAdtRegNotificationCallback;
    qword_140E68250 = 0LL;
    SepAdtLsaRegWatchWorkItem[0] = 0LL;
    return NtNotifyChangeMultipleKeys(
             SepAdtRegNotifyHandle,
             0,
             0LL,
             0LL,
             (PIO_APC_ROUTINE)SepAdtLsaRegWatchWorkItem,
             (PVOID)1,
             &SepAdtIoStatusBlock,
             5u,
             0,
             0LL,
             0,
             1u);
  }
  return result;
}
