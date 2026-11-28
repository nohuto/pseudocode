/*
 * XREFs of FsLibIsExtentListEmpty @ 0x140285C3C
 * Callers:
 *     NtfsFreeRecentlyDeallocated @ 0x14022F840 (NtfsFreeRecentlyDeallocated.c)
 * Callees:
 *     <none>
 */

char __fastcall FsLibIsExtentListEmpty(_QWORD *a1)
{
  _QWORD *v1; // rdx
  char v3; // cl
  unsigned __int64 v4; // r8
  unsigned __int64 v5; // r10

  v1 = (_QWORD *)*a1;
  if ( (_QWORD *)*a1 == a1 )
    return 1;
  v3 = 0;
LABEL_3:
  v4 = 0LL;
  while ( !v1[2 * v4 + 4] )
  {
    v5 = *((unsigned int *)v1 + 4);
    if ( v4 < v5 && ++v4 < v5 )
      continue;
    v1 = (_QWORD *)*v1;
    if ( v1 != a1 )
      goto LABEL_3;
    return 1;
  }
  return v3;
}
