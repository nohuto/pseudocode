/*
 * XREFs of AslRegistryGetString
 * Callers:
 *     SdbpGetMergeRedirectPathInternal
 * Callees:
 *     AslFree
 *     AslLogCallPrintf
 *     AslStringDuplicate
 */

__int64 __fastcall AslRegistryGetString(_QWORD *a1, void *a2, const WCHAR *a3)
{
  NTSTATUS v5; // eax
  unsigned int v6; // ebx
  _WORD *Heap; // rax
  _WORD *v8; // rdi
  int v9; // eax
  const char *v10; // r9
  __int64 v11; // r8
  __int64 Length; // [rsp+20h] [rbp-38h]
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
      AslLogCallPrintf(1LL, (__int64)"AslRegistryGetString", 1356LL, (__int64)"Out of memory");
      return v6;
    }
    v9 = ZwQueryValueKey(a2, &ValueName, KeyValuePartialInformation, Heap, ResultLength, &ResultLength);
    v6 = v9;
    if ( v9 < 0 )
    {
      v10 = "Failed to query key value [%x]";
      v11 = 1368LL;
LABEL_14:
      LODWORD(Length) = v9;
      AslLogCallPrintf(1LL, (__int64)"AslRegistryGetString", v11, (__int64)v10, Length);
      goto LABEL_15;
    }
    if ( *((_DWORD *)v8 + 1) == 1 || *((_DWORD *)v8 + 1) == 2 )
    {
      v8[((unsigned __int64)*((unsigned int *)v8 + 2) >> 1) + 6] = 0;
      v9 = AslStringDuplicate(a1, v8 + 6);
      v6 = v9;
      if ( v9 < 0 )
      {
        v10 = "Out of memory [%x]";
        v11 = 1386LL;
        goto LABEL_14;
      }
    }
    else
    {
      AslLogCallPrintf(1LL, (__int64)"AslRegistryGetString", 1376LL, (__int64)"Invalid value type");
      v6 = -1073741788;
    }
LABEL_15:
    AslFree(NtCurrentPeb()->ProcessHeap, v8);
    return v6;
  }
  if ( v5 != STATUS_OBJECT_NAME_NOT_FOUND )
  {
    AslLogCallPrintf(1LL, (__int64)"AslRegistryGetString", 1342LL, (__int64)"Failed to query key value [%x]", v5);
  }
  return v6;
}
