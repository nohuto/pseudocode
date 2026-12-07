/*
 * XREFs of StorMFNDChildPFControl
 * Callers:
 *     RaidAdapterMFNDChildPFControl
 * Callees:
 *     memset_0
 *     StorIsMFNDSupported
 *     StorMFNDAttemptSwitchToAdminPrivilege
 *     StorMFNDAttemptSwitchToUserPrivilege
 *     StorSendMFNDCommand
 */

__int64 __fastcall StorMFNDChildPFControl(__int64 a1, int a2, unsigned __int16 a3, _DWORD *a4)
{
  __int64 v8; // rcx
  int v10; // ebx
  int v11; // ebx
  int v12; // ebx
  int v13; // ebx
  int v14; // esi
  char v15; // [rsp+28h] [rbp-80h]
  _OWORD v16[3]; // [rsp+60h] [rbp-48h] BYREF
  unsigned int v17; // [rsp+9Ch] [rbp-Ch]

  memset_0(v16, 0, 0x40uLL);
  if ( !StorIsMFNDSupported(a1) )
  {
    return 3221225659LL;
  }
  if ( *(_DWORD *)(*(_QWORD *)(a1 + 6160) + 36LL) != 1 )
  {
    return 3221225860LL;
  }
  v10 = a2 - 1;
  if ( !v10 )
  {
    v13 = 0;
    goto LABEL_12;
  }
  v11 = v10 - 1;
  if ( !v11 )
  {
    v13 = 0x10000;
    goto LABEL_12;
  }
  v12 = v11 - 1;
  if ( !v12 )
  {
    v13 = 0x20000;
    goto LABEL_12;
  }
  if ( v12 != 1 )
  {
    return 3221225659LL;
  }
  v13 = 196608;
LABEL_12:
  v14 = StorMFNDAttemptSwitchToAdminPrivilege(v8);
  if ( v14 >= 0 )
  {
    LOBYTE(v17) = 4;
    LODWORD(v16[0]) = 208;
    v17 = v17 & 0xF00000FF | ((v13 | a3) << 8);
    v14 = StorSendMFNDCommand(a1, 0LL, 0LL, 0, v16, v15, 0, 0, 0, 0LL, a4);
  }
  StorMFNDAttemptSwitchToUserPrivilege(a1);
  return (unsigned int)v14;
}
