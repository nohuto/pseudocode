/*
 * XREFs of ExWnfHiveUnloaded
 * Callers:
 *     CmUnloadKey
 * Callees:
 *     ExAllocatePool2
 *     ExFreePoolWithTag
 *     ExpWnfInvalidateDataStores
 *     KeLeaveCriticalRegion
 *     memmove
 *     RtlLengthSid
 *     RtlPrefixUnicodeString
 *     SeConvertStringSidToSid
 */

void __fastcall ExWnfHiveUnloaded(PCUNICODE_STRING String2)
{
  struct _KTHREAD *CurrentThread; // rax
  wchar_t *v3; // rdi
  PSID v4; // rbx
  unsigned int v5; // ebx
  wchar_t *Pool2; // rax
  ULONG v7; // eax
  UNICODE_STRING v8; // [rsp+20h] [rbp-28h] BYREF
  PSID Sid; // [rsp+58h] [rbp+10h] BYREF

  CurrentThread = KeGetCurrentThread();
  Sid = 0LL;
  *(_QWORD *)&v8.Length = 2359330LL;
  --CurrentThread->KernelApcDisable;
  v3 = 0LL;
  v8.Buffer = L"\\Registry\\User\\S-";
  if ( RtlPrefixUnicodeString(&v8, String2, 1u)
    && (v5 = String2->Length - 30,
        Pool2 = (wchar_t *)ExAllocatePool2(POOL_FLAG_PAGED, v5 + 2, ' fnW'),
        (v3 = Pool2) != 0LL)
    && (memmove(Pool2, String2->Buffer + 15, v5),
        v3[(unsigned __int64)v5 >> 1] = 0,
        (int)SeConvertStringSidToSid(v3, (__int64 *)&Sid) >= 0) )
  {
    v4 = Sid;
    v7 = RtlLengthSid(Sid);
    ExpWnfInvalidateDataStores(v4, v7);
  }
  else
  {
    v4 = Sid;
  }
  KeLeaveCriticalRegion();
  if ( v4 )
  {
    ExFreePoolWithTag(v4, 0);
  }
  if ( v3 )
  {
    ExFreePoolWithTag(v3, ' fnW');
  }
}
