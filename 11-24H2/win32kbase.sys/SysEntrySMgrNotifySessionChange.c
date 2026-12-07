/*
 * XREFs of SysEntrySMgrNotifySessionChange
 * Callers:
 *     DrvNotifySessionStateChange
 * Callees:
 *     _guard_dispatch_icall
 */

__int64 __fastcall SysEntrySMgrNotifySessionChange(__int64 a1, __int64 a2, __int64 a3, __int64 a4)
{
  unsigned int v4; // ebx
  __int64 (__fastcall *v5)(_QWORD); // rax

  v4 = a1;
  v5 = *(__int64 (__fastcall **)(_QWORD))(*(_QWORD *)(W32GetWin32kBaseApiSetTable(a1, a2, a3, a4)
                                                    + 24LL
                                                    * ext_ms_win_moderncore_win32k_base_sysentry_l1_ApiSetTableIndex)
                                        + 88LL);
  if ( v5 )
  {
    return v5(v4);
  }
  else
  {
    return 3221225659LL;
  }
}
