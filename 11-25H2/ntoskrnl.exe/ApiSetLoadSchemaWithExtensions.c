/*
 * XREFs of ApiSetLoadSchemaWithExtensions
 * Callers:
 *     PspSiloLoadApiSets
 * Callees:
 *     ApiSetGetSchemaVersion
 *     ApiSetIsSchemaSealed
 *     ApiSetLoadSchemaEx
 *     ApiSetpLoadSchemaExtensions
 *     ApiSetReleaseSchema
 *     ZwClose
 *     ZwOpenKey
 */

__int64 __fastcall ApiSetLoadSchemaWithExtensions(UNICODE_STRING *a1, __int64 *a2, size_t *a3)
{
  int SchemaExtensions; // ebx
  void *v6; // rdx
  __int64 v7; // rdx
  NTSTATUS v8; // eax
  size_t v9; // rax
  size_t v11; // [rsp+20h] [rbp-50h] BYREF
  HANDLE KeyHandle; // [rsp+28h] [rbp-48h] BYREF
  _QWORD v13[2]; // [rsp+30h] [rbp-40h] BYREF
  OBJECT_ATTRIBUTES ObjectAttributes; // [rsp+40h] [rbp-30h] BYREF
  void *v15; // [rsp+98h] [rbp+28h] BYREF

  v11 = 0LL;
  KeyHandle = (HANDLE)-1LL;
  v15 = 0LL;
  SchemaExtensions = ApiSetLoadSchemaEx(a1, &v15, &v11);
  if ( SchemaExtensions >= 0 )
  {
    if ( (unsigned __int16)ApiSetGetSchemaVersion((__int64)v15, (__int64)v15) > 0x703u )
    {
      SchemaExtensions = -1073700510;
      goto LABEL_14;
    }
    if ( ApiSetIsSchemaSealed((__int64)v6) )
    {
      goto LABEL_12;
    }
    memset(&ObjectAttributes.Attributes + 1, 0, 20);
    ObjectAttributes.RootDirectory = 0LL;
    v13[1] = L"\\Registry\\Machine\\System\\CurrentControlSet\\Control\\Session Manager\\ApiSetSchemaExtensions";
    *(_QWORD *)&ObjectAttributes.Length = 48LL;
    ObjectAttributes.ObjectName = (PUNICODE_STRING)v13;
    v13[0] = 11796658LL;
    ObjectAttributes.Attributes = OBJ_CASE_INSENSITIVE|OBJ_KERNEL_HANDLE;
    v8 = ZwOpenKey(&KeyHandle, KEY_ENUMERATE_SUB_KEYS, &ObjectAttributes);
    if ( v8 >= 0 )
    {
      SchemaExtensions = ApiSetpLoadSchemaExtensions(KeyHandle, (__int64 *)&v15, (unsigned int *)&v11);
    }
    else
    {
      SchemaExtensions = 0;
      if ( v8 != STATUS_OBJECT_NAME_NOT_FOUND )
      {
        SchemaExtensions = v8;
      }
    }
    if ( SchemaExtensions >= 0 )
    {
      v7 = (__int64)v15;
LABEL_12:
      v9 = v11;
      *a2 = v7;
      v6 = 0LL;
      v15 = 0LL;
      *a3 = v9;
      goto LABEL_14;
    }
  }
  v6 = v15;
LABEL_14:
  if ( KeyHandle != (HANDLE)-1LL )
  {
    ZwClose(KeyHandle);
    v6 = v15;
  }
  if ( v6 )
  {
    ApiSetReleaseSchema(v6);
  }
  return (unsigned int)SchemaExtensions;
}
