/*
 * XREFs of NtfsRegistryOpenDeepestPath @ 0x1400E4CA8
 * Callers:
 *     NtfsSetupWatchForRegistryChanges @ 0x1400E4E00 (NtfsSetupWatchForRegistryChanges.c)
 *     NtfsWatchForRegistryChanges @ 0x1400E7550 (NtfsWatchForRegistryChanges.c)
 * Callees:
 *     NtfsStatusTraceAndDebugInternal @ 0x14000AC50 (NtfsStatusTraceAndDebugInternal.c)
 */

__int64 __fastcall NtfsRegistryOpenDeepestPath(_UNICODE_STRING *a1, HANDLE *a2, bool *a3)
{
  USHORT Length; // bp
  NTSTATUS v7; // edi
  USHORT v8; // r8
  WCHAR v9; // dx
  char v10; // al
  _OBJECT_ATTRIBUTES ObjectAttributes; // [rsp+20h] [rbp-48h] BYREF

  Length = a1->Length;
  *(&ObjectAttributes.Length + 1) = 0;
  *(&ObjectAttributes.Attributes + 1) = 0;
LABEL_2:
  ObjectAttributes.Length = 48;
  ObjectAttributes.RootDirectory = 0LL;
  ObjectAttributes.Attributes = 576;
  ObjectAttributes.ObjectName = a1;
  *(_OWORD *)&ObjectAttributes.SecurityDescriptor = 0LL;
  v7 = ZwOpenKey(a2, 0x10u, &ObjectAttributes);
  if ( v7 >= 0 )
  {
    *a3 = a1->Length == Length;
  }
  else
  {
    while ( a1->Length )
    {
      v8 = a1->Length - 2;
      v9 = a1->Buffer[((unsigned __int64)a1->Length >> 1) - 1];
      a1->Length = v8;
      if ( v9 == 92 )
      {
        if ( v8 )
          goto LABEL_2;
        break;
      }
    }
    v10 = NtfsStatusDebugFlags;
    v7 = -1073741766;
    a1->Length = Length;
    *a3 = 0;
    if ( v10 )
      NtfsStatusTraceAndDebugInternal(0LL, 0xC000003A, 0x1A100Fu);
  }
  return (unsigned int)v7;
}
