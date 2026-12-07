/*
 * XREFs of ApiSetEditionSetProcessWindowStationAtProcessInit
 * Callers:
 *     xxxCreateThreadInfo
 * Callees:
 *     _guard_dispatch_icall
 *     IsEditionSetProcessWindowStationAtProcessInitSupported
 */

__int64 __fastcall ApiSetEditionSetProcessWindowStationAtProcessInit(__int64 a1, __int64 a2, __int64 a3, __int64 a4)
{
  unsigned int v4; // edi
  unsigned int v6; // ebx
  __int64 v7; // rdx
  __int64 v8; // rcx
  __int64 v9; // r8
  __int64 v10; // r9
  unsigned int (__fastcall *v11)(__int64, _QWORD); // rax

  v4 = a2;
  v6 = 0;
  if ( (int)IsEditionSetProcessWindowStationAtProcessInitSupported(a1, a2, a3, a4) >= 0 )
  {
    v11 = *(unsigned int (__fastcall **)(__int64, _QWORD))(*(_QWORD *)(W32GetWin32kBaseApiSetTable(v8, v7, v9, v10) + 48)
                                                         + 808LL);
    if ( v11 )
    {
      return v11(a1, v4);
    }
    else
    {
      return (unsigned int)-1073741637;
    }
  }
  return v6;
}
