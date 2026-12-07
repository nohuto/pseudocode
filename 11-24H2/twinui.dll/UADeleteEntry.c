/*
 * XREFs of ?UADeleteEntry@@YAJPEBU_GUID@@PEBG@Z
 * Callers:
 *     ?CleanupHistoryItems@@YAJ_N@Z
 *     ?DeleteLocalHistory@CSettingsManager@@QEAAJXZ
 * Callees:
 *     ?GetCachedUserAssist@UserAssistImpl@@YAJPEAPEAUIShellUserAssist@@@Z
 *     ?InternalRelease@?$ComPtr@UIProjectCharmSession@@@WRL@Microsoft@@IEAAKXZ
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z
 *     _guard_dispatch_icall$thunk$10345483385596137414
 */

__int64 __fastcall UADeleteEntry(const struct _GUID *a1, const unsigned __int16 *a2)
{
  const struct _GUID *v3; // rdx
  int CachedUserAssist; // eax
  unsigned int v5; // ebx
  __int64 v6; // rdx
  wil::details::in1diag3 *retaddr; // [rsp+28h] [rbp+0h]
  __int64 v9; // [rsp+30h] [rbp+8h] BYREF

  v9 = 0LL;
  Microsoft::WRL::ComPtr<IProjectCharmSession>::InternalRelease(&v9);
  CachedUserAssist = UserAssistImpl::GetCachedUserAssist((UserAssistImpl *)&v9, v3);
  v5 = CachedUserAssist;
  if ( CachedUserAssist < 0 )
  {
    v6 = 158LL;
LABEL_5:
    wil::details::in1diag3::Return_Hr(
      retaddr,
      v6,
      (__int64)"onecoreuap\\internal\\shell\\inc\\private\\uem.h",
      (const char *)(unsigned int)CachedUserAssist);
    goto LABEL_6;
  }
  CachedUserAssist = (*(__int64 (__fastcall **)(__int64, GUID *, const unsigned __int16 *))(*(_QWORD *)v9 + 56LL))(
                       v9,
                       &GUID_bcb48336_4ddd_48ff_bb0b_d3190dacb3e2,
                       a2);
  v5 = CachedUserAssist;
  if ( CachedUserAssist < 0 )
  {
    v6 = 159LL;
    goto LABEL_5;
  }
LABEL_6:
  Microsoft::WRL::ComPtr<IProjectCharmSession>::InternalRelease(&v9);
  return v5;
}
