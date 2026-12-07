/*
 * XREFs of RtlpMergeSecurityAttributeInformation
 * Callers:
 *     <none>
 * Callees:
 *     memmove
 *     RtlAllocateHeap
 *     RtlFreeHeap
 *     RtlpIsAttributeAceInSacl
 */

__int64 __fastcall RtlpMergeSecurityAttributeInformation(__int64 a1, __int64 a2, unsigned __int16 **a3, char a4)
{
  unsigned __int16 *Heap; // rbx
  char v5; // di
  int v9; // eax
  int v10; // ecx
  unsigned int v11; // r12d
  _BYTE *v12; // rbp
  unsigned int v13; // r14d
  _BYTE *i; // rdi
  unsigned int v15; // r14d
  _BYTE *v16; // rdi
  unsigned int v17; // r14d
  _BYTE *v18; // rdi
  unsigned int v19; // r12d
  _WORD *v20; // r14
  unsigned int v21; // r15d
  _WORD *v22; // r14
  unsigned int v24; // edi
  unsigned int v25; // [rsp+20h] [rbp-48h]
  char v26; // [rsp+80h] [rbp+18h] BYREF
  char v27; // [rsp+88h] [rbp+20h]

  v27 = a4;
  Heap = 0LL;
  v5 = a4;
  v26 = 0;
  if ( !a3 )
  {
    v24 = -1073741811;
    goto LABEL_69;
  }
  if ( a1 )
  {
    v9 = *(unsigned __int16 *)(a1 + 2);
    if ( !a2 )
    {
      v10 = 0;
      goto LABEL_5;
    }
  }
  else
  {
    if ( !a2 )
    {
LABEL_65:
      *a3 = Heap;
      return 0LL;
    }
    v9 = 0;
  }
  v10 = *(unsigned __int16 *)(a2 + 2);
LABEL_5:
  v11 = v10 + v9;
  v25 = v10 + v9;
  if ( (unsigned int)(v10 + v9) < 8 )
  {
    v24 = -1073741705;
  }
  else
  {
    Heap = (unsigned __int16 *)RtlAllocateHeap(NtCurrentPeb()->ProcessHeap, NtdllBaseTag + 1310720, v11);
    if ( Heap )
    {
      v12 = Heap + 4;
      *(_QWORD *)Heap = 0LL;
      *(_BYTE *)Heap = 2;
      Heap[1] = 8;
      if ( a1 )
      {
        v13 = 0;
        for ( i = (_BYTE *)(a1 + 8); ; i += *((unsigned __int16 *)i + 1) )
        {
          if ( v13 >= *(unsigned __int16 *)(a1 + 4) )
          {
            v5 = v27;
            break;
          }
          if ( *i == 18 && (i[1] & 0x10) == 0 && !RtlpIsAttributeAceInSacl((__int64)i, (__int64)Heap, 0, &v26) )
          {
            if ( a2 && !v27 && RtlpIsAttributeAceInSacl((__int64)i, a2, 1, &v26) && v26 )
            {
              Heap[1] += *((_WORD *)i + 1);
              if ( Heap[1] > v11 )
              {
LABEL_68:
                v24 = -1073741705;
                RtlFreeHeap(NtCurrentPeb()->ProcessHeap, 0, Heap);
                goto LABEL_69;
              }
              memmove(v12, i, *((unsigned __int16 *)i + 1));
              ++Heap[2];
              v12[1] |= 0x10u;
            }
            else
            {
              Heap[1] += *((_WORD *)i + 1);
              if ( Heap[1] > v11 )
              {
                goto LABEL_68;
              }
              memmove(v12, i, *((unsigned __int16 *)i + 1));
              ++Heap[2];
            }
            v12 += *((unsigned __int16 *)i + 1);
          }
          ++v13;
        }
      }
      if ( a2 && v5 )
      {
        v15 = 0;
        v16 = (_BYTE *)(a2 + 8);
        while ( v15 < *(unsigned __int16 *)(a2 + 4) )
        {
          if ( *v16 == 18 && (v16[1] & 0x10) == 0 && !RtlpIsAttributeAceInSacl((__int64)v16, (__int64)Heap, 0, &v26) )
          {
            Heap[1] += *((_WORD *)v16 + 1);
            if ( Heap[1] > v11 )
            {
              goto LABEL_68;
            }
            memmove(v12, v16, *((unsigned __int16 *)v16 + 1));
            ++Heap[2];
            v12 += *((unsigned __int16 *)v16 + 1);
          }
          ++v15;
          v16 += *((unsigned __int16 *)v16 + 1);
        }
      }
      if ( a1 )
      {
        v17 = 0;
        v18 = (_BYTE *)(a1 + 8);
        while ( v17 < *(unsigned __int16 *)(a1 + 4) )
        {
          if ( *v18 == 18 && (v18[1] & 0x10) != 0 && !RtlpIsAttributeAceInSacl((__int64)v18, (__int64)Heap, 0, &v26) )
          {
            if ( a2 && RtlpIsAttributeAceInSacl((__int64)v18, a2, 1, &v26) && v26 )
            {
              Heap[1] += *((_WORD *)v18 + 1);
              if ( Heap[1] > v11 )
              {
                goto LABEL_68;
              }
              memmove(v12, v18, *((unsigned __int16 *)v18 + 1));
              ++Heap[2];
              v12[1] |= 0x10u;
            }
            else
            {
              Heap[1] += *((_WORD *)v18 + 1);
              if ( Heap[1] > v11 )
              {
                goto LABEL_68;
              }
              memmove(v12, v18, *((unsigned __int16 *)v18 + 1));
              ++Heap[2];
              v12[1] &= ~0x10u;
            }
            v12 += *((unsigned __int16 *)v18 + 1);
          }
          ++v17;
          v18 += *((unsigned __int16 *)v18 + 1);
        }
        v19 = 0;
        v20 = (_WORD *)(a1 + 8);
        while ( v19 < *(unsigned __int16 *)(a1 + 4) )
        {
          if ( *(_BYTE *)v20 != 18 )
          {
            Heap[1] += v20[1];
            if ( Heap[1] > v25 )
            {
              goto LABEL_68;
            }
            memmove(v12, v20, (unsigned __int16)v20[1]);
            ++Heap[2];
            v12 += (unsigned __int16)v20[1];
          }
          ++v19;
          v20 = (_WORD *)((char *)v20 + (unsigned __int16)v20[1]);
        }
        v11 = v25;
      }
      if ( a2 && v27 )
      {
        v21 = 0;
        v22 = (_WORD *)(a2 + 8);
        while ( v21 < *(unsigned __int16 *)(a2 + 4) )
        {
          if ( *(_BYTE *)v22 != 18 )
          {
            Heap[1] += v22[1];
            if ( Heap[1] > v11 )
            {
              goto LABEL_68;
            }
            memmove(v12, v22, (unsigned __int16)v22[1]);
            ++Heap[2];
            v12 += (unsigned __int16)v22[1];
          }
          ++v21;
          v22 = (_WORD *)((char *)v22 + (unsigned __int16)v22[1]);
        }
      }
      goto LABEL_65;
    }
    v24 = -1073741801;
  }
LABEL_69:
  *a3 = 0LL;
  return v24;
}
