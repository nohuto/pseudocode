/*
 * XREFs of IopRegistryOpenDeepestPath
 * Callers:
 *     IopRegistryCallback
 *     IopRegistryInitializeCallbacks
 * Callees:
 *     ZwOpenKey
 */

__int64 __fastcall IopRegistryOpenDeepestPath(UNICODE_STRING *a1, HANDLE *a2, bool *a3)
{
  UNICODE_STRING v3; // xmm0
  NTSTATUS v7; // r8d
  unsigned __int16 i; // dx
  UNICODE_STRING v10; // [rsp+20h] [rbp-40h] BYREF
  OBJECT_ATTRIBUTES ObjectAttributes; // [rsp+30h] [rbp-30h] BYREF
  HANDLE KeyHandle; // [rsp+80h] [rbp+20h] BYREF

  v3 = *a1;
  KeyHandle = 0LL;
  v10 = v3;
LABEL_2:
  *(_QWORD *)&ObjectAttributes.Length = 48LL;
  ObjectAttributes.ObjectName = &v10;
  *(_QWORD *)&ObjectAttributes.Attributes = 576LL;
  ObjectAttributes.RootDirectory = 0LL;
  *(_OWORD *)&ObjectAttributes.SecurityDescriptor = 0LL;
  v7 = ZwOpenKey(&KeyHandle, KEY_NOTIFY, &ObjectAttributes);
  if ( v7 >= 0 )
  {
    *a2 = KeyHandle;
    *a3 = v10.Length == a1->Length;
  }
  else
  {
    for ( i = v10.Length; i; v10.Length = i )
    {
      if ( v10.Buffer[((unsigned __int64)i >> 1) - 1] == 92 )
      {
        v10.Length = i - 2;
        if ( i != 2 )
        {
          goto LABEL_2;
        }
        return (unsigned int)v7;
      }
      i -= 2;
    }
  }
  return (unsigned int)v7;
}
