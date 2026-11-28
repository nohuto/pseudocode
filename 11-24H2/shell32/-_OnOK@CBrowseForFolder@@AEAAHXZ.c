/*
 * XREFs of ?_OnOK@CBrowseForFolder@@AEAAHXZ @ 0x1802D15F4
 * Callers:
 *     ?_OnCommand@CBrowseForFolder@@AEAA_JPEAUHWND__@@H0I@Z @ 0x1802D0ACC (-_OnCommand@CBrowseForFolder@@AEAA_JPEAUHWND__@@H0I@Z.c)
 * Callees:
 *     ?StringCchCopyW@@YAJPEAG_KPEBG@Z @ 0x180020E50 (-StringCchCopyW@@YAJPEAG_KPEBG@Z.c)
 *     __security_check_cookie @ 0x180236460 (__security_check_cookie.c)
 *     ?_OnTreeSelectChange@CBrowseForFolder@@AEAAJK@Z @ 0x1802D1E68 (-_OnTreeSelectChange@CBrowseForFolder@@AEAAJK@Z.c)
 *     ?_ProcessEditChangeOnOK@CBrowseForFolder@@AEAAJH@Z @ 0x1802D1F34 (-_ProcessEditChangeOnOK@CBrowseForFolder@@AEAAJH@Z.c)
 *     _guard_dispatch_icall$thunk$10345483385596137414 @ 0x1805F7010 (_guard_dispatch_icall$thunk$10345483385596137414.c)
 */

__int64 __fastcall CBrowseForFolder::_OnOK(CBrowseForFolder *this, int a2)
{
  unsigned int v2; // ebx
  int v4; // esi
  int v5; // eax
  bool v6; // zf
  __int64 v7; // rcx
  LPVOID pv; // [rsp+20h] [rbp-18h] BYREF

  v2 = 0;
  v4 = 0;
  if ( !*((_QWORD *)this + 4) )
    goto LABEL_12;
  if ( *((_DWORD *)this + 15) )
  {
    v4 = -2147467259;
LABEL_12:
    v6 = v4 == 0;
    goto LABEL_13;
  }
  if ( *((_DWORD *)this + 14) )
    v5 = CBrowseForFolder::_ProcessEditChangeOnOK(this, a2);
  else
    v5 = CBrowseForFolder::_OnTreeSelectChange(this, 0);
  v4 = v5;
  v6 = v5 == 0;
  if ( v5 >= 0 )
  {
    if ( *(_QWORD *)(*((_QWORD *)this + 10) + 16LL) )
    {
      v7 = *((_QWORD *)this + 6);
      if ( v7 )
      {
        pv = 0LL;
        if ( (*(int (__fastcall **)(__int64, _QWORD, LPVOID *))(*(_QWORD *)v7 + 40LL))(v7, 0LL, &pv) >= 0 )
        {
          StringCchCopyW(*(char **)(*((_QWORD *)this + 10) + 16LL), 260LL, (char *)pv);
          CoTaskMemFree(pv);
        }
      }
    }
    goto LABEL_12;
  }
LABEL_13:
  LOBYTE(v2) = v6;
  return v2;
}
