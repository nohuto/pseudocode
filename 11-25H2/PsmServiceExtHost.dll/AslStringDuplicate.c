/*
 * XREFs of AslStringDuplicate
 * Callers:
 *     AslFileMappingCreate
 *     AslPathToSystemPath
 *     AslpFileVerQueryBlock
 *     AslRegistryGetString
 *     AslRegWildcardFindFirst
 *     AslStringReplace
 *     AslStringReplaceArray
 *     SdbpApphelpExeInfo
 *     SdbpCheckMatchingRegistryValue
 *     SdbpConvertResourcesToStrings
 *     SdbpEscapeQuoteInMsg
 *     SdbpExpandSummaryMsg
 *     SdbpGetManifestedMergeStubAlloc
 *     SdbpReadApphelpDisplayCustom
 * Callees:
 *     AslFree
 *     AslLogCallPrintf
 *     RtlStringCchCopyW
 *     RtlStringCchLengthW
 *     RtlULongLongMult
 */

__int64 __fastcall AslStringDuplicate(_QWORD *a1, _WORD *a2)
{
  void *v2; // rdi
  unsigned int v5; // ebx
  int v6; // eax
  __int64 v7; // rbp
  NTSTATUS v8; // eax
  __int64 v9; // r8
  _WORD *Heap; // rax
  int v11; // eax
  int v13; // [rsp+20h] [rbp-28h]
  unsigned __int64 v14; // [rsp+50h] [rbp+8h] BYREF
  ULONGLONG pullResult; // [rsp+58h] [rbp+10h] BYREF

  v14 = 0LL;
  v2 = 0LL;
  *a1 = 0LL;
  pullResult = 0LL;
  if ( a2 )
  {
    v6 = RtlStringCchLengthW(a2, 0x7FFFFFFFLL, &v14);
    v5 = v6;
    if ( v6 < 0 )
    {
      AslLogCallPrintf(1LL, (__int64)"AslStringDuplicate", 574LL, (__int64)"RtlStringCchLengthW failed [%x]", v6);
      goto LABEL_15;
    }
    v7 = v14 + 1;
    if ( v14 + 1 < v14 )
    {
      v5 = -1073741675;
      v9 = 585LL;
      v13 = -1073741675;
    }
    else
    {
      v8 = RtlULongLongMult(v14 + 1, 2uLL, &pullResult);
      v5 = v8;
      if ( v8 >= 0 )
      {
        Heap = RtlAllocateHeap(NtCurrentPeb()->ProcessHeap, 8u, pullResult);
        v2 = Heap;
        if ( !Heap )
        {
          v5 = -1073741801;
          AslLogCallPrintf(1LL, (__int64)"AslStringDuplicate", 598LL, (__int64)"Out of memory");
          goto LABEL_15;
        }
        v11 = RtlStringCchCopyW(Heap, v7, (__int64)a2);
        v5 = v11;
        if ( v11 < 0 )
        {
          AslLogCallPrintf(1LL, (__int64)"AslStringDuplicate", 608LL, (__int64)"RtlStringCchCopyW failed [%x]", v11);
          goto LABEL_15;
        }
        *a1 = v2;
        v2 = 0LL;
        goto LABEL_2;
      }
      v13 = v8;
      v9 = 591LL;
    }
    AslLogCallPrintf(1LL, (__int64)"AslStringDuplicate", v9, (__int64)"SIZE_T arithmetic failed [%x]", v13);
    goto LABEL_15;
  }
LABEL_2:
  v5 = 0;
LABEL_15:
  AslFree(NtCurrentPeb()->ProcessHeap, v2);
  return v5;
}
