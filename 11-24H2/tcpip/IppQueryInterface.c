/*
 * XREFs of IppQueryInterface @ 0x1400EFF30
 * Callers:
 *     IppQueryUso @ 0x140002CA8 (IppQueryUso.c)
 *     TcpOptionsForSynSend @ 0x140020A00 (TcpOptionsForSynSend.c)
 *     TcpComputeMssOption @ 0x140020CF0 (TcpComputeMssOption.c)
 *     IppNotifyInterfaceChangeToNlClients @ 0x14004F18C (IppNotifyInterfaceChangeToNlClients.c)
 *     IpNlpQueryInterface @ 0x1400EE530 (IpNlpQueryInterface.c)
 * Callees:
 *     <none>
 */

__int64 __fastcall IppQueryInterface(__int64 a1, __int64 a2)
{
  int v2; // r9d
  int v4; // r9d
  bool v5; // al
  unsigned int v6; // edx
  int v7; // eax
  __int64 result; // rax

  v2 = *(_DWORD *)(a1 + 368);
  if ( v2 )
    v4 = v2 - *(unsigned __int16 *)(*(_QWORD *)(*(_QWORD *)a1 + 40LL) + 40LL);
  else
    v4 = 0;
  *(_DWORD *)a2 = v4;
  *(_QWORD *)(a2 + 16) = a1 + 824;
  *(_QWORD *)(a2 + 24) = a1 + 840;
  *(_QWORD *)(a2 + 32) = a1 + 868;
  *(_QWORD *)(a2 + 40) = *(_QWORD *)(a1 + 48);
  v5 = (*(_BYTE *)(a1 + 392) & 0x10) != 0 || *(int *)(*(_QWORD *)(*(_QWORD *)a1 + 40LL) + 19660LL) > 0;
  *(_BYTE *)(a2 + 8) = v5;
  *(_BYTE *)(a2 + 9) = (*(_BYTE *)(a1 + 392) & 0x40) != 0;
  *(_BYTE *)(a2 + 10) = *(_DWORD *)(a1 + 416) != 0;
  v6 = *(_DWORD *)(a1 + 436);
  v7 = v6 >> 1;
  if ( v6 == -1 )
    v7 = -1;
  result = (unsigned int)(1000 * v7);
  *(_DWORD *)(a2 + 4) = result;
  return result;
}
