/*
 * XREFs of StorMFNDNSPageMapControl
 * Callers:
 *     RaidAdapterMFNDNameSpacePageMapControl
 * Callees:
 *     memset_0
 *     StorIsMFNDSupported
 *     StorMFNDAttemptSwitchToAdminPrivilege
 *     StorMFNDAttemptSwitchToUserPrivilege
 *     StorSendMFNDCommand
 */

__int64 __fastcall StorMFNDNSPageMapControl(__int64 a1, unsigned __int16 a2, int a3, _DWORD *a4)
{
  int v4; // r14d
  __int64 v8; // rcx
  int v10; // ebx
  int v11; // ebx
  int v12; // ebx
  int v13; // esi
  char v14; // [rsp+28h] [rbp-80h]
  _OWORD v15[3]; // [rsp+60h] [rbp-48h] BYREF
  unsigned int v16; // [rsp+9Ch] [rbp-Ch]

  v4 = a2;
  memset_0(v15, 0, 0x40uLL);
  if ( !StorIsMFNDSupported(a1) )
  {
    return 3221225659LL;
  }
  if ( *(_DWORD *)(*(_QWORD *)(a1 + 6160) + 36LL) != 1 )
  {
    return 3221225860LL;
  }
  v10 = a3 - 1;
  if ( !v10 )
  {
    v12 = 0;
    goto LABEL_10;
  }
  v11 = v10 - 1;
  if ( !v11 )
  {
    v12 = 256;
    goto LABEL_10;
  }
  if ( v11 != 1 )
  {
    return 3221225659LL;
  }
  v12 = 512;
LABEL_10:
  v13 = StorMFNDAttemptSwitchToAdminPrivilege(v8);
  if ( v13 >= 0 )
  {
    LOBYTE(v16) = 8;
    v16 = v12 | v16 & 0xFFFFF0FF;
    LODWORD(v15[0]) = 208;
    DWORD1(v15[0]) = v4;
    v13 = StorSendMFNDCommand(a1, 0LL, 0LL, 0, v15, v14, 0, 0, 0, 0LL, a4);
  }
  StorMFNDAttemptSwitchToUserPrivilege(a1);
  return (unsigned int)v13;
}
