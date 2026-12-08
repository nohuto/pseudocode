/*
 * XREFs of _ValidateImageBase
 * Callers:
 *     _IsNonwritableInCurrentImage
 * Callees:
 *     <none>
 */

_BOOL8 __fastcall ValidateImageBase(IMAGE_DOS_HEADER *a1)
{
  char *v1; // rdx

  if ( a1->e_magic == 23117 && (v1 = (char *)a1 + a1->e_lfanew, *(_DWORD *)v1 == 17744) )
  {
    return *((_WORD *)v1 + 12) == 523;
  }
  else
  {
    return 0LL;
  }
}
