/*
 * XREFs of AslStringDuplicate
 * Callers:
 *     AslRegistryGetString
 * Callees:
 *     AslLogCallPrintf
 */

__int64 __fastcall AslStringDuplicate(_QWORD *a1, _WORD *a2)
{
  _WORD *v4; // rax
  __int64 v5; // rdx
  signed int v6; // edi
  unsigned int v7; // ebx
  unsigned __int64 v8; // r8
  unsigned __int64 v9; // rsi
  _WORD *Heap; // r15
  unsigned __int64 v11; // rdx
  _WORD *v12; // rcx
  signed __int64 v13; // r14
  __int16 v14; // ax
  _WORD *v15; // rax
  __int64 v16; // r8
  const char *v17; // r9
  __int64 v19; // [rsp+20h] [rbp-38h]

  *a1 = 0LL;
  if ( !a2 )
  {
    return 0;
  }
  v4 = a2;
  v5 = 0x7FFFFFFFLL;
  do
  {
    if ( !*v4 )
    {
      break;
    }
    ++v4;
    --v5;
  }
  while ( v5 );
  v6 = -1073741811;
  v7 = v5 == 0 ? 0xC000000D : 0;
  v8 = (0x7FFFFFFF - v5) & -(__int64)(v5 != 0);
  if ( !v5 )
  {
    v17 = "RtlStringCchLengthW failed [%x]";
    v16 = 574LL;
    goto LABEL_22;
  }
  v9 = v8 + 1;
  if ( v8 + 1 < v8 )
  {
    v16 = 585LL;
    goto LABEL_21;
  }
  if ( !is_mul_ok(v9, 2uLL) )
  {
    v16 = 591LL;
LABEL_21:
    v17 = "SIZE_T arithmetic failed [%x]";
    v7 = -1073741675;
LABEL_22:
    LODWORD(v19) = v7;
    AslLogCallPrintf(1LL, (__int64)"AslStringDuplicate", v16, (__int64)v17, v19);
    return v7;
  }
  Heap = RtlAllocateHeap(NtCurrentPeb()->ProcessHeap, 8u, 2 * v9);
  if ( !Heap )
  {
    v7 = -1073741801;
    AslLogCallPrintf(1LL, (__int64)"AslStringDuplicate", 598LL, (__int64)"Out of memory", v19);
    return v7;
  }
  if ( v9 - 1 > 0x7FFFFFFE )
  {
    v7 = -1073741811;
    if ( v9 )
    {
      *Heap = 0;
      goto LABEL_29;
    }
  }
  else
  {
    v11 = 2147483646 - v9;
    v12 = Heap;
    v13 = (char *)a2 - (char *)Heap;
    do
    {
      if ( !(v11 + v9) )
      {
        break;
      }
      v14 = *(_WORD *)((char *)v12 + v13);
      if ( !v14 )
      {
        break;
      }
      *v12++ = v14;
      --v9;
    }
    while ( v9 );
    v15 = v12 - 1;
    if ( v9 )
    {
      v15 = v12;
    }
    v6 = v9 == 0 ? 0x80000005 : 0;
    *v15 = 0;
  }
  v7 = v6;
  if ( v6 < 0 )
  {
LABEL_29:
    LODWORD(v19) = v6;
    AslLogCallPrintf(1LL, (__int64)"AslStringDuplicate", 608LL, (__int64)"RtlStringCchCopyW failed [%x]", v19);
    RtlFreeHeap(NtCurrentPeb()->ProcessHeap, 0, Heap);
    return v7;
  }
  *a1 = Heap;
  return 0;
}
