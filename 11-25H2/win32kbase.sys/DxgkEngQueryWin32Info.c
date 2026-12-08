/*
 * XREFs of ?DxgkEngQueryWin32Info@@YAJPEAU_DXGK_QUERY_WIN32_INFO@@@Z
 * Callers:
 *     ?DrvCreateMDEV@@YAPEAU_MDEV@@PEAU_UNICODE_STRING@@PEAU_devicemodeW@@PEAXKPEAU1@KHHPEAUD3DKMT_GETPATHSMODALITY@@@Z
 * Callees:
 *     _guard_dispatch_icall
 *     UserIsConsoleConnection
 *     UserIsRemoteAndNotDisconnectConnection
 *     UserIsTtmEnabled
 */

__int64 __fastcall DxgkEngQueryWin32Info(struct _DXGK_QUERY_WIN32_INFO *a1, __int64 a2, __int64 a3, __int64 a4)
{
  int v5; // edi
  __int64 v6; // rcx
  __int64 v7; // rcx
  __int64 v8; // rdx
  __int64 v9; // rcx
  __int64 v10; // r8
  __int64 result; // rax
  __int64 (*v12)(void); // rax
  __int64 v13; // rdx
  __int64 v14; // rcx
  __int64 (__fastcall *v15)(struct _DXGK_QUERY_WIN32_INFO *); // rax
  _DWORD *v16; // rsi
  __int64 v17; // rdx
  __int64 v18; // rcx
  __int64 v19; // r8
  __int64 v20; // r9

  v5 = 0;
  v6 = *(unsigned int *)a1;
  if ( !(_DWORD)v6 )
  {
    v16 = (_DWORD *)*((_QWORD *)a1 + 1);
    if ( *((_DWORD *)a1 + 1) != 4 )
    {
      WdLogSingleEntry0(1LL);
      WdLogGlobalForLineNumber = 1382;
    }
    v18 = *(_QWORD *)(W32GetSessionState(v6, a2, a3, a4) + 88);
    if ( *(_DWORD *)(v18 + 1124) )
    {
      v5 = *(unsigned __int16 *)(*(_QWORD *)(W32GetSessionState(v18, v17, v19, v20) + 88) + 1080LL);
    }
    *v16 = v5;
    return 0LL;
  }
  v7 = (unsigned int)(v6 - 2);
  if ( !(_DWORD)v7 )
  {
    if ( *((_DWORD *)a1 + 1) == 4 )
    {
      if ( UserIsConsoleConnection(v7, a2, a3) )
      {
        **((_DWORD **)a1 + 1) = 0;
      }
      else
      {
        **((_DWORD **)a1 + 1) = (unsigned int)UserIsRemoteAndNotDisconnectConnection(v9, v8, v10) != 0 ? 2 : 0xFFFF;
      }
      return 0LL;
    }
    return 3221225485LL;
  }
  if ( (_DWORD)v7 == 1 )
  {
    if ( *((_DWORD *)a1 + 1) == 1 )
    {
      **((_BYTE **)a1 + 1) = UserIsTtmEnabled();
      return 0LL;
    }
    return 3221225485LL;
  }
  v12 = *(__int64 (**)(void))(*(_QWORD *)(W32GetWin32kBaseApiSetTable(v7, a2) + 24) + 432LL);
  if ( !v12 )
  {
    return 3221225659LL;
  }
  result = v12();
  if ( (int)result >= 0 )
  {
    v15 = *(__int64 (__fastcall **)(struct _DXGK_QUERY_WIN32_INFO *))(*(_QWORD *)(W32GetWin32kBaseApiSetTable(v14, v13)
                                                                                + 24)
                                                                    + 440LL);
    if ( v15 )
    {
      return v15(a1);
    }
    return 3221225659LL;
  }
  return result;
}
