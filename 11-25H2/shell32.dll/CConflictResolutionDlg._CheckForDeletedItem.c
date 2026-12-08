/*
 * XREFs of ?_CheckForDeletedItem@CConflictResolutionDlg@@AEAAXXZ
 * Callers:
 *     ?_InitItems@CConflictResolutionDlg@@AEAAJXZ
 * Callees:
 *     __security_check_cookie
 *     _guard_dispatch_icall$thunk$10345483385596137414
 *     FreeConfirmConflictItem
 */

void __fastcall CConflictResolutionDlg::_CheckForDeletedItem(CConflictResolutionDlg *this)
{
  unsigned int i; // ebx
  __int64 v3; // rcx
  unsigned int v4; // [rsp+20h] [rbp-48h] BYREF
  struct CONFIRM_CONFLICT_ITEM v5; // [rsp+28h] [rbp-40h] BYREF

  v4 = 0;
  if ( (*(int (__fastcall **)(_QWORD, unsigned int *))(**((_QWORD **)this + 50) + 24LL))(*((_QWORD *)this + 50), &v4) >= 0 )
  {
    for ( i = 0; i < v4; ++i )
    {
      v3 = *((_QWORD *)this + 50);
      memset(&v5, 0, sizeof(v5));
      if ( (*(int (__fastcall **)(__int64, _QWORD, struct CONFIRM_CONFLICT_ITEM *))(*(_QWORD *)v3 + 32LL))(v3, i, &v5) >= 0 )
      {
        if ( v5.nType == SYNCMGR_CIT_DELETED )
        {
          *((_BYTE *)this + 356) = 1;
          FreeConfirmConflictItem(&v5);
          return;
        }
        FreeConfirmConflictItem(&v5);
      }
    }
  }
}
