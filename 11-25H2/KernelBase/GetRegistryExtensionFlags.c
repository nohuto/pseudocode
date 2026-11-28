/*
 * XREFs of GetRegistryExtensionFlags @ 0x18013A5E0
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

int __fastcall GetRegistryExtensionFlags(int a1)
{
  int v1; // edi
  int result; // eax
  _DWORD *Heap; // rbx
  unsigned int v5; // ecx
  unsigned int v6; // eax
  _UNICODE_STRING DestinationString; // [rsp+30h] [rbp-50h] BYREF
  _UNICODE_STRING ValueName; // [rsp+40h] [rbp-40h] BYREF
  _OBJECT_ATTRIBUTES ObjectAttributes; // [rsp+50h] [rbp-30h] BYREF
  ULONG Length; // [rsp+A8h] [rbp+28h] BYREF
  HANDLE KeyHandle; // [rsp+B0h] [rbp+30h] BYREF

  KeyHandle = 0LL;
  v1 = g_RegKrnGlobalState;
  *(&ObjectAttributes.Attributes + 1) = 0;
  *(&ObjectAttributes.Length + 1) = 0;
  DestinationString = 0LL;
  RtlInitUnicodeString(
    &DestinationString,
    L"\\Registry\\Machine\\Software\\Microsoft\\Windows NT\\CurrentVersion\\Terminal Server");
  ObjectAttributes.RootDirectory = 0LL;
  ObjectAttributes.ObjectName = &DestinationString;
  ObjectAttributes.Length = 48;
  ObjectAttributes.Attributes = 64;
  *(_OWORD *)&ObjectAttributes.SecurityDescriptor = 0LL;
  result = NtOpenKey(&KeyHandle, 1u, &ObjectAttributes);
  if ( result >= 0 )
  {
    ValueName = 0LL;
    Length = 20;
    Heap = RtlAllocateHeap(NtCurrentPeb()->ProcessHeap, 0, 0x14uLL);
    if ( Heap )
    {
      RtlInitUnicodeString(&ValueName, L"RegistryExtensionFlags");
      if ( NtQueryValueKey(KeyHandle, &ValueName, KeyValuePartialInformation, Heap, Length, &Length) >= 0 )
        v1 = Heap[3];
      RtlFreeHeap(NtCurrentPeb()->ProcessHeap, 0, Heap);
      v5 = v1 & 0xFFFFFFFD;
      if ( (a1 & 0x20000) == 0 )
        v5 = v1;
      v6 = v5 & 0xFFFFFFFE;
      if ( (a1 & 0x10000) == 0 )
        v6 = v5;
      g_RegKrnGlobalState = v6;
    }
    return NtClose(KeyHandle);
  }
  return result;
}
