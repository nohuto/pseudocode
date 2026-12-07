/*
 * XREFs of FreeSystemRelativePath
 * Callers:
 *     ?ldevLoadImageInternal@@YAPEAU_LDEV@@PEBGHPEAHHH@Z
 * Callees:
 *     GreDeleteFastMutex
 */

void __fastcall FreeSystemRelativePath(__int64 a1)
{
  char *v2; // rcx

  v2 = *(char **)(a1 + 8);
  if ( v2 )
  {
    GreDeleteFastMutex(v2);
  }
  *(_QWORD *)(a1 + 8) = 0LL;
  *(_DWORD *)a1 = 0;
}
