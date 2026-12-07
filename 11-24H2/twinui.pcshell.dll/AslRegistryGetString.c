/*
 * XREFs of AslRegistryGetString
 * Callers:
 *     ?PiiFilterpAddProfiles@@YAJPEAU_PII_FILTER@@@Z
 *     AslEnvBuildBasic
 *     AslRegistryGetStringExpand
 * Callees:
 *     AslFree
 *     AslLogCallPrintf
 *     AslStringDuplicate
 */

__int64 __fastcall AslRegistryGetString(_QWORD *a1, void *a2, const WCHAR *a3)
{
  NTSTATUS v5; // eax
  unsigned int v6; // ebx
  _DWORD *Heap; // rax
  _DWORD *v8; // rdi
  int v9; // eax
  const char *v11; // r9
  __int64 v12; // r8
  __int64 Length; // [rsp+20h] [rbp-38h]
  __int64 Lengtha; // [rsp+20h] [rbp-38h]
  _UNICODE_STRING ValueName; // [rsp+30h] [rbp-28h] BYREF
  ULONG ResultLength; // [rsp+60h] [rbp+8h] BYREF

  *a1 = 0LL;
  ResultLength = 0;
  ValueName = 0LL;
  RtlInitUnicodeString(&ValueName, a3);
  v5 = ZwQueryValueKey(a2, &ValueName, KeyValuePartialInformation, 0LL, 0, &ResultLength);
  v6 = v5;
  if ( v5 == STATUS_BUFFER_OVERFLOW || v5 == STATUS_BUFFER_TOO_SMALL )
  {
    ResultLength += 2;
    Heap = RtlAllocateHeap(NtCurrentPeb()->ProcessHeap, 8u, ResultLength);
    v8 = Heap;
    if ( !Heap )
    {
      v6 = -1073741801;
      AslLogCallPrintf(1LL, (__int64)"AslRegistryGetString", 1280LL, (__int64)"Out of memory", Length);
      return v6;
    }
    v9 = ZwQueryValueKey(a2, &ValueName, KeyValuePartialInformation, Heap, ResultLength, &ResultLength);
    v6 = v9;
    if ( v9 < 0 )
    {
      v11 = "Failed to query key value [%x]";
      v12 = 1292LL;
    }
    else
    {
      if ( (unsigned int)(v8[1] - 1) > 1 )
      {
        AslLogCallPrintf(1LL, (__int64)"AslRegistryGetString", 1300LL, (__int64)"Invalid value type", Lengtha);
        v6 = -1073741788;
        goto LABEL_6;
      }
      *((_WORD *)v8 + ((unsigned __int64)(unsigned int)v8[2] >> 1) + 6) = 0;
      v9 = AslStringDuplicate(a1, (_WORD *)v8 + 6);
      v6 = v9;
      if ( v9 >= 0 )
      {
LABEL_6:
        AslFree(NtCurrentPeb()->ProcessHeap, v8);
        return v6;
      }
      v11 = "Out of memory [%x]";
      v12 = 1310LL;
    }
    LODWORD(Lengtha) = v9;
    AslLogCallPrintf(1LL, (__int64)"AslRegistryGetString", v12, (__int64)v11, Lengtha);
    goto LABEL_6;
  }
  if ( v5 != STATUS_OBJECT_NAME_NOT_FOUND )
  {
    LODWORD(Length) = v5;
    AslLogCallPrintf(1LL, (__int64)"AslRegistryGetString", 1266LL, (__int64)"Failed to query key value [%x]", Length);
  }
  return v6;
}
