/*
 * XREFs of ?_CheckForDeletedItem@CConflictResolutionDlg@@AEAAXXZ @ 0x18037A84C
 * Callers:
 *     ?_InitItems@CConflictResolutionDlg@@AEAAJXZ @ 0x18037B7AC (-_InitItems@CConflictResolutionDlg@@AEAAJXZ.c)
 * Callees:
 *     __security_check_cookie @ 0x180236460 (__security_check_cookie.c)
 *     FreeConfirmConflictItem @ 0x18024D128 (FreeConfirmConflictItem.c)
 *     _guard_dispatch_icall$thunk$10345483385596137414 @ 0x1805F7010 (_guard_dispatch_icall$thunk$10345483385596137414.c)
 */

void __fastcall CConflictResolutionDlg::_CheckForDeletedItem(CConflictResolutionDlg *this)
{
  unsigned int i; // ebx
  __int64 v3; // rcx
  unsigned int v4; // [rsp+20h] [rbp-48h] BYREF
  _OWORD v5[2]; // [rsp+28h] [rbp-40h] BYREF
  __int128 v6; // [rsp+48h] [rbp-20h]

  v4 = 0;
  if ( (*(int (__fastcall **)(_QWORD, unsigned int *))(**((_QWORD **)this + 50) + 24LL))(*((_QWORD *)this + 50), &v4) >= 0 )
  {
    for ( i = 0; i < v4; ++i )
    {
      v3 = *((_QWORD *)this + 50);
      memset(v5, 0, sizeof(v5));
      v6 = 0LL;
      if ( (*(int (__fastcall **)(__int64, _QWORD, _OWORD *))(*(_QWORD *)v3 + 32LL))(v3, i, v5) >= 0 )
      {
        if ( DWORD2(v6) == 2 )
        {
          *((_BYTE *)this + 356) = 1;
          FreeConfirmConflictItem((__int64 *)v5);
          return;
        }
        FreeConfirmConflictItem((__int64 *)v5);
      }
    }
  }
}
