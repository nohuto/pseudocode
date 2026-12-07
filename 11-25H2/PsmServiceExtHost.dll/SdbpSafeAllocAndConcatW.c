/*
 * XREFs of SdbpSafeAllocAndConcatW
 * Callers:
 *     SdbpGetMergeRedirectPathInternal
 * Callees:
 *     AslFree
 *     AslLogCallPrintf
 *     RtlStringCchCopyNW
 *     RtlStringCchLengthW
 *     RtlStringCopyWorkerW_0
 *     RtlStringLengthWorkerW
 */

__int64 __fastcall SdbpSafeAllocAndConcatW(_QWORD *a1, _WORD *a2, unsigned __int64 a3, _WORD *a4, unsigned __int64 a5)
{
  unsigned __int64 v6; // r11
  int v10; // eax
  unsigned int v11; // ebx
  unsigned __int64 v12; // rax
  int v13; // eax
  unsigned __int64 v14; // rcx
  __int64 v15; // rdi
  _WORD *Heap; // rax
  _WORD *v17; // rsi
  int v18; // eax
  __int64 v19; // r8
  const char *v20; // r9
  __int64 v21; // r8
  unsigned __int64 v22; // r11
  __int64 v23; // r8
  __int64 v24; // [rsp+20h] [rbp-38h]
  __int64 v25; // [rsp+60h] [rbp+8h] BYREF
  unsigned __int64 v26; // [rsp+70h] [rbp+18h] BYREF

  v26 = a3;
  v6 = a3;
  if ( !a1 )
  {
    return 3221225711LL;
  }
  if ( !a2 )
  {
    return 3221225712LL;
  }
  if ( !a4 )
  {
    return 3221225714LL;
  }
  if ( a3 )
  {
LABEL_11:
    v12 = a5;
    if ( !a5 )
    {
      v13 = RtlStringCchLengthW(a4, 0x7FFFFFFFLL, &a5);
      v11 = v13;
      if ( v13 < 0 )
      {
        AslLogCallPrintf(
          1LL,
          (__int64)"SdbpSafeAllocAndConcatW",
          1616LL,
          (__int64)"RtlStringCchLengthW failed [%x]",
          v13);
        return v11;
      }
      v12 = a5;
    }
    v14 = v6 + v12;
    if ( v6 + v12 < v6 )
    {
      v23 = 1626LL;
    }
    else
    {
      v15 = v14 + 1;
      if ( v14 + 1 >= v14 )
      {
        Heap = RtlAllocateHeap(NtCurrentPeb()->ProcessHeap, 8u, 2 * v15);
        v17 = Heap;
        if ( !Heap )
        {
          return (unsigned int)-1073741801;
        }
        v18 = RtlStringCchCopyNW(Heap, v15, (__int64)a2, v26);
        v11 = v18;
        if ( v18 < 0 )
        {
          v19 = 1648LL;
          v20 = "RtlStringCchCopyW failed to copy first string [%x]";
LABEL_28:
          LODWORD(v24) = v18;
          AslLogCallPrintf(1LL, (__int64)"SdbpSafeAllocAndConcatW", v19, (__int64)v20, v24);
          AslFree(NtCurrentPeb()->ProcessHeap, v17);
          return v11;
        }
        v25 = 0LL;
        if ( (unsigned __int64)(v15 - 1) > 0x7FFFFFFE )
        {
          goto LABEL_24;
        }
        v18 = RtlStringLengthWorkerW(v17, v15, &v25);
        if ( v18 >= 0 )
        {
          if ( a5 > v22 )
          {
LABEL_24:
            v11 = -1073741811;
            v18 = -1073741811;
LABEL_27:
            v19 = 1657LL;
            v20 = "RtlStringCchCatW failed to cat second string [%x]";
            goto LABEL_28;
          }
          v18 = RtlStringCopyWorkerW_0(&v17[v25], v15 - v25, v21, (__int64)a4, a5);
        }
        v11 = v18;
        if ( v18 >= 0 )
        {
          *a1 = v17;
          return v11;
        }
        goto LABEL_27;
      }
      v23 = 1633LL;
    }
    v11 = -1073741675;
    AslLogCallPrintf(1LL, (__int64)"SdbpSafeAllocAndConcatW", v23, (__int64)"RtlSizeTAdd failed [%x]", -1073741675);
    return v11;
  }
  v10 = RtlStringCchLengthW(a2, 0x7FFFFFFFLL, &v26);
  v11 = v10;
  if ( v10 >= 0 )
  {
    v6 = v26;
    goto LABEL_11;
  }
  AslLogCallPrintf(1LL, (__int64)"SdbpSafeAllocAndConcatW", 1608LL, (__int64)"RtlStringCchLengthW failed [%x]", v10);
  return v11;
}
