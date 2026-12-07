/*
 * XREFs of ?FreeIconResource@@YAXPEAPEAUICONRESOURCE@@@Z
 * Callers:
 *     ?ReadIconFromEXEFile@@YAPEAUICONRESOURCE@@PEBGH@Z
 *     ?ReadIconFromICOFile@@YAPEAUICONRESOURCE@@PEBG@Z
 *     ?WriteIconToICOFile@@YA_NPEBGH0@Z
 * Callees:
 *     LocalFree_0
 */

void __fastcall FreeIconResource(struct ICONRESOURCE **a1)
{
  _DWORD *v1; // rbx
  unsigned int i; // edi

  v1 = *a1;
  if ( *a1 )
  {
    for ( i = 0; i < v1[261]; ++i )
    {
      LocalFree_0(*(HLOCAL *)&v1[16 * (unsigned __int64)i + 266]);
    }
    LocalFree_0(v1);
    *a1 = 0LL;
  }
}
