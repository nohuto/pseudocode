/*
 * XREFs of PciGetDdaRecoverableAerMask @ 0x14002BF20
 * Callers:
 *     PciWheaRecoverErrorSource @ 0x140033A40 (PciWheaRecoverErrorSource.c)
 * Callees:
 *     PciGetRegistryValue @ 0x14007356C (PciGetRegistryValue.c)
 */

__int64 PciGetDdaRecoverableAerMask()
{
  unsigned int v0; // ebx
  _OBJECT_ATTRIBUTES ObjectAttributes; // [rsp+30h] [rbp-30h] BYREF
  __int64 v3; // [rsp+70h] [rbp+10h] BYREF
  HANDLE KeyHandle; // [rsp+78h] [rbp+18h] BYREF
  PVOID P; // [rsp+80h] [rbp+20h] BYREF

  memset(&ObjectAttributes.Attributes + 1, 0, 20);
  v0 = 0;
  *(_QWORD *)&ObjectAttributes.Length = 48LL;
  KeyHandle = 0LL;
  ObjectAttributes.RootDirectory = 0LL;
  ObjectAttributes.ObjectName = &PciRegistryPath;
  ObjectAttributes.Attributes = 576;
  if ( ZwOpenKey(&KeyHandle, 0x20019u, &ObjectAttributes) >= 0 )
  {
    if ( !KeyHandle )
      return v0;
    P = 0LL;
    if ( (int)PciGetRegistryValue(L"DDARecoverableAerMask", (__int64)&P, (__int64)&v3) >= 0 && P )
    {
      v0 = *(_DWORD *)P;
      ExFreePoolWithTag(P, 0x42696350u);
    }
  }
  if ( KeyHandle )
    ZwClose(KeyHandle);
  return v0;
}
