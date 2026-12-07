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
  void *v4; // rdi
  int v5; // eax
  int v6; // ebx
  const char *v7; // r9
  __int64 v8; // r8
  ULONGLONG v9; // rsi
  _WORD *Heap; // rax
  unsigned __int64 v12; // [rsp+70h] [rbp+18h] BYREF
  ULONGLONG pullResult; // [rsp+78h] [rbp+20h] BYREF

  v12 = 0LL;
  pullResult = 0LL;
  v4 = 0LL;
  *a1 = 0LL;
  if ( !a2 )
  {
    goto LABEL_18;
  }
  v5 = RtlStringCchLengthW(a2, 0x7FFFFFFFLL, &v12);
  v6 = v5;
  if ( v5 < 0 )
  {
    v7 = "RtlStringCchLengthW failed [%x]";
    v8 = 590LL;
LABEL_4:
    AslLogCallPrintf(1LL, (__int64)"AslStringDuplicate", v8, (__int64)v7, v5);
    goto LABEL_19;
  }
  v9 = v12 + 1;
  if ( v12 + 1 < v12 )
  {
    v9 = -1LL;
    v6 = -1073741675;
  }
  else
  {
    v6 = 0;
  }
  v12 = v9;
  if ( v6 >= 0 )
  {
    v5 = RtlULongLongMult(v9, 2uLL, &pullResult);
    v6 = v5;
    if ( v5 < 0 )
    {
      v7 = "SIZE_T arithmetic failed [%x]";
      v8 = 608LL;
      goto LABEL_4;
    }
    Heap = RtlAllocateHeap(NtCurrentPeb()->ProcessHeap, 8u, pullResult);
    v4 = Heap;
    if ( !Heap )
    {
      v6 = -1073741801;
      AslLogCallPrintf(1LL, (__int64)"AslStringDuplicate", 615LL, (__int64)"Out of memory");
      goto LABEL_19;
    }
    v5 = RtlStringCchCopyW(Heap, v9, (__int64)a2);
    v6 = v5;
    if ( v5 < 0 )
    {
      v7 = "RtlStringCchCopyW failed [%x]";
      v8 = 632LL;
      goto LABEL_4;
    }
    *a1 = v4;
    v4 = 0LL;
LABEL_18:
    v6 = 0;
    goto LABEL_19;
  }
  AslLogCallPrintf(1LL, (__int64)"AslStringDuplicate", 602LL, (__int64)"SIZE_T arithmetic failed [%x]", v6);
LABEL_19:
  AslFree(NtCurrentPeb()->ProcessHeap, v4);
  return (unsigned int)v6;
}
