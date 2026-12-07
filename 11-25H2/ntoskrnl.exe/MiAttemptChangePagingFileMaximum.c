/*
 * XREFs of MiAttemptChangePagingFileMaximum
 * Callers:
 *     MiCreatePagingFile
 *     MiStoreContractVirtualPagefileApc
 *     MiStoreExtendVirtualPagefile
 * Callees:
 *     MiChangePagingFileMaximum
 *     MiCreatePageFileSpaceBitmaps
 *     MiReleasePageHash
 *     MiReservePageHash
 */

__int64 __fastcall MiAttemptChangePagingFileMaximum(__int64 a1, unsigned int a2)
{
  unsigned __int64 v2; // rdi
  unsigned int v5; // ebx
  _QWORD *PageFileSpaceBitmaps; // rax

  v2 = 0LL;
  if ( !*(_QWORD *)(a1 + 184) || (v2 = MiReservePageHash(a2)) != 0 )
  {
    PageFileSpaceBitmaps = MiCreatePageFileSpaceBitmaps(a2);
    if ( PageFileSpaceBitmaps )
    {
      MiChangePagingFileMaximum(a1, (__int64)PageFileSpaceBitmaps, v2);
      return 0;
    }
    else
    {
      v5 = -1073741670;
      if ( v2 )
      {
        MiReleasePageHash(v2, a2);
      }
    }
  }
  else
  {
    return (unsigned int)-1073741670;
  }
  return v5;
}
