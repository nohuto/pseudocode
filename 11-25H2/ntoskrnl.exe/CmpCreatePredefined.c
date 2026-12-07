/*
 * XREFs of CmpCreatePredefined
 * Callers:
 *     CmpCreatePerfKeys
 * Callees:
 *     __security_check_cookie
 *     CmpCleanupParseContext
 *     CmpInitializeParseContext
 *     memset_0
 *     ObOpenObjectByName
 *     ObReferenceObjectByHandle
 *     RtlInitUnicodeString
 *     ZwClose
 */

__int64 __fastcall CmpCreatePredefined(__int64 a1, const WCHAR *a2, __int64 a3)
{
  HANDLE Handle; // [rsp+40h] [rbp-C0h] BYREF
  UNICODE_STRING DestinationString; // [rsp+48h] [rbp-B8h] BYREF
  _QWORD v9[3]; // [rsp+58h] [rbp-A8h] BYREF
  int v10; // [rsp+70h] [rbp-90h]
  int v11; // [rsp+74h] [rbp-8Ch]
  __int128 v12; // [rsp+78h] [rbp-88h]
  PVOID Object; // [rsp+88h] [rbp-78h] BYREF
  struct _OBJECT_HANDLE_INFORMATION v14; // [rsp+90h] [rbp-70h] BYREF
  int v15; // [rsp+A8h] [rbp-58h]
  __int64 v16; // [rsp+C8h] [rbp-38h]

  v11 = 0;
  v9[0] = 48LL;
  memset_0(&v14, 0, 0x1D0uLL);
  Handle = 0LL;
  DestinationString = 0LL;
  CmpInitializeParseContext((__int64)&v14);
  v15 = 16777217;
  v14.HandleAttributes = 33;
  v16 = a3;
  RtlInitUnicodeString(&DestinationString, a2);
  v9[2] = &DestinationString;
  v9[1] = a1;
  v10 = 576;
  v12 = 0LL;
  if ( (int)ObOpenObjectByName(
              (__int64)v9,
              (struct _OBJECT_TYPE *)CmKeyObjectType,
              0,
              0LL,
              131097,
              (__int64)&v14,
              &Handle) >= 0 )
  {
    ObReferenceObjectByHandle(Handle, 0, (POBJECT_TYPE)CmKeyObjectType, 0, &Object, 0LL);
    ZwClose(Handle);
  }
  return CmpCleanupParseContext((__int64)&v14, 0);
}
