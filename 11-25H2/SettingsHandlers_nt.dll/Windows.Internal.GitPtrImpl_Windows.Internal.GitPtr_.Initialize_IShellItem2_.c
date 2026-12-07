/*
 * XREFs of ??$Initialize@UIShellItem2@@@?$GitPtrImpl@VGitPtr@Internal@Windows@@@Internal@Windows@@QEAAJPEAUIShellItem2@@@Z
 * Callers:
 *     ?Create@CAppInfo@StorageSenseHandlers@SystemSettings@@SAJPEAUIAppListItem@@PEAPEAV123@@Z
 *     ?Create@CAppInfo@StorageSenseHandlers@SystemSettings@@SAJPEAUIShellFolder@@PEFAU_ITEMIDLIST@@PEAPEAV123@@Z
 *     ?Create@CAppInfo@StorageSenseHandlers@SystemSettings@@SAJPEAUIShellItem2@@PEAPEAV123@@Z
 * Callees:
 *     ?Revoke@?$GitPtrImpl@VGitPtr@Internal@Windows@@@Internal@Windows@@QEAAJXZ
 *     _guard_dispatch_icall$thunk$10345483385596137414
 */

__int64 __fastcall Windows::Internal::GitPtrImpl<Windows::Internal::GitPtr>::Initialize<IShellItem2>(
        __int64 a1,
        __int64 a2)
{
  __int64 result; // rax

  result = Windows::Internal::GitPtrImpl<Windows::Internal::GitPtr>::Revoke(a1);
  if ( (int)result >= 0 && a2 )
  {
    result = *(unsigned int *)(a1 + 12);
    if ( (int)result >= 0 )
    {
      return (*(__int64 (__fastcall **)(__int64, __int64, GUID *, __int64))(*(_QWORD *)qword_180432A10 + 24LL))(
               qword_180432A10,
               a2,
               &GUID_7e9fb0d3_919f_4307_ab2e_9b1860310c93,
               a1 + 8);
    }
  }
  return result;
}
