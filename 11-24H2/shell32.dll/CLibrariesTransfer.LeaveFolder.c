/*
 * XREFs of ?LeaveFolder@CLibrariesTransfer@@UEAAJPEAUIShellItem@@@Z
 * Callers:
 *     <none>
 * Callees:
 *     ??$GetRelatedItem@UIIdentityName@@@@YAJPEAUIShellItem@@PEAUIBindCtx@@_NAEBU_GUID@@PEAPEAX@Z
 *     __security_check_cookie
 *     _guard_dispatch_icall$thunk$10345483385596137414
 */

__int64 __fastcall CLibrariesTransfer::LeaveFolder(CLibrariesTransfer *this, struct IShellItem *a2, __int64 a3)
{
  int Related; // ebx
  _EVENT_DATA_DESCRIPTOR v6; // [rsp+30h] [rbp-18h] BYREF

  v6.Ptr = 0LL;
  Related = GetRelatedItem<IIdentityName>(
              (__int64)a2,
              0LL,
              a3,
              (__int64)&GUID_43826d1e_e718_42ee_bc55_a1e261c37bfe,
              &v6);
  if ( Related >= 0 )
  {
    Related = (*(__int64 (__fastcall **)(_QWORD, ULONGLONG))(**((_QWORD **)this + 2) + 120LL))(
                *((_QWORD *)this + 2),
                v6.Ptr);
    if ( Related >= 0 && *((_DWORD *)this + 6) )
    {
      Related = (*(__int64 (__fastcall **)(_QWORD, ULONGLONG, _QWORD))(**((_QWORD **)this + 2) + 72LL))(
                  *((_QWORD *)this + 2),
                  v6.Ptr,
                  0LL);
    }
    (*(void (__fastcall **)(ULONGLONG))(*(_QWORD *)v6.Ptr + 16LL))(v6.Ptr);
  }
  return (unsigned int)Related;
}
