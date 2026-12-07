/*
 * XREFs of FlpStartFlsProvider
 * Callers:
 *     Fl48Start
 *     Fl68Start
 * Callees:
 *     <none>
 */

__int64 __fastcall FlpStartFlsProvider(char *ProviderContext)
{
  unsigned int v1; // ebx
  NTSTATUS v2; // eax

  v1 = 0;
  *((_QWORD *)ProviderContext + 13) = ProviderContext + 96;
  *((_QWORD *)ProviderContext + 12) = ProviderContext + 96;
  *((_QWORD *)ProviderContext + 11) = 0LL;
  *((_DWORD *)ProviderContext + 28) = 0;
  v2 = NmrRegisterProvider(
         (PNPI_PROVIDER_CHARACTERISTICS)ProviderContext,
         ProviderContext,
         (PHANDLE)ProviderContext + 9);
  if ( v2 < 0 )
  {
    return (unsigned int)v2;
  }
  return v1;
}
