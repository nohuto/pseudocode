/*
 * XREFs of ?NotifySuccessfulSettingsDownload@SettingsManager@Diagnostics@Microsoft@@AEAAXAEBVSettingsEndpoint@23@AEB_K@Z @ 0x180134C50
 * Callers:
 *     ?PerformNamespaceDownload@SettingsManager@Diagnostics@Microsoft@@AEAAJAEAVSettingsEndpoint@23@PEAUOneSettingsDownloadSession@@AEB_KAEAV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@_NV?$optional@K@7@AEA_N@Z @ 0x180138F54 (-PerformNamespaceDownload@SettingsManager@Diagnostics@Microsoft@@AEAAJAEAVSettingsEndpoint@23@PE.c)
 * Callees:
 *     ?_Myptr@?$_String_val@U?$_Simple_types@_W@std@@@std@@QEBAPEB_WXZ @ 0x18007AA40 (-_Myptr@-$_String_val@U-$_Simple_types@_W@std@@@std@@QEBAPEB_WXZ.c)
 *     ?lock@_Mutex_base@std@@QEAAXXZ @ 0x1800A80B0 (-lock@_Mutex_base@std@@QEAAXXZ.c)
 *     _guard_dispatch_icall$thunk$10345483385596137414 @ 0x180381010 (_guard_dispatch_icall$thunk$10345483385596137414.c)
 */

// Hidden C++ exception states: #wind=1
void __fastcall Microsoft::Diagnostics::SettingsManager::NotifySuccessfulSettingsDownload(
        Microsoft::Diagnostics::SettingsManager *this,
        const struct Microsoft::Diagnostics::SettingsEndpoint *a2,
        const unsigned __int64 *a3)
{
  struct _Mtx_internal_imp_t *v6; // rsi
  __int64 ***v7; // rdi
  __int64 **i; // rbx
  __int64 v9; // rdx
  _QWORD v10[2]; // [rsp+30h] [rbp-38h] BYREF
  _QWORD v11[3]; // [rsp+40h] [rbp-28h] BYREF
  char v12; // [rsp+58h] [rbp-10h]

  v6 = (Microsoft::Diagnostics::SettingsManager *)((char *)this + 72);
  v11[2] = (char *)this + 72;
  std::_Mutex_base::lock((Microsoft::Diagnostics::SettingsManager *)((char *)this + 72));
  v12 = 1;
  v7 = (__int64 ***)*((_QWORD *)this + 1);
  for ( i = *v7; i != (__int64 **)v7; i = (__int64 **)*i )
  {
    v10[0] = std::_String_val<std::_Simple_types<wchar_t>>::_Myptr((__int64)a2 + 136);
    v10[1] = *(_QWORD *)(v9 + 16);
    v11[0] = std::_String_val<std::_Simple_types<wchar_t>>::_Myptr((__int64)a2 + 104);
    v11[1] = *((_QWORD *)a2 + 15);
    (*(void (__fastcall **)(__int64 *, _QWORD *, _QWORD *, _QWORD))(*i[6] + 32))(i[6], v11, v10, *a3);
  }
  _Mtx_unlock(v6);
}
