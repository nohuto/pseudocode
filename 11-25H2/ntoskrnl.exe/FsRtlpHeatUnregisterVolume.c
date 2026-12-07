/*
 * XREFs of FsRtlpHeatUnregisterVolume
 * Callers:
 *     FsRtlHeatUninit
 * Callees:
 *     ExAcquireResourceExclusiveLite
 *     ExFreePoolWithTag
 *     ExReleaseResourceLite
 */

void __fastcall FsRtlpHeatUnregisterVolume(_QWORD *a1)
{
  PVOID *i; // rcx
  char *v3; // rdx
  PVOID *v5; // rdx
  PVOID **v6; // rax

  ExAcquireResourceExclusiveLite(&stru_140F8F2B0, 1u);
  for ( i = (PVOID *)FsRtlTieringHeatData; i != &FsRtlTieringHeatData; i = (PVOID *)*i )
  {
    v3 = *(char **)((char *)i + 20) - *a1;
    if ( !v3 )
    {
      v3 = *(char **)((char *)i + 28) - a1[1];
    }
    if ( !v3 )
    {
      if ( (*((_DWORD *)i + 4))-- == 1 )
      {
        v5 = (PVOID *)*i;
        if ( *((PVOID **)*i + 1) != i || (v6 = (PVOID **)i[1], *v6 != i) )
        {
          __fastfail(3u);
        }
        *v6 = v5;
        v5[1] = v6;
        ExFreePoolWithTag(i, 'htSF');
      }
      break;
    }
  }
  ExReleaseResourceLite(&stru_140F8F2B0);
}
