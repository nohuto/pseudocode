/*
 * XREFs of PopCaptureReasonContext
 * Callers:
 *     PoCaptureReasonContext
 * Callees:
 *     ExAllocatePool2
 *     ExFreePoolWithTag
 *     ExRaiseDatatypeMisalignment
 *     PopSafeCopyUnicodeString
 */

__int64 __fastcall PopCaptureReasonContext(__int64 a1, char a2, bool *a3, _QWORD *a4)
{
  _QWORD *v5; // rsi
  SIZE_T v7; // rbx
  __int64 v8; // r12
  int v9; // r15d
  char *Pool2; // rax
  void *v11; // r14
  unsigned __int64 v12; // rsi
  int v13; // eax
  int v14; // ebx
  unsigned __int64 v16; // rax
  char *v17; // rax
  unsigned int j; // esi
  unsigned __int64 v19; // rcx
  unsigned int i; // ecx
  __int64 v21; // rax
  __int64 v22; // [rsp+20h] [rbp-38h]
  __int128 v23; // [rsp+30h] [rbp-28h]
  __int128 v24; // [rsp+40h] [rbp-18h] BYREF
  unsigned int v25; // [rsp+A0h] [rbp+48h]
  wchar_t *v27; // [rsp+B0h] [rbp+58h] BYREF
  _QWORD *v28; // [rsp+B8h] [rbp+60h]

  v28 = a4;
  v5 = a4;
  *a4 = 0LL;
  v7 = 56LL;
  v24 = 0LL;
  if ( a3 )
  {
    *a3 = 0;
  }
  v25 = 0;
  v8 = 0LL;
  if ( a1 )
  {
    if ( !*(_DWORD *)a1 )
    {
      v9 = *(_DWORD *)(a1 + 4);
      if ( (v9 & 1) != 0 )
      {
        if ( (((unsigned __int8)*(_WORD *)(a1 + 8) + 2) & 1) == 0 )
        {
          v7 = *(unsigned __int16 *)(a1 + 8) + 90LL;
          goto LABEL_5;
        }
      }
      else if ( (v9 & 2) != 0 )
      {
        if ( ((*(_BYTE *)(a1 + 8) + 2) & 1) == 0 )
        {
          v7 = *(unsigned __int16 *)(a1 + 8) + 90LL;
          v25 = *(_DWORD *)(a1 + 28);
          v16 = 16LL * v25;
          if ( v16 <= 0xFFFFFFFF )
          {
            v8 = *(_QWORD *)(a1 + 32);
            if ( a2 && (_DWORD)v16 && (v8 & 3) != 0 )
            {
              ExRaiseDatatypeMisalignment();
            }
            for ( i = 0; i < v25; ++i )
            {
              if ( v7 + *(unsigned __int16 *)(v8 + 16LL * i) + 2LL < v7 )
              {
                return 3221225485LL;
              }
              v7 += *(unsigned __int16 *)(v8 + 16LL * i) + 2LL;
            }
            v5 = v28;
            goto LABEL_5;
          }
        }
      }
      else if ( v9 < 0 )
      {
        goto LABEL_5;
      }
    }
    return 3221225485LL;
  }
  v9 = 0x80000000;
LABEL_5:
  Pool2 = (char *)ExAllocatePool2((POOL_FLAGS)((a2 != 0) + 256LL), v7, 'xCRP');
  v11 = Pool2;
  if ( Pool2 )
  {
    *v5 = Pool2;
    if ( v9 < 0 )
    {
      *((_QWORD *)Pool2 + 6) = 0LL;
      return 0;
    }
    v12 = (unsigned __int64)(Pool2 + 63) & 0xFFFFFFFFFFFFFFF8uLL;
    *((_QWORD *)Pool2 + 6) = &Pool2[v7 - v12];
    *(_DWORD *)v12 = v9;
    v27 = (wchar_t *)(v12 + 32);
    *(_QWORD *)(v12 + 8) = 32LL;
    v22 = (__int64)&Pool2[v7];
    v13 = PopSafeCopyUnicodeString((PCUNICODE_STRING)(a1 + 8), &v27, (__int64)&Pool2[v7], a2);
    v14 = v13;
    if ( (v9 & 1) != 0 )
    {
      if ( v13 >= 0 )
      {
LABEL_9:
        if ( a3 )
        {
          *a3 = (*(_DWORD *)(a1 + 4) & 4) != 0;
        }
        return 0;
      }
    }
    else if ( v13 >= 0 )
    {
      *(_WORD *)(v12 + 16) = *(_WORD *)(a1 + 24);
      v17 = (char *)v27 - v12;
      *(_DWORD *)(v12 + 20) = v25;
      *(_QWORD *)(v12 + 24) = v17;
      for ( j = 0; j < v25; ++j )
      {
        v19 = v8 + 16LL * j;
        if ( a2 )
        {
          DWORD1(v23) = 0;
          if ( v19 >= 0x7FFFFFFF0000LL )
          {
            v19 = 0x7FFFFFFF0000LL;
          }
          LODWORD(v23) = *(_DWORD *)v19;
          v21 = *(_QWORD *)(v19 + 8);
          v19 = (unsigned __int64)&v24;
          *((_QWORD *)&v23 + 1) = v21;
          v24 = v23;
        }
        v14 = PopSafeCopyUnicodeString((PCUNICODE_STRING)v19, &v27, v22, a2);
        if ( v14 < 0 )
        {
          goto LABEL_34;
        }
      }
      goto LABEL_9;
    }
LABEL_34:
    ExFreePoolWithTag(v11, 'xCRP');
    *v28 = 0LL;
    return (unsigned int)v14;
  }
  return 3221225626LL;
}
