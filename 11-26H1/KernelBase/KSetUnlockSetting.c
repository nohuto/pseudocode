/*
 * XREFs of KSetUnlockSetting @ 0x18015F0C0
 * Callers:
 *     KSetIsUnlockSettingEnabled @ 0x18012EBFC (KSetIsUnlockSettingEnabled.c)
 * Callees:
 *     <none>
 */

__int64 __fastcall KSetUnlockSetting(_UNICODE_STRING *a1, _UNICODE_STRING *a2, int a3)
{
  NTSTATUS v4; // ebx
  _OBJECT_ATTRIBUTES ObjectAttributes; // [rsp+40h] [rbp-30h] BYREF
  HANDLE KeyHandle; // [rsp+80h] [rbp+10h] BYREF
  int Data; // [rsp+90h] [rbp+20h] BYREF

  Data = a3;
  ObjectAttributes.ObjectName = a1;
  *(_QWORD *)&ObjectAttributes.Length = 48LL;
  *(_QWORD *)&ObjectAttributes.Attributes = 576LL;
  *(_OWORD *)&ObjectAttributes.SecurityDescriptor = 0LL;
  KeyHandle = 0LL;
  ObjectAttributes.RootDirectory = 0LL;
  v4 = ZwCreateKey(&KeyHandle, 0x20106u, &ObjectAttributes, 0, 0LL, 0, 0LL);
  if ( v4 >= 0 )
  {
    v4 = ZwSetValueKey(KeyHandle, a2, 0, 4u, &Data, 4u);
    ZwClose(KeyHandle);
  }
  return (unsigned int)v4;
}
