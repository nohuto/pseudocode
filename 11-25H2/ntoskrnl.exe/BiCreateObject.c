/*
 * XREFs of BiCreateObject
 * Callers:
 *     BcdCreateObject
 *     BiBindEfiBootManager
 *     BiBindEfiEntryToBcdObject
 * Callees:
 *     __security_check_cookie
 *     BiCloseKey
 *     BiCreateKey
 *     BiIsObjectAliased
 *     BiIsValidObject
 *     BiLogMessage
 *     BiOpenKey
 *     BiSetObjectDescription
 *     ExUuidCreate
 *     RtlFreeAnsiString
 *     RtlStringFromGUIDEx
 */

NTSTATUS __fastcall BiCreateObject(__int64 a1, __int64 a2, PBCD_OBJECT_DESCRIPTION a3, __int64 a4, _QWORD *a5)
{
  __int64 Type; // r9
  __int64 Version; // r8
  void *v9; // rsi
  void *v10; // rdi
  char v11; // r10
  _QWORD *v12; // r11
  __int64 v13; // r8
  _QWORD *v14; // r11
  GUID *p_Uuid; // r11
  NTSTATUS v16; // ebx
  NTSTATUS result; // eax
  int v18; // ecx
  int v19; // eax
  int v20; // eax
  bool v21; // [rsp+30h] [rbp-50h] BYREF
  void *v22; // [rsp+38h] [rbp-48h] BYREF
  void *v23; // [rsp+40h] [rbp-40h] BYREF
  UNICODE_STRING GuidString; // [rsp+48h] [rbp-38h] BYREF
  void *v25; // [rsp+58h] [rbp-28h] BYREF
  int v26; // [rsp+60h] [rbp-20h] BYREF
  UUID Uuid; // [rsp+68h] [rbp-18h] BYREF

  *(_QWORD *)&GuidString.Length = 0LL;
  v23 = 0LL;
  v22 = 0LL;
  *a5 = 0LL;
  Type = a3->Type;
  v25 = 0LL;
  GuidString.Buffer = 0LL;
  Version = a3->Version;
  v9 = 0LL;
  Uuid = 0LL;
  v10 = 0LL;
  BiLogMessage(2LL, (__int64)L"Creating object. Version: %d. Type: 0x%08x", Version, Type);
  if ( !BiIsValidObject(a3, v12, v11) )
  {
    return STATUS_NOT_SUPPORTED;
  }
  if ( v14 )
  {
    if ( BiIsObjectAliased(v14, &v26) )
    {
      return STATUS_OBJECT_NAME_INVALID;
    }
    goto LABEL_4;
  }
  BiLogMessage(2LL, (__int64)L"Generating object GUID.", v13);
  result = ExUuidCreate(&Uuid);
  if ( result >= 0 )
  {
    p_Uuid = &Uuid;
LABEL_4:
    v16 = RtlStringFromGUIDEx(p_Uuid, &GuidString, 1u);
    if ( v16 >= 0 )
    {
      BiLogMessage(2LL, (__int64)L"Object GUID: %s", (__int64)GuidString.Buffer);
      v19 = BiOpenKey(a1, L"Objects", v18 + 2, &v23);
      v9 = v23;
      v16 = v19;
      if ( v19 >= 0 )
      {
        v20 = BiCreateKey((__int64)v23, GuidString.Buffer, 0xF003Fu, 0, &v22, &v21);
        v10 = v22;
        v16 = v20;
        if ( v20 >= 0 )
        {
          v16 = BiSetObjectDescription((__int64)v22, (__int64)a3);
          if ( v16 >= 0 )
          {
            v16 = BiCreateKey((__int64)v10, L"Elements", 0x20019u, 0, &v25, &v21);
            if ( v16 >= 0 )
            {
              *a5 = v10;
              v16 = 0;
            }
            if ( v25 )
            {
              BiCloseKey(v25);
            }
          }
        }
      }
    }
    if ( GuidString.Buffer )
    {
      RtlFreeAnsiString(&GuidString);
    }
    if ( v16 < 0 && v10 )
    {
      BiCloseKey(v10);
    }
    if ( v9 )
    {
      BiCloseKey(v9);
    }
    return v16;
  }
  return result;
}
