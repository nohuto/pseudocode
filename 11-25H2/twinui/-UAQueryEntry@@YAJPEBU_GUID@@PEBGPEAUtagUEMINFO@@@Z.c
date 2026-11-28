/*
 * XREFs of ?UAQueryEntry@@YAJPEBU_GUID@@PEBGPEAUtagUEMINFO@@@Z @ 0x1800F9DEC
 * Callers:
 *     ?_GetMFURank@CExtensionListItem@@AEAAJPEAN@Z @ 0x1800BEBE0 (-_GetMFURank@CExtensionListItem@@AEAAJPEAN@Z.c)
 *     ?RuntimeClassInitialize@CHistoryItem@@QEAAJPEBGU_FILETIME@@@Z @ 0x1803859DC (-RuntimeClassInitialize@CHistoryItem@@QEAAJPEBGU_FILETIME@@@Z.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@UIProjectCharmSession@@@WRL@Microsoft@@IEAAKXZ @ 0x1800130B8 (-InternalRelease@-$ComPtr@UIProjectCharmSession@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x1800239D4 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?GetCachedUserAssist@UserAssistImpl@@YAJPEAPEAUIShellUserAssist@@@Z @ 0x1800F9EBC (-GetCachedUserAssist@UserAssistImpl@@YAJPEAPEAUIShellUserAssist@@@Z.c)
 *     _guard_dispatch_icall$thunk$10345483385596137414 @ 0x1803C5010 (_guard_dispatch_icall$thunk$10345483385596137414.c)
 */

__int64 __fastcall UAQueryEntry(const struct _GUID *a1, const unsigned __int16 *a2, struct tagUEMINFO *a3)
{
  struct IShellUserAssist **v6; // rdx
  int CachedUserAssist; // eax
  unsigned int v8; // ebx
  int v9; // eax
  wil::details::in1diag3 *retaddr; // [rsp+38h] [rbp+0h]
  __int64 v12; // [rsp+58h] [rbp+20h] BYREF

  v12 = 0LL;
  Microsoft::WRL::ComPtr<IProjectCharmSession>::InternalRelease(&v12);
  CachedUserAssist = UserAssistImpl::GetCachedUserAssist((UserAssistImpl *)&v12, v6);
  v8 = CachedUserAssist;
  if ( CachedUserAssist >= 0 )
  {
    v9 = (*(__int64 (__fastcall **)(__int64, const struct _GUID *, const unsigned __int16 *, struct tagUEMINFO *))(*(_QWORD *)v12 + 32LL))(
           v12,
           a1,
           a2,
           a3);
    v8 = v9;
    if ( v9 < 0 )
      wil::details::in1diag3::Return_Hr(
        retaddr,
        (void *)0x91,
        (__int64)"onecoreuap\\internal\\shell\\inc\\private\\uem.h",
        (const char *)(unsigned int)v9);
    Microsoft::WRL::ComPtr<IProjectCharmSession>::InternalRelease(&v12);
  }
  else
  {
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)0x90,
      (__int64)"onecoreuap\\internal\\shell\\inc\\private\\uem.h",
      (const char *)(unsigned int)CachedUserAssist);
    if ( v12 )
      (*(void (__fastcall **)(__int64))(*(_QWORD *)v12 + 16LL))(v12);
  }
  return v8;
}
