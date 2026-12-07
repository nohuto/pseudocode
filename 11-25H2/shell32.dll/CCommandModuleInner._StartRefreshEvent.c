/*
 * XREFs of ?_StartRefreshEvent@CCommandModuleInner@@AEAAXXZ
 * Callers:
 *     ?_InitRefreshButtons@CCommandModuleInner@@AEAAXH@Z
 * Callees:
 *     _guard_dispatch_icall$thunk$10345483385596137414
 */

void __fastcall CCommandModuleInner::_StartRefreshEvent(IUnknown **this)
{
  void **v1; // rbx

  v1 = (void **)(this + 35);
  if ( !this[35] )
  {
    IUnknown_QueryService(this[27], &IID_ITrackEvents, &GUID_f002a70d_e74b_4721_9243_5704338cfc2f, v1);
  }
  if ( *v1 )
  {
    (*(void (__fastcall **)(void *, const wchar_t *, _QWORD, _QWORD))(*(_QWORD *)*v1 + 24LL))(
      *v1,
      L"FolderBandModuleInner",
      0LL,
      0LL);
  }
}
