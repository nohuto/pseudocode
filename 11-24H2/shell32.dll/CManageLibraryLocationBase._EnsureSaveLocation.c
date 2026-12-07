/*
 * XREFs of ?_EnsureSaveLocation@CManageLibraryLocationBase@@IEAAXW4SAVE_LOCATION_TYPE@@@Z
 * Callers:
 *     ?OnRemoveItem@CManageLibraryLocationBase@@QEAAJPEAUIShellItem@@@Z
 * Callees:
 *     ?GetRealItemFromResFolder@@YAJPEAUIResultsFolderEx@@PEAVCSaveLocationPropertyBag@@HPEAKAEBU_GUID@@PEAPEAX@Z
 *     ?OnSetDefaultSaveItem@CManageLibraryLocationBase@@QEAAJPEAUIShellItem@@W4SAVE_LOCATION_TYPE@@H@Z
 *     __security_check_cookie
 *     _guard_dispatch_icall$thunk$10345483385596137414
 */

__int64 __fastcall CManageLibraryLocationBase::_EnsureSaveLocation(__int64 a1, int a2)
{
  __int64 v4; // rcx
  BOOL v5; // esi
  unsigned int v6; // ebx
  __int64 result; // rax
  const struct _GUID *v8; // [rsp+20h] [rbp-48h]
  void *ppv; // [rsp+30h] [rbp-38h] BYREF
  unsigned int v10; // [rsp+38h] [rbp-30h] BYREF

  v4 = *(_QWORD *)(a1 + 344);
  v5 = 0;
  v6 = 0;
  v10 = 0;
  result = (*(__int64 (__fastcall **)(__int64, unsigned int *))(*(_QWORD *)v4 + 120LL))(v4, &v10);
  if ( (int)result >= 0 )
  {
    while ( !v5 )
    {
      if ( v6 >= v10 )
      {
        break;
      }
      ppv = 0LL;
      result = GetRealItemFromResFolder(
                 *(struct IResultsFolderEx **)(a1 + 344),
                 (struct CSaveLocationPropertyBag *)((a1 + 24) & -(__int64)(a1 != 0)),
                 v6,
                 0LL,
                 v8,
                 &ppv);
      if ( (int)result < 0 )
      {
        break;
      }
      v5 = (int)CManageLibraryLocationBase::OnSetDefaultSaveItem((_DWORD *)a1, (IUnknown *)ppv, a2, 0) >= 0;
      result = (*(__int64 (__fastcall **)(void *))(*(_QWORD *)ppv + 16LL))(ppv);
      ++v6;
    }
  }
  return result;
}
