/*
 * XREFs of IsBlockedByDifferentSublayer @ 0x1400EA208
 * Callers:
 *     FindPermittedPorts @ 0x1400E0BC4 (FindPermittedPorts.c)
 *     FindClosestMatchingPermitFilter @ 0x1400E9FCC (FindClosestMatchingPermitFilter.c)
 * Callees:
 *     GetFilterPortRange @ 0x1400EA3F0 (GetFilterPortRange.c)
 *     IsIntersectingRange @ 0x1400EA538 (IsIntersectingRange.c)
 */

char __fastcall IsBlockedByDifferentSublayer(
        __int64 a1,
        unsigned __int16 a2,
        __int64 a3,
        _OWORD *a4,
        unsigned int a5,
        unsigned int a6,
        _WORD *a7)
{
  __int64 v7; // rdi
  __int64 v11; // rdx
  int v12; // r12d
  __int64 v13; // rbx
  __int128 *FilterPortRange; // rax
  int v15; // r10d
  __int128 v16; // xmm2
  __int128 v17; // xmm3
  char result; // al
  __int128 v19; // xmm1
  __int128 v20; // xmm1
  __int64 v21; // rcx
  _OWORD v22[2]; // [rsp+28h] [rbp-81h] BYREF
  _OWORD v23[2]; // [rsp+48h] [rbp-61h] BYREF
  _OWORD v24[2]; // [rsp+68h] [rbp-41h] BYREF
  _OWORD v25[3]; // [rsp+88h] [rbp-21h] BYREF
  __int128 v26; // [rsp+B8h] [rbp+Fh]

  v7 = a5;
  v11 = a1;
  v12 = *(_DWORD *)(*(_QWORD *)(a3 + 8LL * a5) + 60LL);
  while ( 1 )
  {
    if ( (unsigned int)v7 >= a6 )
      return 0;
    v13 = *(_QWORD *)(*(_QWORD *)(a3 + 8 * v7) + 24LL);
    FilterPortRange = (__int128 *)GetFilterPortRange(v22, v11, a2, v13);
    v15 = *(_DWORD *)(v13 + 40);
    v16 = FilterPortRange[1];
    v17 = *FilterPortRange;
    v26 = v16;
    if ( v15 == 4097 )
    {
      v19 = a4[1];
      v22[0] = *a4;
      v22[1] = v19;
      v23[0] = v17;
      v23[1] = v16;
      if ( (unsigned __int8)IsIntersectingRange(v22, v23) )
        break;
    }
    if ( v15 == 4098
      && (v20 = a4[1],
          v25[0] = *a4,
          v25[1] = v20,
          v24[0] = v17,
          v24[1] = v16,
          (unsigned __int8)IsIntersectingRange(v25, v24)) )
    {
      while ( 1 )
      {
        v21 = *(_QWORD *)(a3 + 8 * v7);
        v7 = (unsigned int)(v7 + 1);
        if ( *(_DWORD *)(v21 + 60) != v12 )
          break;
        if ( (unsigned int)v7 >= a6 )
          goto LABEL_6;
      }
      if ( (unsigned int)v7 >= a6 )
        return 0;
      _mm_lfence();
      v12 = *(_DWORD *)(*(_QWORD *)(a3 + 8 * v7) + 60LL);
    }
    else
    {
      v7 = (unsigned int)(v7 + 1);
    }
LABEL_6:
    v11 = a1;
  }
  result = 1;
  *a7 = WORD4(v26);
  return result;
}
