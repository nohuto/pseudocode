/*
 * XREFs of WerpGetRegistryKey
 * Callers:
 *     WerKernelSubmitReport
 * Callees:
 *     <none>
 */

__int64 __fastcall WerpGetRegistryKey(void *a1, __int64 a2, __int64 a3, HANDLE *a4)
{
  NTSTATUS v6; // eax
  unsigned __int32 v7; // ebx
  UNICODE_STRING DestinationString; // [rsp+30h] [rbp-40h] BYREF
  OBJECT_ATTRIBUTES ObjectAttributes; // [rsp+40h] [rbp-30h] BYREF

  *(&ObjectAttributes.Attributes + 1) = 0;
  *(&ObjectAttributes.Length + 1) = 0;
  DestinationString = 0LL;
  if ( a4 )
  {
    RtlInitUnicodeString(&DestinationString, L"Busy");
    ObjectAttributes.Length = 48;
    ObjectAttributes.ObjectName = &DestinationString;
    ObjectAttributes.RootDirectory = a1;
    ObjectAttributes.Attributes = OBJ_CASE_INSENSITIVE|OBJ_KERNEL_HANDLE;
    *(_OWORD *)&ObjectAttributes.SecurityDescriptor = 0LL;
    v6 = ZwOpenKey(a4, 0x20000u, &ObjectAttributes);
    v7 = v6;
    if ( v6 >= 0 )
    {
      return 0;
    }
    else
    {
      DbgPrintEx(0x96u, 0, "WERLIVEKERNELREPORTING:%u: ERROR ZwOpenKey failed with scode 0x%x\n", 169, v6);
    }
    return v7;
  }
  else
  {
    DbgPrintEx(0x96u, 0, "WERLIVEKERNELREPORTING:%u: ERROR Invalid params\n", 150);
    return 3221225485LL;
  }
}
