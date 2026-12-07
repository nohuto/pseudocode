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

__int64 __fastcall IopAllocateUnicodeString(__int64 a1, USHORT a2)
{
  _WORD *v2; // rdi
  NTSTATUS v4; // ebx
  PVOID Pool2; // rax

  v2 = (_WORD *)(a1 + 2);
  *(_WORD *)a1 = 0;
  v4 = RtlUShortAdd(a2, 2u, (USHORT *)(a1 + 2));
  if ( v4 >= 0 )
  {
    Pool2 = ExAllocatePool2(POOL_FLAG_PAGED, (unsigned __int16)*v2, 'uspP');
    *(_QWORD *)(a1 + 8) = Pool2;
    if ( !Pool2 )
    {
      *v2 = 0;
      return (unsigned int)-1073741670;
    }
  }
  return (unsigned int)v4;
}
