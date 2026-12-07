/*
 * XREFs of NtfsRestartInsertSimpleRoot
 * Callers:
 *     DoAction
 * Callees:
 *     memmove
 */

char __fastcall NtfsRestartInsertSimpleRoot(__int64 a1, const void **a2, __int64 a3, unsigned __int64 a4, _WORD *Src)
{
  int v5; // edi
  unsigned int v7; // r10d
  __int64 v11; // rdx
  __int64 v12; // rsi
  unsigned int v13; // r15d
  const void *v14; // rdx
  int v15; // r9d
  int v16; // r8d
  int v17; // ecx
  __int64 v18; // r8
  const void *v19; // rdx

  v5 = *((unsigned __int16 *)a2 + 4);
  v7 = *(_DWORD *)(a3 + 28);
  v11 = *(unsigned int *)(a4 + 4);
  v12 = *(unsigned __int16 *)(a4 + 20) + a4 + 16;
  v13 = v11 + v5;
  v14 = (const void *)(a4 + v11);
  v15 = *(_DWORD *)(a3 + 24);
  v16 = v7 - v15;
  v17 = a3 + v15 - (_DWORD)v14;
  if ( v17 < 0 )
  {
    return 0;
  }
  if ( v7 > *(_DWORD *)(*(_QWORD *)(a1 + 96) + 360LL) )
  {
    return 0;
  }
  if ( v16 < 0 )
  {
    return 0;
  }
  if ( v17 >= (unsigned int)v15 )
  {
    return 0;
  }
  if ( a4 > (unsigned __int64)v14 )
  {
    return 0;
  }
  if ( v5 > v16 )
  {
    return 0;
  }
  if ( v15 <= -v5 )
  {
    return 0;
  }
  memmove((void *)(a4 + v13), v14, v17);
  *(_DWORD *)(a3 + 24) += v5;
  *(_DWORD *)(a4 + 4) = v13;
  v18 = *(unsigned int *)(v12 + 4);
  if ( v18 + v12 < (unsigned __int64)Src || (unsigned int)(v12 + v18 - (_DWORD)Src) > *(_DWORD *)(a3 + 28) )
  {
    return 0;
  }
  memmove((char *)Src + *((unsigned __int16 *)a2 + 4), Src, v12 + v18 - (_QWORD)Src);
  if ( *((__int16 *)a2 + 6) >= 0 )
  {
    memmove(Src, a2, *((unsigned __int16 *)a2 + 4));
  }
  else
  {
    memmove(Src, a2, 0x10uLL);
    memmove(Src + 8, a2[2], *((unsigned __int16 *)a2 + 5));
    v19 = a2[3];
    if ( v19 )
    {
      memmove((char *)Src + *(unsigned __int16 *)a2, v19, *((unsigned __int16 *)a2 + 1));
    }
    Src[6] &= ~0x8000u;
  }
  *(_DWORD *)(a4 + 16) += *((unsigned __int16 *)a2 + 4);
  *(_DWORD *)(v12 + 4) += *((unsigned __int16 *)a2 + 4);
  *(_DWORD *)(v12 + 8) += *((unsigned __int16 *)a2 + 4);
  return 1;
}
