/*
 * XREFs of NtfsPostFrsConsolidation @ 0x1400C0F98
 * Callers:
 *     NtfsAddToAttributeList @ 0x140141BAC (NtfsAddToAttributeList.c)
 * Callees:
 *     __security_check_cookie @ 0x14005AB40 (__security_check_cookie.c)
 *     NtfsPostSpecial @ 0x140281B7C (NtfsPostSpecial.c)
 */

__int128 *__fastcall NtfsPostFrsConsolidation(__int64 a1, __int64 a2)
{
  __int128 *result; // rax
  __int128 *v4; // rax
  __int64 v5; // rbx
  __int128 *v6; // [rsp+40h] [rbp-28h]
  __int128 v7; // [rsp+48h] [rbp-20h] BYREF

  v7 = 0LL;
  result = (__int128 *)*(unsigned int *)(a2 + 16);
  if ( ((unsigned __int8)result & 0xE) == 0 )
  {
    v4 = *(__int128 **)(a1 + 112);
    v5 = 0LL;
    if ( v4 )
    {
      v7 = *v4;
      v6 = &v7;
    }
    else
    {
      v6 = 0LL;
    }
    *(_OWORD *)(a1 + 120) = xmmword_14006C0C8;
    *(_QWORD *)(a1 + 112) = a1 + 120;
    *(_DWORD *)(a2 + 16) |= 8u;
    NtfsPostSpecial(a1, *(_QWORD *)(a2 + 96), (unsigned int)NtfsConsolidateAllFileRecords, a2 + 8, 25);
    result = v6;
    if ( v6 )
    {
      v5 = a1 + 120;
      *(_OWORD *)(a1 + 120) = *v6;
    }
    *(_QWORD *)(a1 + 112) = v5;
  }
  return result;
}
