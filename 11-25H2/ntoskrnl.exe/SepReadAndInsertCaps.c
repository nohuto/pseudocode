/*
 * XREFs of SepReadAndInsertCaps
 * Callers:
 *     SepBuildCapPolicyTable
 * Callees:
 *     __security_check_cookie
 *     ExAllocatePool2
 *     ExFreePoolWithTag
 *     RtlInsertEntryHashTable
 *     RtlStringCchPrintfW
 *     SepReadSingleCap
 *     SepRegOpenKey
 *     SepRmCapPoolExpand
 *     ZwClose
 *     ZwEnumerateKey
 *     ZwQueryKey
 */

__int64 __fastcall SepReadAndInsertCaps(HANDLE KeyHandle, int a2, __int64 a3)
{
  ULONG v3; // r14d
  ULONG v4; // r15d
  unsigned int v5; // eax
  PRTL_DYNAMIC_HASH_TABLE_ENTRY v8; // rsi
  _DWORD *Pool2; // rdi
  NTSTATUS v10; // ebx
  NTSTATUS v11; // eax
  ULONG v12; // eax
  NTSTATUS v13; // eax
  NTSTATUS v14; // eax
  int v15; // eax
  __int64 v16; // rdx
  ULONG_PTR v17; // r8
  ULONG Length; // [rsp+30h] [rbp-D0h] BYREF
  HANDLE KeyHandlea; // [rsp+38h] [rbp-C8h] BYREF
  ULONG v21; // [rsp+40h] [rbp-C0h]
  PRTL_DYNAMIC_HASH_TABLE_ENTRY Entry; // [rsp+48h] [rbp-B8h] BYREF
  unsigned int v23; // [rsp+50h] [rbp-B0h]
  __int64 v24; // [rsp+58h] [rbp-A8h]
  wchar_t pszDest[344]; // [rsp+60h] [rbp-A0h] BYREF

  v3 = a2 + 50;
  v4 = 0;
  v24 = *(_QWORD *)(a3 + 56);
  v5 = *(_DWORD *)(a3 + 48);
  Entry = 0LL;
  KeyHandlea = 0LL;
  v8 = 0LL;
  Length = 0;
  v23 = v5;
  Pool2 = ExAllocatePool2(POOL_FLAG_PAGED, (unsigned int)(a2 + 50), 'pSeS');
  if ( !Pool2 )
  {
    goto LABEL_2;
  }
  v11 = ZwQueryKey(KeyHandle, KeyFullInformation, Pool2, v3, &Length);
  v10 = v11;
  if ( v11 < 0 )
  {
    if ( v11 != STATUS_BUFFER_OVERFLOW && v11 != STATUS_BUFFER_TOO_SMALL )
    {
LABEL_29:
      if ( v8 )
      {
        ExFreePoolWithTag(v8, 'pSeS');
      }
      goto LABEL_31;
    }
    Pool2 = SepRmCapPoolExpand(Pool2, Length);
    if ( !Pool2 )
    {
LABEL_2:
      v10 = STATUS_INSUFFICIENT_RESOURCES;
      goto LABEL_31;
    }
    v3 = Length;
    v10 = ZwQueryKey(KeyHandle, KeyFullInformation, Pool2, Length, &Length);
    if ( v10 < 0 )
    {
LABEL_31:
      if ( KeyHandlea )
      {
        ZwClose(KeyHandlea);
      }
      goto LABEL_33;
    }
  }
  v12 = Pool2[5];
  v21 = v12;
  while ( v4 < v12 )
  {
    v13 = ZwEnumerateKey(KeyHandle, v4, KeyBasicInformation, Pool2, v3, &Length);
    v10 = v13;
    if ( v13 < 0 )
    {
      if ( v13 != STATUS_BUFFER_OVERFLOW && v13 != STATUS_BUFFER_TOO_SMALL )
      {
        goto LABEL_29;
      }
      Pool2 = SepRmCapPoolExpand(Pool2, Length);
      if ( !Pool2 )
      {
        goto LABEL_2;
      }
      v3 = Length;
      v10 = ZwEnumerateKey(KeyHandle, v4, KeyBasicInformation, Pool2, Length, &Length);
      if ( v10 < 0 )
      {
        goto LABEL_31;
      }
    }
    *((_WORD *)Pool2 + ((unsigned __int64)(unsigned int)Pool2[3] >> 1) + 8) = 0;
    v10 = RtlStringCchPrintfW(
            pszDest,
            0x156uLL,
            L"%s\\%s",
            L"\\Registry\\Machine\\System\\CurrentControlSet\\Control\\Lsa\\CentralizedAccessPolicies\\CAPs",
            Pool2 + 4);
    if ( v10 < 0 )
    {
      goto LABEL_31;
    }
    v10 = SepRegOpenKey(pszDest, 0x201u, &KeyHandlea);
    if ( v10 < 0 )
    {
      goto LABEL_31;
    }
    v14 = ZwQueryKey(KeyHandlea, KeyFullInformation, Pool2, v3, &Length);
    v10 = v14;
    if ( v14 < 0 )
    {
      if ( v14 != STATUS_BUFFER_OVERFLOW && v14 != STATUS_BUFFER_TOO_SMALL )
      {
        goto LABEL_29;
      }
      Pool2 = SepRmCapPoolExpand(Pool2, Length);
      if ( !Pool2 )
      {
        goto LABEL_2;
      }
      v3 = Length;
      v10 = ZwQueryKey(KeyHandlea, KeyFullInformation, Pool2, Length, &Length);
      if ( v10 < 0 )
      {
        goto LABEL_31;
      }
    }
    v15 = SepReadSingleCap(KeyHandlea, Pool2[10], v23, v24, &Entry);
    v8 = Entry;
    v10 = v15;
    if ( v15 < 0 )
    {
      goto LABEL_29;
    }
    Entry[1].Linkage.Blink = (struct _LIST_ENTRY *)a3;
    v16 = *((unsigned int *)&v8[1].Linkage.Flink->Flink + (unsigned int)BYTE1(v8[1].Linkage.Flink->Flink) + 1);
    v17 = v16 + 1;
    if ( (_DWORD)v16 )
    {
      v17 = *((unsigned int *)&v8[1].Linkage.Flink->Flink + (unsigned int)BYTE1(v8[1].Linkage.Flink->Flink) + 1);
    }
    if ( !RtlInsertEntryHashTable((PRTL_DYNAMIC_HASH_TABLE)a3, v8, v17, 0LL) )
    {
      v10 = STATUS_INSUFFICIENT_RESOURCES;
      goto LABEL_29;
    }
    v8 = 0LL;
    Entry = 0LL;
    ZwClose(KeyHandlea);
    KeyHandlea = 0LL;
    ++v4;
    v12 = v21;
  }
  if ( v10 < 0 )
  {
    goto LABEL_29;
  }
LABEL_33:
  if ( Pool2 )
  {
    ExFreePoolWithTag(Pool2, 'pSeS');
  }
  return (unsigned int)v10;
}
