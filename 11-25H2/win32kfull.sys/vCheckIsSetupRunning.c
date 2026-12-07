/*
 * XREFs of ?vCheckIsSetupRunning@@YAXXZ
 * Callers:
 *     GrepFontSubSystemInitialize
 * Callees:
 *     PALLOCMEM
 */

void __fastcall vCheckIsSetupRunning(__int64 a1, __int64 a2)
{
  __int64 v2; // rdi
  _DWORD *v3; // rbx
  UNICODE_STRING DestinationString; // [rsp+30h] [rbp-40h] BYREF
  OBJECT_ATTRIBUTES ObjectAttributes; // [rsp+40h] [rbp-30h] BYREF
  ULONG Length; // [rsp+80h] [rbp+10h] BYREF
  HANDLE KeyHandle; // [rsp+88h] [rbp+18h] BYREF

  KeyHandle = 0LL;
  *(&ObjectAttributes.Length + 1) = 0;
  *(&ObjectAttributes.Attributes + 1) = 0;
  DestinationString = 0LL;
  v2 = *(_QWORD *)(W32GetSessionState(a1, a2) + 96);
  RtlInitUnicodeString(&DestinationString, L"\\Registry\\Machine\\System\\Setup");
  ObjectAttributes.RootDirectory = 0LL;
  ObjectAttributes.ObjectName = &DestinationString;
  ObjectAttributes.Length = 48;
  ObjectAttributes.Attributes = OBJ_CASE_INSENSITIVE|OBJ_KERNEL_HANDLE;
  *(_OWORD *)&ObjectAttributes.SecurityDescriptor = 0LL;
  if ( ZwOpenKey(&KeyHandle, 0x80000000, &ObjectAttributes) >= 0 )
  {
    RtlInitUnicodeString(&DestinationString, L"SystemSetupInProgress");
    Length = 20;
    v3 = (_DWORD *)PALLOCMEM(0x14u, 1886221383LL);
    if ( v3 )
    {
      if ( ZwQueryValueKey(KeyHandle, &DestinationString, KeyValuePartialInformation, v3, Length, &Length) >= 0 )
      {
        if ( v3[3] )
        {
          *(_DWORD *)(v2 + 20384) = 1;
        }
      }
      Win32FreePool(v3);
    }
    ZwClose(KeyHandle);
  }
}
