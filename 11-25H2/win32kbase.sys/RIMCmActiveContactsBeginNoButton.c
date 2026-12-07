/*
 * XREFs of RIMCmActiveContactsBeginNoButton
 * Callers:
 *     rimAbIsPointerSuppressedByOtherDeviceContacts
 *     rimAbSuppressLowerRankActivityForFrame
 *     rimAbSuppressLowerRankActivityInFrame
 *     rimCountContactsToDeliverWithFrame
 *     rimDoProcessAnyPointerDeviceInput
 *     RIMInsertSimulatedKeepAliveStateForActiveContacts
 *     rimStorePointersInHoldingFrame
 *     RIMUpdatePrimaryAndFinalizePointerFlags
 * Callees:
 *     ListTableBegin
 *     ListTableEnd
 *     ListTableIteratorNext
 *     MicrosoftTelemetryAssertTriggeredArgsKM
 */

__int64 __fastcall RIMCmActiveContactsBeginNoButton(__int64 a1, __int64 a2)
{
  __int64 v4; // xmm1_8
  __int64 v5; // rax
  __int128 v6; // xmm1
  __int64 v7; // xmm0_8
  __int64 v8; // rax
  __int64 *v9; // rax
  __int64 v10; // xmm0_8
  __int128 v12; // [rsp+20h] [rbp-30h] BYREF
  __int64 v13; // [rsp+30h] [rbp-20h]
  __int64 v14[3]; // [rsp+38h] [rbp-18h] BYREF

  if ( !*(_DWORD *)(a2 + 1016) )
  {
    MicrosoftTelemetryAssertTriggeredArgsKM("IXPTelAssert", 0x20000, 461);
  }
  ListTableBegin((__int64 *)&v12, a2 + 1008);
  v4 = v13;
  *(_OWORD *)a1 = v12;
  *(_QWORD *)(a1 + 16) = v4;
  if ( !*(_DWORD *)(a2 + 1016) )
  {
    MicrosoftTelemetryAssertTriggeredArgsKM("IXPTelAssert", 0x20000, 470);
  }
  ListTableEnd((__int64)&v12, a2 + 1008);
  if ( (*(_QWORD *)a1 != (_QWORD)v12 || *(_DWORD *)(a1 + 8) != DWORD2(v12) || *(_QWORD *)(a1 + 16) != v13)
    && (*(_DWORD *)(*(_QWORD *)(a1 + 16) + 16LL) & 4) != 0 )
  {
    if ( !*(_DWORD *)(a2 + 1016) )
    {
      MicrosoftTelemetryAssertTriggeredArgsKM("IXPTelAssert", 0x20000, 483);
    }
    if ( *(_QWORD *)a1 != a2 + 1008 )
    {
      MicrosoftTelemetryAssertTriggeredArgsKM("IXPTelAssert", 0x20000, 484);
    }
    v5 = ListTableEnd((__int64)v14, *(_QWORD *)a1);
    v6 = *(_OWORD *)v5;
    v7 = *(_QWORD *)(v5 + 16);
    v8 = *(_QWORD *)v5;
    v13 = v7;
    v12 = v6;
    if ( *(_QWORD *)a1 == v8 && *(_DWORD *)(a1 + 8) == DWORD2(v12) && *(_QWORD *)(a1 + 16) == v13 )
    {
      MicrosoftTelemetryAssertTriggeredArgsKM("IXPTelAssert", 0x20000, 485);
    }
    v9 = ListTableIteratorNext(v14, a1);
    v10 = v9[2];
    *(_OWORD *)a1 = *(_OWORD *)v9;
    *(_QWORD *)(a1 + 16) = v10;
  }
  return a1;
}
