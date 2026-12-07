/*
 * XREFs of IopGetRegistryULongValue
 * Callers:
 *     IopGetRegistryBoolValue
 *     IopLiveDumpInitRegistrySettings
 * Callees:
 *     ExFreePoolWithTag
 *     IopGetRegistryValue
 */

__int64 __fastcall IopGetRegistryULongValue(void *a1, const WCHAR *a2)
{
  unsigned int v2; // ebx
  PVOID P; // [rsp+48h] [rbp+20h] BYREF

  v2 = 0;
  P = 0LL;
  if ( IopGetRegistryValue(a1, a2, 4, &P) >= 0 )
  {
    if ( *((_DWORD *)P + 1) == 4 && *((_DWORD *)P + 3) == 4 )
    {
      v2 = *(_DWORD *)((char *)P + *((unsigned int *)P + 2));
    }
    ExFreePoolWithTag(P, 0);
  }
  return v2;
}
