/*
 * XREFs of AslRegistryGetString
 * Callers:
 *     SdbpGetMergeRedirectPathInternal
 * Callees:
 *     AslAlloc
 *     AslFree
 *     AslLogCallPrintf
 *     AslStringDuplicate
 *     RtlInitUnicodeString
 *     ZwQueryValueKey
 */

__int64 __fastcall AslRegistryGetString(wchar_t **a1, void *a2, const WCHAR *a3)
{
  NTSTATUS v5; // eax
  __int64 v6; // rcx
  unsigned int v7; // ebx
  unsigned int *v8; // rax
  unsigned int *v9; // rdi
  int v10; // eax
  const char *v11; // r9
  __int64 v12; // r8
  __int64 v13; // rcx
  __int64 Length; // [rsp+20h] [rbp-38h]
  UNICODE_STRING ValueName; // [rsp+30h] [rbp-28h] BYREF
  ULONG ResultLength; // [rsp+60h] [rbp+8h] BYREF

  *a1 = 0LL;
  ResultLength = 0;
  ValueName = 0LL;
  RtlInitUnicodeString(&ValueName, a3);
  v5 = ZwQueryValueKey(a2, &ValueName, KeyValuePartialInformation, 0LL, 0, &ResultLength);
  v7 = v5;
  if ( v5 == STATUS_BUFFER_OVERFLOW || v5 == STATUS_BUFFER_TOO_SMALL )
  {
    ResultLength += 2;
    v8 = (unsigned int *)AslAlloc(v6, ResultLength);
    v9 = v8;
    if ( !v8 )
    {
      v7 = -1073741801;
      AslLogCallPrintf(1LL, (__int64)"AslRegistryGetString", 1280LL, (__int64)"Out of memory");
      return v7;
    }
    v10 = ZwQueryValueKey(a2, &ValueName, KeyValuePartialInformation, v8, ResultLength, &ResultLength);
    v7 = v10;
    if ( v10 < 0 )
    {
      v11 = "Failed to query key value [%x]";
      v12 = 1292LL;
LABEL_13:
      LODWORD(Length) = v10;
      AslLogCallPrintf(1LL, (__int64)"AslRegistryGetString", v12, (__int64)v11, Length);
      goto LABEL_14;
    }
    if ( v9[1] - 1 <= 1 )
    {
      *((_WORD *)v9 + ((unsigned __int64)v9[2] >> 1) + 6) = 0;
      v10 = AslStringDuplicate(a1, (const wchar_t *)v9 + 6);
      v7 = v10;
      if ( v10 < 0 )
      {
        v11 = "Out of memory [%x]";
        v12 = 1310LL;
        goto LABEL_13;
      }
    }
    else
    {
      AslLogCallPrintf(1LL, (__int64)"AslRegistryGetString", 1300LL, (__int64)"Invalid value type");
      v7 = -1073741788;
    }
LABEL_14:
    AslFree(v13, v9);
    return v7;
  }
  if ( v5 != STATUS_OBJECT_NAME_NOT_FOUND )
  {
    AslLogCallPrintf(1LL, (__int64)"AslRegistryGetString", 1266LL, (__int64)"Failed to query key value [%x]", v5);
  }
  return v7;
}
