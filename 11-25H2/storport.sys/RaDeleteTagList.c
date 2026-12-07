/*
 * XREFs of RaDeleteTagList
 * Callers:
 *     RaidUnitFreeResources
 * Callees:
 *     <none>
 */

void __fastcall RaDeleteTagList(_QWORD *a1)
{
  __int64 v1; // rax
  void *v3; // rcx
  void *v4; // rcx

  v1 = a1[3];
  if ( *(_DWORD *)v1 != 1094997074 || (*(_BYTE *)(v1 + 111) & 4) == 0 )
  {
    v3 = (void *)a1[80];
    if ( v3 )
    {
      ExFreePoolWithTag(v3, 'MTaR');
    }
    v4 = (void *)a1[72];
    if ( v4 )
    {
      ExFreePoolWithTag(v4, 'MTaR');
    }
  }
}
