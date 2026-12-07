/*
 * XREFs of PspPrepareSystemDllInitBlock
 * Callers:
 *     PspAllocateProcess
 *     PspSetupUserProcessAddressSpace
 * Callees:
 *     ExGenRandom
 *     PspGetScpCfgFunctions
 *     PspWow64GetSharedInformation
 *     PsWow64GetProcessNtdllType
 */

__int64 __fastcall PspPrepareSystemDllInitBlock(int a1, __int64 a2)
{
  __int64 v4; // rbx
  unsigned __int64 v5; // r13
  _KPROCESS *Process; // r15
  int ProcessNtdllType; // ecx
  _QWORD *SharedInformation; // rax
  int v9; // ecx
  unsigned __int8 i; // r8
  __int64 *ScpCfgFunctions; // rax
  volatile _KAFFINITY_EX *v13; // rax
  __int16 v14; // ax
  volatile _KAFFINITY_EX *v16; // rax
  volatile _KAFFINITY_EX *ActiveProcessors; // rax
  __int128 v18; // [rsp+28h] [rbp-70h]
  __int64 v19; // [rsp+38h] [rbp-60h]
  __int128 v20; // [rsp+40h] [rbp-58h]
  __int64 v21; // [rsp+50h] [rbp-48h]
  unsigned __int64 v22; // [rsp+A8h] [rbp+10h]
  unsigned __int64 v23; // [rsp+B0h] [rbp+18h]
  unsigned __int64 v24; // [rsp+B8h] [rbp+20h]

  v4 = 0LL;
  v5 = 0LL;
  v22 = 0LL;
  v23 = 0LL;
  v24 = 0LL;
  Process = KeGetCurrentThread()->ApcState.Process;
  if ( a1 )
  {
    if ( a1 == 1 )
    {
      v4 = *((_QWORD *)PspWow64GetSharedInformation(1) + 7);
      ActiveProcessors = KeGetCurrentThread()->ApcState.Process[2].ActiveProcessors;
      v5 = ActiveProcessors[4].StaticBitmap[19];
      v22 = ActiveProcessors[4].StaticBitmap[20];
    }
  }
  else
  {
    v4 = PsNtdllExports;
    v13 = KeGetCurrentThread()->ApcState.Process[2].ActiveProcessors;
    v5 = v13[4].StaticBitmap[15];
    v22 = v13[4].StaticBitmap[16];
    if ( Process[1].ReadyTime )
    {
      v14 = WORD2(Process[3].PerProcessorCycleTimes);
      if ( v14 == 332 || v14 == 452 )
      {
        v16 = KeGetCurrentThread()->ApcState.Process[2].ActiveProcessors;
        v23 = v16[4].StaticBitmap[19];
        v24 = v16[4].StaticBitmap[20];
      }
    }
  }
  if ( a2 )
  {
    v18 = *(_OWORD *)(a2 + 336);
    v19 = *(_QWORD *)(a2 + 352);
    v20 = *(_OWORD *)(a2 + 448);
    v21 = *(_QWORD *)(a2 + 464);
  }
  else
  {
    v18 = 0LL;
    v19 = 0LL;
    v20 = 0LL;
    v21 = 0LL;
  }
  if ( *(_DWORD *)v4 != 296 )
  {
    return 3221225561LL;
  }
  *(_QWORD *)(v4 + 16) = PspSystemDlls[0][7];
  ProcessNtdllType = PsWow64GetProcessNtdllType((__int64)Process);
  if ( !ProcessNtdllType )
  {
    ProcessNtdllType = 1;
  }
  SharedInformation = PspWow64GetSharedInformation(ProcessNtdllType);
  *(_QWORD *)(v4 + 8) = PspSystemDlls[v9][7];
  for ( i = 0; i < 0x10u; ++i )
  {
    *(_QWORD *)(v4 + 8LL * i + 24) = SharedInformation[i];
  }
  *(_DWORD *)(v4 + 152) = ExGenRandom(1);
  *(_DWORD *)(v4 + 156) = 0;
  if ( a2 && (*(_BYTE *)(a2 + 17) & 2) != 0 )
  {
    *(_DWORD *)(v4 + 156) |= 1u;
  }
  *(_OWORD *)(v4 + 160) = v18;
  *(_QWORD *)(v4 + 176) = v19;
  *(_OWORD *)(v4 + 216) = v20;
  *(_QWORD *)(v4 + 232) = v21;
  *(_QWORD *)(v4 + 184) = v5;
  *(_QWORD *)(v4 + 192) = v22;
  *(_QWORD *)(v4 + 200) = v23;
  *(_QWORD *)(v4 + 208) = v24;
  if ( !a1 )
  {
    ScpCfgFunctions = PspGetScpCfgFunctions((__int64)Process);
    if ( ScpCfgFunctions )
    {
      *(_QWORD *)(v4 + 240) = *ScpCfgFunctions;
      *(_QWORD *)(v4 + 248) = ScpCfgFunctions[1];
      *(_QWORD *)(v4 + 256) = ScpCfgFunctions[2];
      *(_QWORD *)(v4 + 264) = ScpCfgFunctions[3];
      *(_QWORD *)(v4 + 272) = ScpCfgFunctions[6];
      *(_QWORD *)(v4 + 280) = ScpCfgFunctions[4];
      *(_QWORD *)(v4 + 288) = ScpCfgFunctions[5];
    }
  }
  return 0LL;
}
