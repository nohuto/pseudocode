/*
 * XREFs of StorResetMFND
 * Callers:
 *     RaidAdapterReconfigureMFND
 * Callees:
 *     memset_0
 *     StorIsMFNDSupported
 *     StorMFNDAttemptSwitchToAdminPrivilege
 *     StorMFNDAttemptSwitchToUserPrivilege
 *     StorSendMFNDCommand
 */

__int64 __fastcall StorResetMFND(__int64 a1, char a2, _DWORD *a3)
{
  __int64 v6; // rcx
  int v8; // ebx
  char v9; // [rsp+28h] [rbp-80h]
  _OWORD v10[3]; // [rsp+60h] [rbp-48h] BYREF
  char v11; // [rsp+98h] [rbp-10h]
  unsigned int v12; // [rsp+9Ch] [rbp-Ch]

  memset_0(v10, 0, 0x40uLL);
  if ( !StorIsMFNDSupported(a1) )
  {
    return 3221225659LL;
  }
  v8 = StorMFNDAttemptSwitchToAdminPrivilege(v6);
  if ( v8 >= 0 )
  {
    LOBYTE(v12) = 3;
    v12 = v12 & 0xF0FFFFFF | 0x1000000;
    LODWORD(v10[0]) = 209;
    v11 = a2;
    v8 = StorSendMFNDCommand(a1, 0LL, 0LL, 0, v10, v9, 0, 1, 0x3Cu, 0LL, a3);
  }
  StorMFNDAttemptSwitchToUserPrivilege(a1);
  return (unsigned int)v8;
}
