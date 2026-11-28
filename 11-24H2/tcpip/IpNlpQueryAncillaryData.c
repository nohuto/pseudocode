/*
 * XREFs of IpNlpQueryAncillaryData @ 0x14007E2D0
 * Callers:
 *     RawCreateMessageIndication @ 0x14007E020 (RawCreateMessageIndication.c)
 * Callees:
 *     IppInternalQueryAncillaryData @ 0x14007E584 (IppInternalQueryAncillaryData.c)
 */

__int64 __fastcall IpNlpQueryAncillaryData(__int64 a1)
{
  __int64 result; // rax
  int v3; // eax
  int v4; // eax
  int v5; // [rsp+40h] [rbp+8h] BYREF

  v5 = *(_DWORD *)(a1 + 24);
  result = IppInternalQueryAncillaryData(
             **(_QWORD **)a1,
             *(_QWORD *)(a1 + 16),
             *(_QWORD *)(a1 + 8),
             (unsigned int)&v5,
             *(_QWORD *)(a1 + 32));
  if ( (int)result >= 0 )
  {
    v3 = *(_DWORD *)(a1 + 24);
    if ( v3 == -1 )
      v4 = v5;
    else
      v4 = v3 - v5;
    *(_DWORD *)(a1 + 24) = v4;
    return 0LL;
  }
  return result;
}
