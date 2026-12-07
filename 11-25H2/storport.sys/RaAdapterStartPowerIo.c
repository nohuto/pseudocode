/*
 * XREFs of RaAdapterStartPowerIo
 * Callers:
 *     RaidPowerPassToMiniPort
 * Callees:
 *     RaidAdapterPostScatterGatherExecute
 *     RaidAdapterRaiseIrqlAndExecuteXrb
 *     RaidXrbDeallocateResources
 *     RaidZeroXrb
 *     WPP_SF_qqD
 */

__int64 __fastcall RaAdapterStartPowerIo(__int64 a1, __int64 a2, __int64 a3, __int64 a4, __int64 a5)
{
  __int64 v5; // rbx
  __int64 v7; // rsi
  __int64 v10; // r15
  char v11; // al
  __int64 v12; // rax
  __int64 v13; // rcx
  int v14; // r8d
  int v15; // eax
  unsigned int v16; // ebp

  v5 = *(_QWORD *)(a4 + 16);
  v7 = *(_QWORD *)(a1 + 64);
  v10 = 0LL;
  RaidZeroXrb(v5, a2, 0, 0LL);
  v11 = *(_BYTE *)(v5 + 16);
  *(_QWORD *)(v5 + 104) = 0LL;
  *(_QWORD *)(v5 + 160) = a2;
  *(_BYTE *)(v5 + 16) = v11 & 0xE3 | 4;
  *(_QWORD *)(v5 + 168) = a3;
  *(_QWORD *)(v5 + 216) = v7;
  if ( *(_BYTE *)(a3 + 2) == 40 )
  {
    v10 = a3;
    *(_QWORD *)(v5 + 176) = *(_QWORD *)(a3 + 80);
    *(_QWORD *)(v5 + 184) = *(_QWORD *)(a3 + 64);
    *(_QWORD *)(a3 + 96) = v5;
    *(_QWORD *)(a3 + 80) = a2;
  }
  else
  {
    *(_QWORD *)(v5 + 176) = *(_QWORD *)(a3 + 48);
    *(_QWORD *)(v5 + 184) = *(_QWORD *)(a3 + 24);
    *(_QWORD *)(a3 + 48) = v5;
  }
  v12 = 316LL;
  v13 = *(_QWORD *)(a4 + 8);
  v14 = *(_DWORD *)v7;
  if ( *(_BYTE *)(a3 + 2) == 40 )
  {
    if ( v14 != 1314275652 )
    {
      v12 = 524LL;
    }
    if ( ((*(_DWORD *)(v12 + v7) + 7) & 0xFFFFFFF8) != 0 )
    {
      *(_QWORD *)(a3 + 104) = v13;
    }
  }
  else
  {
    if ( v14 != 1314275652 )
    {
      v12 = 524LL;
    }
    if ( ((*(_DWORD *)(v12 + v7) + 7) & 0xFFFFFFF8) != 0 )
    {
      *(_QWORD *)(a3 + 56) = v13;
    }
  }
  *(_QWORD *)(v5 + 656) = a5;
  if ( *(_BYTE *)(v7 + 4370) )
  {
    v15 = RaidAdapterRaiseIrqlAndExecuteXrb(v7, v5);
  }
  else
  {
    v15 = RaidAdapterPostScatterGatherExecute(v7, v5);
  }
  v16 = v15;
  if ( v15 < 0 )
  {
    if ( *(_BYTE *)(a3 + 2) == 40 )
    {
      *(_QWORD *)(v10 + 64) = *(_QWORD *)(v5 + 184);
    }
    else
    {
      *(_QWORD *)(a3 + 48) = *(_QWORD *)(v5 + 176);
      *(_QWORD *)(a3 + 24) = *(_QWORD *)(v5 + 184);
    }
    RaidXrbDeallocateResources(v5, 0);
    if ( WPP_GLOBAL_Control != (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
      && (WPP_GLOBAL_Control->Flags[0] & 4) != 0
      && WPP_GLOBAL_Control->Level >= 2u )
    {
      WPP_SF_qqD(
        WPP_GLOBAL_Control->Logger,
        0xAu,
        (__int64)&WPP_a72b83c4ac7d389d7fad6bf0a0766a47_Traceguids,
        v7,
        a2,
        *(_DWORD *)(a2 + 48));
    }
  }
  return v16;
}
