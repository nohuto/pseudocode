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
  __int64 v3; // rcx
  _BYTE *v4; // rdx
  _OWORD *v5; // rax
  wchar_t *v6; // rcx
  __int64 v7; // rdi
  __int64 v8; // rdx
  __int64 ProcessWindowStation; // rax
  int ImeInfo; // ebx
  _OWORD *v11; // rcx
  wchar_t *v12; // rdx
  __int64 v15[3]; // [rsp+28h] [rbp-190h] BYREF
  wchar_t v16[176]; // [rsp+40h] [rbp-178h] BYREF

  memset_0(v16, 0, sizeof(v16));
  EnterLeaveCritShared::EnterLeaveCritShared(v15, 1LL);
  if ( (**(_DWORD **)(W32GetUserSessionState(v3) + 21056) & 4) != 0 )
  {
    v4 = (_BYTE *)a1;
    if ( a1 >= MmUserProbeAddress )
    {
      v4 = (_BYTE *)MmUserProbeAddress;
    }
    *v4 = *v4;
    v4[351] = v4[351];
    v5 = (_OWORD *)a1;
    v6 = v16;
    v7 = 2LL;
    v8 = 2LL;
    do
    {
      *(_OWORD *)v6 = *v5;
      *((_OWORD *)v6 + 1) = v5[1];
      *((_OWORD *)v6 + 2) = v5[2];
      *((_OWORD *)v6 + 3) = v5[3];
      *((_OWORD *)v6 + 4) = v5[4];
      *((_OWORD *)v6 + 5) = v5[5];
      *((_OWORD *)v6 + 6) = v5[6];
      v6 += 64;
      *((_OWORD *)v6 - 1) = v5[7];
      v5 += 8;
      --v8;
    }
    while ( v8 );
    *(_OWORD *)v6 = *v5;
    *((_OWORD *)v6 + 1) = v5[1];
    *((_OWORD *)v6 + 2) = v5[2];
    *((_OWORD *)v6 + 3) = v5[3];
    *((_OWORD *)v6 + 4) = v5[4];
    *((_OWORD *)v6 + 5) = v5[5];
    ProcessWindowStation = GetProcessWindowStation(0LL);
    ImeInfo = GetImeInfoEx(ProcessWindowStation, v16, a2);
    LODWORD(v15[0]) = ImeInfo;
    v11 = (_OWORD *)a1;
    v12 = v16;
    do
    {
      *v11 = *(_OWORD *)v12;
      v11[1] = *((_OWORD *)v12 + 1);
      v11[2] = *((_OWORD *)v12 + 2);
      v11[3] = *((_OWORD *)v12 + 3);
      v11[4] = *((_OWORD *)v12 + 4);
      v11[5] = *((_OWORD *)v12 + 5);
      v11[6] = *((_OWORD *)v12 + 6);
      v11 += 8;
      *(v11 - 1) = *((_OWORD *)v12 + 7);
      v12 += 64;
      --v7;
    }
    while ( v7 );
    *v11 = *(_OWORD *)v12;
    v11[1] = *((_OWORD *)v12 + 1);
    v11[2] = *((_OWORD *)v12 + 2);
    v11[3] = *((_OWORD *)v12 + 3);
    v11[4] = *((_OWORD *)v12 + 4);
    v11[5] = *((_OWORD *)v12 + 5);
  }
  else
  {
    UserSetLastError(120);
    ImeInfo = 0;
  }
  UserSessionSwitchLeaveCrit(v11, v12);
  return ImeInfo;
}
