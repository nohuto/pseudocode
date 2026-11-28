/*
 * XREFs of IsBlockedByHigherWeightFilter @ 0x1400EA320
 * Callers:
 *     FindPermittedPorts @ 0x1400E0BC4 (FindPermittedPorts.c)
 *     FindClosestMatchingPermitFilter @ 0x1400E9FCC (FindClosestMatchingPermitFilter.c)
 * Callees:
 *     GetFilterPortRange @ 0x1400EA3F0 (GetFilterPortRange.c)
 *     IsIntersectingRange @ 0x1400EA538 (IsIntersectingRange.c)
 */

char __fastcall IsBlockedByHigherWeightFilter(
        __int64 a1,
        unsigned __int16 a2,
        __int64 a3,
        _OWORD *a4,
        int a5,
        _WORD *a6)
{
  __int64 v11; // rbx
  __int128 *FilterPortRange; // rax
  bool v13; // zf
  __int128 v14; // xmm0
  __int128 v15; // xmm2
  __int128 v16; // xmm1
  _OWORD v18[2]; // [rsp+20h] [rbp-78h] BYREF
  _OWORD v19[3]; // [rsp+40h] [rbp-58h] BYREF
  __int128 v20; // [rsp+70h] [rbp-28h]

  while ( a5 )
  {
    v11 = *(_QWORD *)(*(_QWORD *)(a3 + 8LL * (unsigned int)--a5) + 24LL);
    FilterPortRange = (__int128 *)GetFilterPortRange(v19, a1, a2, v11);
    v13 = *(_DWORD *)(v11 + 40) == 4097;
    v14 = FilterPortRange[1];
    v15 = *FilterPortRange;
    v20 = v14;
    if ( v13 )
    {
      v16 = a4[1];
      v18[1] = v14;
      v19[0] = *a4;
      v18[0] = v15;
      v19[1] = v16;
      if ( (unsigned __int8)IsIntersectingRange(v19, v18) )
      {
        *a6 = WORD4(v20);
        return 1;
      }
    }
  }
  return 0;
}
