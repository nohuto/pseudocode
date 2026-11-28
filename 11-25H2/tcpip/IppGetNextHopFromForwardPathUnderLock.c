/*
 * XREFs of IppGetNextHopFromForwardPathUnderLock @ 0x1400E8C40
 * Callers:
 *     IppFindNextHopInForwardPathSet @ 0x140018598 (IppFindNextHopInForwardPathSet.c)
 * Callees:
 *     <none>
 */

__int64 __fastcall IppGetNextHopFromForwardPathUnderLock(__int64 a1)
{
  __int64 v1; // r8
  __int64 v2; // rcx
  __int64 result; // rax
  signed __int64 v4; // rdx

  v1 = *(_QWORD *)(a1 + 104);
  if ( *(_DWORD *)v1 == 1634496585 )
  {
    v2 = *(_QWORD *)(v1 + 32);
    if ( (_InterlockedExchangeAdd64(
            (volatile signed __int64 *)(*(_QWORD *)v2
                                      + (unsigned int)(*(_DWORD *)(v2 + 16)
                                                     * (HIDWORD(KeGetPcr()[1].LockArray) % *(_DWORD *)(v2 + 20)))),
            2uLL) & 1) != 0 )
      _InterlockedAdd64((volatile signed __int64 *)(v2 + 24), 2uLL);
    return v1;
  }
  if ( *(_DWORD *)v1 != 1701736521 )
    return v1;
  v4 = _InterlockedExchangeAdd64((volatile signed __int64 *)(v1 + 96), 2uLL) + 2;
  if ( v4 - 2 < 1 )
    __fastfail(0xEu);
  if ( (v4 & 0xFFFFFFFFFFFFFFFEuLL) != 2 || (v4 & 1) == 0 )
    return v1;
  _InterlockedDecrement((volatile signed __int32 *)(*(_QWORD *)(v1 + 8) + 316LL));
  result = v1;
  _InterlockedDecrement((volatile signed __int32 *)(*(_QWORD *)(*(_QWORD *)(v1 + 8) + 344LL) + 88LL));
  return result;
}
