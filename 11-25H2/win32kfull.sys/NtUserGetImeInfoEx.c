/*
 * XREFs of NtUserGetImeInfoEx
 * Callers:
 *     <none>
 * Callees:
 *     ??0EnterLeaveCritShared@@QEAA@W4HandleToObjILCheck@@@Z
 *     ?GetImeInfoEx@@YAHPEAUtagWINDOWSTATION@@PEAUtagIMEINFOEX@@W4_IMEINFOEXCLASS@@@Z
 *     __security_check_cookie
 *     _GetProcessWindowStation
 *     memset_0
 *     UserSetLastError
 */

__int64 __fastcall NtUserGetImeInfoEx(ULONG64 a1, int a2)
{
  __int64 v3; // rdx
  __int64 v4; // rcx
  _BYTE *v5; // rdx
  _OWORD *v6; // rax
  wchar_t *v7; // rcx
  __int64 v8; // rdi
  __int64 v9; // rdx
  __int64 ProcessWindowStation; // rax
  int ImeInfo; // ebx
  _OWORD *v12; // rcx
  wchar_t *v13; // rdx
  __int64 v16[3]; // [rsp+28h] [rbp-190h] BYREF
  wchar_t v17[176]; // [rsp+40h] [rbp-178h] BYREF

  memset_0(v17, 0, sizeof(v17));
  EnterLeaveCritShared::EnterLeaveCritShared(v16, 1LL);
  if ( (**(_DWORD **)(W32GetUserSessionState(v4, v3) + 21056) & 4) != 0 )
  {
    v5 = (_BYTE *)a1;
    if ( a1 >= MmUserProbeAddress )
    {
      v5 = (_BYTE *)MmUserProbeAddress;
    }
    *v5 = *v5;
    v5[351] = v5[351];
    v6 = (_OWORD *)a1;
    v7 = v17;
    v8 = 2LL;
    v9 = 2LL;
    do
    {
      *(_OWORD *)v7 = *v6;
      *((_OWORD *)v7 + 1) = v6[1];
      *((_OWORD *)v7 + 2) = v6[2];
      *((_OWORD *)v7 + 3) = v6[3];
      *((_OWORD *)v7 + 4) = v6[4];
      *((_OWORD *)v7 + 5) = v6[5];
      *((_OWORD *)v7 + 6) = v6[6];
      v7 += 64;
      *((_OWORD *)v7 - 1) = v6[7];
      v6 += 8;
      --v9;
    }
    while ( v9 );
    *(_OWORD *)v7 = *v6;
    *((_OWORD *)v7 + 1) = v6[1];
    *((_OWORD *)v7 + 2) = v6[2];
    *((_OWORD *)v7 + 3) = v6[3];
    *((_OWORD *)v7 + 4) = v6[4];
    *((_OWORD *)v7 + 5) = v6[5];
    ProcessWindowStation = GetProcessWindowStation(0LL);
    ImeInfo = GetImeInfoEx(ProcessWindowStation, v17, a2);
    LODWORD(v16[0]) = ImeInfo;
    v12 = (_OWORD *)a1;
    v13 = v17;
    do
    {
      *v12 = *(_OWORD *)v13;
      v12[1] = *((_OWORD *)v13 + 1);
      v12[2] = *((_OWORD *)v13 + 2);
      v12[3] = *((_OWORD *)v13 + 3);
      v12[4] = *((_OWORD *)v13 + 4);
      v12[5] = *((_OWORD *)v13 + 5);
      v12[6] = *((_OWORD *)v13 + 6);
      v12 += 8;
      *(v12 - 1) = *((_OWORD *)v13 + 7);
      v13 += 64;
      --v8;
    }
    while ( v8 );
    *v12 = *(_OWORD *)v13;
    v12[1] = *((_OWORD *)v13 + 1);
    v12[2] = *((_OWORD *)v13 + 2);
    v12[3] = *((_OWORD *)v13 + 3);
    v12[4] = *((_OWORD *)v13 + 4);
    v12[5] = *((_OWORD *)v13 + 5);
  }
  else
  {
    UserSetLastError(120);
    ImeInfo = 0;
  }
  UserSessionSwitchLeaveCrit(v12, v13);
  return ImeInfo;
}
