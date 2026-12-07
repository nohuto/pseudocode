/*
 * XREFs of MiImageProtoChargedCommit
 * Callers:
 *     MiDecommitHandleProtoFormatPte
 * Callees:
 *     MiGetSharedProtosAtDpc
 */

_BOOL8 __fastcall MiImageProtoChargedCommit(__int64 a1, unsigned __int64 a2)
{
  _KPROCESS *Process; // rax
  unsigned __int64 CycleTime; // rdx
  unsigned int v6; // r14d
  __int64 i; // rbx
  int v8; // edi
  unsigned __int64 v9; // rcx
  __int64 *SharedProtosAtDpc; // rax
  unsigned __int64 v12; // rcx

  Process = KeGetCurrentThread()->ApcState.Process;
  CycleTime = Process[1].CycleTime;
  if ( !CycleTime || (Process[3].ActiveGroupsMask.Masks[1] & 0x100000000000LL) != 0 )
  {
    v6 = -1;
  }
  else
  {
    v6 = *(_DWORD *)(CycleTime + 8);
  }
  for ( i = a1 + 128; i; i = *(_QWORD *)(i + 16) )
  {
    v8 = *(_DWORD *)(i + 32);
    v9 = *(_QWORD *)(i + 8);
    if ( a2 < v9 || a2 >= v9 + 8LL * *(unsigned int *)(i + 44) )
    {
      if ( (*(_DWORD *)(i + 32) & 0x20000) == 0 )
      {
        continue;
      }
      if ( (*(_DWORD *)(a1 + 56) & 0x8000000) == 0 )
      {
        continue;
      }
      SharedProtosAtDpc = MiGetSharedProtosAtDpc(a1, v6, i);
      if ( !SharedProtosAtDpc )
      {
        continue;
      }
      v12 = SharedProtosAtDpc[9];
      if ( a2 < v12 || a2 >= v12 + 8LL * *(unsigned int *)(i + 44) )
      {
        continue;
      }
    }
    return (v8 & 0x3Eu) >= 8;
  }
  return 0LL;
}
