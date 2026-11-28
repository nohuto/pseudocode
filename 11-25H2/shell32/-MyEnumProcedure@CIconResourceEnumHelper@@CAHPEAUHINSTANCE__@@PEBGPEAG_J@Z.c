/*
 * XREFs of ?MyEnumProcedure@CIconResourceEnumHelper@@CAHPEAUHINSTANCE__@@PEBGPEAG_J@Z @ 0x180596E60
 * Callers:
 *     <none>
 * Callees:
 *     ?StringCchCopyW@@YAJPEAG_KPEBG@Z @ 0x18001DAA0 (-StringCchCopyW@@YAJPEAG_KPEBG@Z.c)
 */

__int64 __fastcall CIconResourceEnumHelper::MyEnumProcedure(HMODULE a1, LPCWSTR a2, char *a3, __int64 a4)
{
  unsigned int v4; // r10d
  int v5; // ecx
  char **v6; // rcx

  v4 = 0;
  if ( a4 )
  {
    v5 = *(_DWORD *)(a4 + 20);
    if ( *(_DWORD *)(a4 + 16) == v5 )
    {
      v6 = *(char ***)a4;
      if ( (unsigned __int64)a3 >= 0x10000 )
        StringCchCopyW(*v6, *(_QWORD *)(a4 + 8), a3);
      else
        *v6 = a3;
    }
    else
    {
      v4 = 1;
      *(_DWORD *)(a4 + 20) = v5 + 1;
    }
  }
  return v4;
}
