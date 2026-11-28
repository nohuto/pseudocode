/*
 * XREFs of NlsUpdateLocale @ 0x18008D9E0
 * Callers:
 *     <none>
 * Callees:
 *     IsUnspecifiedLcid @ 0x180011BD8 (IsUnspecifiedLcid.c)
 *     GetCurrentNlsCache @ 0x180023600 (GetCurrentNlsCache.c)
 *     NlsClearUserOverrides @ 0x18008DB68 (NlsClearUserOverrides.c)
 *     NlsCompareLocaleNames @ 0x18008E590 (NlsCompareLocaleNames.c)
 *     NlsIsInteractiveUserProcess @ 0x18008F720 (NlsIsInteractiveUserProcess.c)
 *     UpdateUserLocaleLcidRegistryKey @ 0x18008F8DC (UpdateUserLocaleLcidRegistryKey.c)
 *     NlsSetUserLocale @ 0x180128870 (NlsSetUserLocale.c)
 *     CsrBasepNlsUpdateCacheCount @ 0x18014103C (CsrBasepNlsUpdateCacheCount.c)
 */

__int64 __fastcall NlsUpdateLocale(__int64 a1, __int64 a2)
{
  char v2; // di
  ULONG v4; // ebx
  int v5; // esi
  _QWORD *v6; // r14
  LCID *v7; // rbx
  LCID v9; // ebx
  NTSTATUS updated; // eax
  __int64 v11; // [rsp+70h] [rbp+8h] BYREF

  v11 = 0LL;
  v2 = a2;
  if ( !a1 )
    return 87LL;
  if ( (a2 & 0xFFFFFFF8) != 0 || !(_DWORD)a2 )
    return 1004LL;
  v4 = 0;
  v5 = 0;
  if ( (a2 & 1) == 0 )
    goto LABEL_10;
  v6 = GetCurrentNlsCache(a1, a2)[2];
  if ( v6 )
  {
    v4 = NlsSetUserLocale(a1, &v11);
    if ( !v4 )
    {
      v7 = (LCID *)v11;
      if ( !(unsigned int)NlsCompareLocaleNames(*(_QWORD *)(v11 + 16), v6[2], 85LL)
        || (v5 = 1, (unsigned int)NlsClearUserOverrides()) )
      {
        v9 = *v7;
        if ( IsUnspecifiedLcid(v9) )
          v9 = 3072;
        if ( (unsigned int)NlsIsInteractiveUserProcess() )
          updated = NtSetDefaultLocale(1u, v9);
        else
          updated = UpdateUserLocaleLcidRegistryKey(v9);
        v4 = RtlNtStatusToDosError(updated);
      }
      else
      {
        v4 = 1013;
      }
    }
LABEL_10:
    if ( (v2 & 2) != 0 )
    {
      if ( v4 )
        return v4;
      v5 = 1;
      if ( !(unsigned int)NlsClearUserOverrides() )
        v4 = 1013;
    }
    if ( !v4 )
    {
      CsrBasepNlsUpdateCacheCount();
      if ( v5 )
      {
        RtlPublishWnfStateData(WNF_NLS_USER_DEFAULT_LOCALE_CHANGED, 0LL, 0LL, 0, 0LL);
        RtlPublishWnfStateData(WNF_GLOB_GLOBALIZATION_PREFERENCES_CHANGED, 0LL, 0LL, 0, 0LL);
      }
    }
    return v4;
  }
  return 1009LL;
}
