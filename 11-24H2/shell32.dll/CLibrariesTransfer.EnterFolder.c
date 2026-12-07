/*
 * XREFs of ?EnterFolder@CLibrariesTransfer@@UEAAJPEAUIShellItem@@@Z
 * Callers:
 *     <none>
 * Callees:
 *     ??$GetRelatedItem@UIIdentityName@@@@YAJPEAUIShellItem@@PEAUIBindCtx@@_NAEBU_GUID@@PEAPEAX@Z
 *     __security_check_cookie
 *     _guard_dispatch_icall$thunk$10345483385596137414
 */

__int64 __fastcall CLibrariesTransfer::EnterFolder(CLibrariesTransfer *this, struct IShellItem *a2, __int64 a3)
{
  int Related; // ebx
  __int64 v6; // [rsp+30h] [rbp-18h] BYREF

  v6 = 0LL;
  Related = GetRelatedItem<IIdentityName>(
              (__int64)a2,
              0LL,
              a3,
              (__int64)&GUID_43826d1e_e718_42ee_bc55_a1e261c37bfe,
              &v6);
  if ( Related >= 0 )
  {
    Related = (*(__int64 (__fastcall **)(_QWORD, __int64))(**((_QWORD **)this + 2) + 112LL))(*((_QWORD *)this + 2), v6);
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v6 + 16LL))(v6);
  }
  return (unsigned int)Related;
}
