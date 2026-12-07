/*
 * XREFs of HUBMISC_LogDescriptorValidationWarningForHub
 * Callers:
 *     <none>
 * Callees:
 *     McTemplateK0ppqq_EtwWriteTransfer
 */

NTSTATUS __fastcall HUBMISC_LogDescriptorValidationWarningForHub(__int64 a1)
{
  NTSTATUS result; // eax

  if ( a1 )
  {
    if ( byte_14006FD12 < 0 )
    {
      return McTemplateK0ppqq_EtwWriteTransfer(a1, &USBHUB3_ETW_EVENT_DESCRIPTOR_VALIDATION_WARNING, 0LL);
    }
  }
  return result;
}
