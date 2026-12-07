/*
 * XREFs of SdbpCheckAllAttributes
 * Callers:
 *     SdbpCheckMatchingFiles
 *     SdbpCheckMatchingWildcardFiles
 * Callees:
 *     _guard_dispatch_icall$thunk$10345483385596137414
 *     AslFileAllocAndGetAttributes
 *     AslFileFreeAttributes
 *     AslFree
 *     AslLogCallPrintf
 *     SdbFindFirstTag
 *     SdbGetStringTagPtr
 *     SdbpCheckAttribute
 *     SdbReadDWORDTag
 *     SdbReadQWORDTag
 *     SdbReadWORDTag
 */

__int64 __fastcall SdbpCheckAllAttributes(int *a1, __int64 a2, _RTL_RUN_ONCE *a3, unsigned int a4, __int64 a5)
{
  unsigned int v6; // ebx
  unsigned int v7; // r15d
  __int64 v8; // r14
  int v9; // edi
  char *Heap; // r12
  unsigned int v11; // r13d
  int *i; // rbx
  unsigned int FirstTag; // eax
  unsigned __int16 *p_WORDTag; // r14
  unsigned int v15; // r15d
  int v16; // ecx
  __int64 v17; // rax
  int Attributes; // eax
  void (__fastcall *v19)(_QWORD, unsigned __int16 *, _QWORD, _QWORD); // rax
  __int16 WORDTag; // [rsp+30h] [rbp-28h] BYREF
  int DWORDTag; // [rsp+34h] [rbp-24h] BYREF
  unsigned int v23; // [rsp+38h] [rbp-20h] BYREF
  __int64 QWORDTag; // [rsp+40h] [rbp-18h] BYREF
  int *v25; // [rsp+48h] [rbp-10h]
  unsigned __int16 v30; // [rsp+C0h] [rbp+68h]

  v6 = 0;
  DWORDTag = 0;
  v7 = a4;
  QWORDTag = 0LL;
  v8 = (__int64)a3;
  *a1 = 0;
  WORDTag = 0;
  v9 = 1;
  v23 = 1;
  if ( a5 )
  {
    if ( *(_DWORD *)(a5 + 72) )
    {
      if ( !*(_QWORD *)(a5 + 32) )
      {
        return v6;
      }
    }
    else if ( !*(_QWORD *)(a5 + 8) )
    {
      return v6;
    }
    Heap = (char *)RtlAllocateHeap(NtCurrentPeb()->ProcessHeap, 8u, 0x480uLL);
    if ( Heap )
    {
      v11 = 0;
      for ( i = dword_1800E2764; ; i += 2 )
      {
        v25 = i;
        if ( v11 >= 0x29 )
        {
          break;
        }
        v30 = *((_WORD *)i - 2);
        FirstTag = SdbFindFirstTag(v8, v7, v30);
        if ( FirstTag )
        {
          p_WORDTag = 0LL;
          v15 = 0;
          v16 = v30 & 0xF000;
          switch ( v16 )
          {
            case 12288:
              WORDTag = SdbReadWORDTag((__int64)a3, FirstTag);
              p_WORDTag = (unsigned __int16 *)&WORDTag;
              v15 = 2;
              break;
            case 16384:
              DWORDTag = SdbReadDWORDTag((__int64)a3, FirstTag, 0);
              p_WORDTag = (unsigned __int16 *)&DWORDTag;
              v15 = 4;
              break;
            case 20480:
              QWORDTag = SdbReadQWORDTag((__int64)a3, FirstTag, 0LL);
              p_WORDTag = (unsigned __int16 *)&QWORDTag;
              v15 = 8;
              break;
            case 24576:
              p_WORDTag = (unsigned __int16 *)SdbGetStringTagPtr(a3, FirstTag);
              v17 = -1LL;
              do
              {
                ++v17;
              }
              while ( p_WORDTag[v17] );
              v15 = 2 * v17 + 2;
              break;
          }
          Attributes = AslFileAllocAndGetAttributes((__int64)Heap, a5, 1LL << *i);
          v6 = Attributes;
          if ( Attributes < 0 )
          {
            AslLogCallPrintf(
              1LL,
              (__int64)"SdbpCheckAllAttributes",
              503LL,
              (__int64)"Failed to get attribute %d [%x]",
              dword_1800E2764[2 * v11],
              Attributes);
            goto LABEL_33;
          }
          i = v25;
          if ( (Heap[32 * *v25 + 24] & 1) == 0 )
          {
            v6 = 0;
            goto LABEL_33;
          }
          if ( !(unsigned int)SdbpCheckAttribute(&v23, v30, p_WORDTag, v15, (__int64)&Heap[32 * *v25]) )
          {
            v6 = -1073741595;
            AslLogCallPrintf(
              1LL,
              (__int64)"SdbpCheckAllAttributes",
              526LL,
              (__int64)"SdbpCheckAttribute failed [%x]",
              -1073741595);
            goto LABEL_33;
          }
          v9 = v23;
          v19 = *(void (__fastcall **)(_QWORD, unsigned __int16 *, _QWORD, _QWORD))(a2 + 1752);
          if ( v19 )
          {
            v19(v30, p_WORDTag, v15, v23);
          }
          if ( !v9 )
          {
            break;
          }
          v8 = (__int64)a3;
          v7 = a4;
        }
        ++v11;
      }
      v6 = 0;
      *a1 = v9;
LABEL_33:
      AslFileFreeAttributes(Heap);
      AslFree(NtCurrentPeb()->ProcessHeap, Heap);
    }
    else
    {
      return (unsigned int)-1073741801;
    }
  }
  return v6;
}
