/*
 * XREFs of IopAllocateUnicodeString
 * Callers:
 *     IopBuildGlobalSymbolicLinkString
 *     PiBuildAndOpenDeviceDirectoryPath
 *     PiCreateServiceKeyUnderPath
 *     PiDeferSetInterfaceState
 *     PiDeviceRegistration
 *     PiGetDriverMutableStateDirectory
 *     PiOpenDriverRedirectedStateKey
 *     PipProcessDevNodeTree
 *     PnpConcatenateUnicodeStrings
 *     PnpLogVetoInformation
 * Callees:
 *     ExAllocatePool2
 *     RtlUShortAdd
 */

__int64 __fastcall IopAllocateUnicodeString(UNICODE_STRING *a1, USHORT a2)
{
  unsigned __int16 *p_MaximumLength; // rdi
  NTSTATUS v4; // ebx
  wchar_t *Pool2; // rax

  p_MaximumLength = &a1->MaximumLength;
  a1->Length = 0;
  v4 = RtlUShortAdd(a2, 2u, &a1->MaximumLength);
  if ( v4 >= 0 )
  {
    Pool2 = (wchar_t *)ExAllocatePool2(POOL_FLAG_PAGED, *p_MaximumLength, 'uspP');
    a1->Buffer = Pool2;
    if ( !Pool2 )
    {
      *p_MaximumLength = 0;
      return (unsigned int)-1073741670;
    }
  }
  return (unsigned int)v4;
}
