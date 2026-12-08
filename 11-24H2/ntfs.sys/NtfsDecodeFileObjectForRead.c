/*
 * XREFs of NtfsDecodeFileObjectForRead
 * Callers:
 *     NtfsOffloadRead
 * Callees:
 *     <none>
 */

__int64 __fastcall NtfsDecodeFileObjectForRead(PFILE_OBJECT a1)
{
  __int64 result; // rax
  unsigned __int8 *FsContext2; // rdx
  int v3; // ecx

  result = (__int64)a1->FsContext;
  if ( result )
  {
    FsContext2 = (unsigned __int8 *)a1->FsContext2;
    if ( FsContext2 )
    {
      v3 = FsContext2[88];
      if ( v3 != 2 && v3 != 5 && v3 != 4 )
      {
        return 0LL;
      }
    }
  }
  return result;
}
