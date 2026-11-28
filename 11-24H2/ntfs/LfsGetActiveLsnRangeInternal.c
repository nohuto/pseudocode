/*
 * XREFs of LfsGetActiveLsnRangeInternal @ 0x1400B9690
 * Callers:
 *     LfsGetActiveLsnRange @ 0x1400B9610 (LfsGetActiveLsnRange.c)
 *     LfsWrite @ 0x1401F73D0 (LfsWrite.c)
 * Callees:
 *     <none>
 */

__int64 __fastcall LfsGetActiveLsnRangeInternal(__int64 a1, _QWORD *a2, _QWORD *a3)
{
  __int64 v4; // r10
  __int64 v6; // rcx
  __int64 v7; // rax
  __int64 v8; // rdx
  unsigned __int64 v9; // rdx
  int v10; // ecx
  unsigned __int64 v11; // rdx
  unsigned int v12; // ecx
  unsigned __int64 v13; // rdx
  __int64 v14; // r10
  unsigned __int64 v15; // rdx
  __int64 result; // rax

  v4 = *(_QWORD *)(a1 + 144);
  if ( v4 == a1 + 144 )
  {
    if ( (*(_DWORD *)(a1 + 428) & 0x14) != 0 )
    {
      v12 = *(_DWORD *)(a1 + 80);
      if ( v12 <= *(_DWORD *)(a1 + 72) )
        v12 = *(_DWORD *)(a1 + 72);
      v7 = *(_QWORD *)(a1 + 104);
      v13 = *(_QWORD *)(a1 + 64) + v12;
      v10 = *(_DWORD *)(a1 + 124);
      v11 = v13 >> 3;
    }
    else
    {
      v14 = *(_QWORD *)(a1 + 64);
      v7 = *(_QWORD *)(a1 + 104);
      v15 = v14 + *(unsigned int *)(a1 + 80);
      v10 = *(_DWORD *)(a1 + 124);
      v11 = v15 >> 3;
      if ( v14 == *(_QWORD *)(a1 + 56) )
        ++v7;
    }
  }
  else
  {
    v6 = *(unsigned int *)(v4 + 40);
    v7 = *(_QWORD *)(v4 + 32);
    if ( ((unsigned int)v6 & *(_DWORD *)(a1 + 44)) != 0 )
      v8 = *(_QWORD *)(v4 + 16);
    else
      v8 = *(_QWORD *)(v4 + 16) + *(unsigned int *)(a1 + 80);
    v9 = v6 + v8;
    v10 = *(_DWORD *)(a1 + 124);
    v11 = v9 >> 3;
  }
  *a3 = (v7 << v10) + v11;
  result = *(_QWORD *)(a1 + 264);
  *a2 = result;
  return result;
}
