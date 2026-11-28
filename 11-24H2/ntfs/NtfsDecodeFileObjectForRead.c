/*
 * XREFs of NtfsDecodeFileObjectForRead @ 0x140027790
 * Callers:
 *     NtfsOffloadRead @ 0x14026CE14 (NtfsOffloadRead.c)
 * Callees:
 *     <none>
 */

__int64 __fastcall NtfsDecodeFileObjectForRead(__int64 a1)
{
  __int64 result; // rax
  __int64 v2; // rdx
  int v3; // ecx

  result = *(_QWORD *)(a1 + 24);
  if ( result )
  {
    v2 = *(_QWORD *)(a1 + 32);
    if ( v2 )
    {
      v3 = *(unsigned __int8 *)(v2 + 88);
      if ( v3 != 2 && v3 != 5 && v3 != 4 )
        return 0LL;
    }
  }
  return result;
}
