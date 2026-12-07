/*
 * XREFs of RegisterExternalTranslatorInterface
 * Callers:
 *     QueryExternalTranslatorInterface
 * Callees:
 *     AcpiGetDriverProxyWrappedEndpoint
 */

__int64 __fastcall RegisterExternalTranslatorInterface(void *a1, void *a2, UNICODE_STRING *a3)
{
  UNICODE_STRING v6; // xmm0
  PVOID v7; // rbp
  PVOID v8; // rdi
  wchar_t *Buffer; // rbx
  PDRIVER_NOTIFICATION_CALLBACK_ROUTINE CallbackRoutine; // [rsp+70h] [rbp+8h] BYREF

  CallbackRoutine = 0LL;
  KeEnterCriticalRegion();
  ExAcquireResourceExclusiveLite(&ExternalTranslatorInterfaceLock, 1u);
  v6 = *a3;
  v7 = ExternalTranslationInterface;
  v8 = ExternalTranslatorNotificationEntry;
  ExternalTranslationInterface = a1;
  Buffer = CurrentExternalTranslationProvider.Buffer;
  CurrentExternalTranslationProvider = v6;
  AcpiGetDriverProxyWrappedEndpoint(&CallbackRoutine, (__int64)NotifyExternalTranslationInterfaceChange);
  IoRegisterPlugPlayNotification(
    EventCategoryTargetDeviceChange,
    0,
    a2,
    ExternalTranslatorDriverObjectReference,
    CallbackRoutine,
    0LL,
    &ExternalTranslatorNotificationEntry);
  ExReleaseResourceLite(&ExternalTranslatorInterfaceLock);
  KeLeaveCriticalRegion();
  if ( v7 )
  {
    if ( v8 )
    {
      IoUnregisterPlugPlayNotification(v8);
    }
    ExFreePoolWithTag(v7, 'XpcA');
  }
  if ( Buffer )
  {
    ExFreePoolWithTag(Buffer, 'XpcA');
  }
  return 0LL;
}
