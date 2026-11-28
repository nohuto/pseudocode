/*
 * XREFs of IppUpdateRouteDgdState @ 0x1400AB430
 * Callers:
 *     IppGetRouteState @ 0x14000FD50 (IppGetRouteState.c)
 *     IppCommitSetAllRouteParameters @ 0x140095378 (IppCommitSetAllRouteParameters.c)
 *     IpNlpConfirmForwardReachability @ 0x1400AB0E0 (IpNlpConfirmForwardReachability.c)
 *     IpNlpSuspectPathReachability @ 0x14013DA40 (IpNlpSuspectPathReachability.c)
 *     IppSetAllRouteState @ 0x14017A104 (IppSetAllRouteState.c)
 * Callees:
 *     IppNotifyRouteChange @ 0x14003C55C (IppNotifyRouteChange.c)
 *     IppLogRouteDgdStateChange @ 0x1400AB550 (IppLogRouteDgdStateChange.c)
 */

__int64 __fastcall IppUpdateRouteDgdState(__int64 a1, int a2, char a3, char a4, int a5)
{
  int v5; // edi
  int v7; // ebp
  int v9; // r8d
  int v10; // r10d
  int v11; // r11d
  __int64 v12; // rdx
  __int64 v13; // rax
  __int64 result; // rax
  int v15; // r8d

  v5 = *(_DWORD *)(a1 + 132);
  v7 = *(_DWORD *)(a1 + 136);
  v9 = *(_DWORD *)(a1 + 144);
  v10 = *(_DWORD *)(a1 + 148);
  v11 = *(_DWORD *)(a1 + 152);
  *(_DWORD *)(a1 + 132) = a2;
  v12 = (MEMORY[0xFFFFF78000000008] / 0x2710uLL * (unsigned __int128)0x624DD2F1A9FBE77uLL) >> 64;
  v13 = *(unsigned int *)(a1 + 132);
  *(_DWORD *)(a1 + 136) = (v12 + ((MEMORY[0xFFFFF78000000008] / 0x2710uLL - v12) >> 1)) >> 8;
  if ( (_DWORD)v13 )
  {
    if ( (_DWORD)v13 == 2 )
      _InterlockedExchange((volatile __int32 *)(a1 + 152), 0);
  }
  else if ( a4 )
  {
    *(_QWORD *)(a1 + 144) = v13;
    *(_BYTE *)(a1 + 156) = 0;
  }
  else
  {
    *(_BYTE *)(a1 + 156) = 1;
  }
  result = IppLogRouteDgdStateChange(a1, v5, v11, v10, v9, v7, a5);
  if ( a3 )
  {
    result = *(unsigned int *)(a1 + 132);
    if ( v5 != (_DWORD)result && (!(_DWORD)result || (_DWORD)result == 1 && !v5) )
    {
      v15 = 2048;
      if ( (_DWORD)result )
        v15 = 1024;
      return IppNotifyRouteChange(a1, 0, v15);
    }
  }
  return result;
}
