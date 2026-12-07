/*
 * XREFs of BvgaReleaseResources
 * Callers:
 *     <none>
 * Callees:
 *     ExFreePoolWithTag
 *     InbvIsBootDriverInstalled
 */

void __fastcall BvgaReleaseResources(__int64 a1)
{
  unsigned __int64 v1; // rbx
  _DWORD *v2; // rsi
  PVOID *v3; // rdi

  v1 = 1LL;
  v2 = &ResourceSize;
  v3 = (PVOID *)ResourceList;
  do
  {
    if ( *v3 && (!InbvIsBootDriverInstalled(a1) || v1 != 3 && v1 != 5) )
    {
      ExFreePoolWithTag(*v3, 0);
      *v3 = 0LL;
      *v2 = 0;
    }
    ++v1;
    ++v3;
    ++v2;
  }
  while ( v1 < 7 );
}
