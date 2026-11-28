/*
 * XREFs of ?NotifySuccessfulSettingsDownload@SettingsManager@Diagnostics@Microsoft@@AEAAXAEBVSettingsEndpoint@23@AEB_K@Z @ 0x180179594
 * Callers:
 *     ?PerformNamespaceDownload@SettingsManager@Diagnostics@Microsoft@@AEAAJAEAVSettingsEndpoint@23@PEAUOneSettingsDownloadSession@@AEB_KAEAV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@_NV?$optional@K@7@AEA_N@Z @ 0x18001B570 (-PerformNamespaceDownload@SettingsManager@Diagnostics@Microsoft@@AEAAJAEAVSettingsEndpoint@23@PE.c)
 * Callees:
 *     ??0?$unique_lock@Vrecursive_mutex@std@@@std@@QEAA@AEAVrecursive_mutex@1@@Z @ 0x18003FD14 (--0-$unique_lock@Vrecursive_mutex@std@@@std@@QEAA@AEAVrecursive_mutex@1@@Z.c)
 *     _guard_dispatch_icall$thunk$10345483385596137414 @ 0x18038F010 (_guard_dispatch_icall$thunk$10345483385596137414.c)
 */

// Hidden C++ exception states: #wind=1
void __fastcall Microsoft::Diagnostics::SettingsManager::NotifySuccessfulSettingsDownload(
        Microsoft::Diagnostics::SettingsManager *this,
        const struct Microsoft::Diagnostics::SettingsEndpoint *a2,
        const unsigned __int64 *a3)
{
  _QWORD *v6; // rdi
  _QWORD *i; // rbx
  __int64 v8; // r10
  void (__fastcall *v9)(__int64, _QWORD *, _QWORD *, _QWORD); // r11
  char *v10; // rcx
  __int64 v11; // r8
  char *v12; // rax
  _QWORD v13[2]; // [rsp+30h] [rbp-38h] BYREF
  _QWORD v14[2]; // [rsp+40h] [rbp-28h] BYREF
  _Mtx_t v15; // [rsp+50h] [rbp-18h] BYREF
  char v16; // [rsp+58h] [rbp-10h]

  std::unique_lock<std::recursive_mutex>::unique_lock<std::recursive_mutex>((__int64)&v15, (__int64)this + 72);
  v6 = (_QWORD *)*((_QWORD *)this + 1);
  for ( i = (_QWORD *)*v6; i != v6; i = (_QWORD *)*i )
  {
    v8 = i[6];
    v9 = *(void (__fastcall **)(__int64, _QWORD *, _QWORD *, _QWORD))(*(_QWORD *)v8 + 32LL);
    v10 = (char *)a2 + 136;
    if ( *((_QWORD *)a2 + 20) > 7uLL )
      v10 = (char *)*((_QWORD *)a2 + 17);
    v11 = *((_QWORD *)a2 + 19);
    v12 = (char *)a2 + 104;
    if ( *((_QWORD *)a2 + 16) > 7uLL )
      v12 = (char *)*((_QWORD *)a2 + 13);
    v13[0] = v10;
    v13[1] = v11;
    v14[0] = v12;
    v14[1] = *((_QWORD *)a2 + 15);
    v9(v8, v14, v13, *a3);
  }
  if ( v16 )
    _Mtx_unlock(v15);
}
