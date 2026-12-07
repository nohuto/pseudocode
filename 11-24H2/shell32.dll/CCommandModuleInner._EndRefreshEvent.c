/*
 * XREFs of ?_EndRefreshEvent@CCommandModuleInner@@AEAAXXZ
 * Callers:
 *     ??1CCommandModuleInner@@EEAA@XZ
 *     ?_DeferRefreshButtons@CCommandModuleInner@@AEAAXH@Z
 *     ?s_WndProc@CCommandModuleInner@@SA_JPEAUHWND__@@I_K_J@Z
 * Callees:
 *     _guard_dispatch_icall$thunk$10345483385596137414
 */

void __fastcall CCommandModuleInner::_EndRefreshEvent(CCommandModuleInner *this)
{
  __int64 v1; // rcx

  v1 = *((_QWORD *)this + 35);
  if ( v1 )
  {
    (*(void (__fastcall **)(__int64, const wchar_t *, _QWORD, __int64))(*(_QWORD *)v1 + 24LL))(
      v1,
      L"FolderBandModuleInner",
      0LL,
      1LL);
  }
}
