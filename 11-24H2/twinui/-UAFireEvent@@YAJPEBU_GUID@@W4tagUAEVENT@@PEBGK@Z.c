/*
 * XREFs of ?UAFireEvent@@YAJPEBU_GUID@@W4tagUAEVENT@@PEBGK@Z @ 0x180386B44
 * Callers:
 *     ?_AddWeightToMFU@@YAXPEBG@Z @ 0x180386BF4 (-_AddWeightToMFU@@YAXPEBG@Z.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@UIProjectCharmSession@@@WRL@Microsoft@@IEAAKXZ @ 0x1800130A8 (-InternalRelease@-$ComPtr@UIProjectCharmSession@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x1800239C4 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?GetCachedUserAssist@UserAssistImpl@@YAJPEAPEAUIShellUserAssist@@@Z @ 0x1800F9F6C (-GetCachedUserAssist@UserAssistImpl@@YAJPEAPEAUIShellUserAssist@@@Z.c)
 *     _guard_dispatch_icall$thunk$10345483385596137414 @ 0x1803C5010 (_guard_dispatch_icall$thunk$10345483385596137414.c)
 */

__int64 __fastcall UAFireEvent(__int64 a1, unsigned int a2, __int64 a3, int a4)
{
  const struct _GUID *v7; // rdx
  int CachedUserAssist; // eax
  unsigned int v9; // ebx
  __int64 v10; // rdx
  wil::details::in1diag3 *retaddr; // [rsp+38h] [rbp+0h]
  __int64 v13; // [rsp+40h] [rbp+8h] BYREF

  v13 = 0LL;
  Microsoft::WRL::ComPtr<IProjectCharmSession>::InternalRelease(&v13);
  CachedUserAssist = UserAssistImpl::GetCachedUserAssist((UserAssistImpl *)&v13, v7);
  v9 = CachedUserAssist;
  if ( CachedUserAssist < 0 )
  {
    v10 = 137LL;
LABEL_5:
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)v10,
      (__int64)"onecoreuap\\internal\\shell\\inc\\private\\uem.h",
      (const char *)(unsigned int)CachedUserAssist);
    goto LABEL_6;
  }
  CachedUserAssist = (*(__int64 (__fastcall **)(__int64, GUID *, _QWORD, __int64, int))(*(_QWORD *)v13 + 24LL))(
                       v13,
                       &GUID_bcb48336_4ddd_48ff_bb0b_d3190dacb3e2,
                       a2,
                       a3,
                       a4);
  v9 = CachedUserAssist;
  if ( CachedUserAssist < 0 )
  {
    v10 = 138LL;
    goto LABEL_5;
  }
LABEL_6:
  Microsoft::WRL::ComPtr<IProjectCharmSession>::InternalRelease(&v13);
  return v9;
}
