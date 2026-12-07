/*
 * XREFs of ?_OnOK@CBrowseForFolder@@AEAAHXZ
 * Callers:
 *     ?_OnCommand@CBrowseForFolder@@AEAA_JPEAUHWND__@@H0I@Z
 * Callees:
 *     ?_OnTreeSelectChange@CBrowseForFolder@@AEAAJK@Z
 *     ?_ProcessEditChangeOnOK@CBrowseForFolder@@AEAAJH@Z
 *     ?StringCchCopyW@@YAJPEAG_KPEBG@Z
 *     __security_check_cookie
 *     _guard_dispatch_icall$thunk$10345483385596137414
 */

__int64 __fastcall CBrowseForFolder::_OnOK(CBrowseForFolder *this)
{
  unsigned int v1; // ebx
  int v3; // esi
  int v4; // eax
  bool v5; // zf
  __int64 v6; // rcx
  LPVOID pv; // [rsp+20h] [rbp-18h] BYREF

  v1 = 0;
  v3 = 0;
  if ( !*((_QWORD *)this + 4) )
  {
    goto LABEL_12;
  }
  if ( *((_DWORD *)this + 15) )
  {
    v3 = -2147467259;
LABEL_12:
    v5 = v3 == 0;
    goto LABEL_13;
  }
  if ( *((_DWORD *)this + 14) )
  {
    v4 = CBrowseForFolder::_ProcessEditChangeOnOK(this);
  }
  else
  {
    v4 = CBrowseForFolder::_OnTreeSelectChange(this, 0);
  }
  v3 = v4;
  v5 = v4 == 0;
  if ( v4 >= 0 )
  {
    if ( *(_QWORD *)(*((_QWORD *)this + 10) + 16LL) )
    {
      v6 = *((_QWORD *)this + 6);
      if ( v6 )
      {
        pv = 0LL;
        if ( (*(int (__fastcall **)(__int64, _QWORD, LPVOID *))(*(_QWORD *)v6 + 40LL))(v6, 0LL, &pv) >= 0 )
        {
          StringCchCopyW(*(char **)(*((_QWORD *)this + 10) + 16LL), 260LL, (char *)pv);
          CoTaskMemFree(pv);
        }
      }
    }
    goto LABEL_12;
  }
LABEL_13:
  LOBYTE(v1) = v5;
  return v1;
}
