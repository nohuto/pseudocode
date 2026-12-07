/*
 * XREFs of ?s_FreeWidgets@CSettingsWidgetFactory@@SAXPEAPEAPEAVCSettingsWidget@@PEAI@Z
 * Callers:
 *     ??1AccountsSettingsController@@MEAA@XZ
 *     ??1SettingsController@@MEAA@XZ
 *     ?_AddAccountCommandElements@AccountsSettingsController@@AEAAXXZ
 *     ?_AddAppAccountProviderElements@AccountsSettingsController@@AEAAXXZ
 *     ?_AddAppCommandElements@SettingsController@@AEAAXXZ
 *     ?_AddAppCredentialElements@AccountsSettingsController@@AEAAXXZ
 *     ?_RetrieveAppAccountSettings@AccountsSettingsController@@AEAAJXZ
 *     ?_RetrieveAppCommands@SettingsController@@AEAAJXZ
 * Callees:
 *     _guard_dispatch_icall$thunk$10345483385596137414
 */

void __fastcall CSettingsWidgetFactory::s_FreeWidgets(struct CSettingsWidget ***a1, unsigned int *a2)
{
  _QWORD *v2; // rsi
  __int64 i; // rbx
  __int64 v6; // rcx

  v2 = *a1;
  if ( *a1 )
  {
    for ( i = 0LL; (unsigned int)i < *a2; i = (unsigned int)(i + 1) )
    {
      v6 = v2[i];
      if ( v6 )
      {
        (*(void (__fastcall **)(__int64))(*(_QWORD *)v6 + 8LL))(v6);
      }
    }
    CoTaskMemFree(v2);
    *a2 = 0;
    *a1 = 0LL;
  }
}
