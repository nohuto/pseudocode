/*
 * XREFs of Isoch_ProcessTransferCompletion
 * Callers:
 *     Isoch_WdfEvtDpcForTransferCompletion
 *     Isoch_WdfEvtWorkItemForTransferCompletion
 * Callees:
 *     _guard_dispatch_icall
 *     Isoch_CompleteTransfers
 *     Isoch_DoesDriverOwnRequests
 *     TR_TransfersReclaimed
 *     WPP_RECORDER_SF_DD
 */

void __fastcall Isoch_ProcessTransferCompletion(__int64 a1)
{
  __int64 v1; // rbx
  KIRQL v2; // al
  bool v3; // zf
  char v4; // bp
  __int64 v5; // rdi
  KIRQL v6; // al
  __int64 v7; // r8
  __int64 v8; // rdx
  int v9; // edx
  __int64 v10; // rcx
  char v11[4]; // [rsp+28h] [rbp-50h]
  char v12[4]; // [rsp+30h] [rbp-48h]
  _OWORD v13[3]; // [rsp+40h] [rbp-38h] BYREF

  v13[0] = 0LL;
  v1 = (*(__int64 (__fastcall **)(PWDF_DRIVER_GLOBALS, __int64, void *))(WdfFunctions_01033 + 1616))(
         WdfDriverGlobals,
         a1,
         off_140070270);
  *((_QWORD *)&v13[0] + 1) = v13;
  *(_QWORD *)&v13[0] = v13;
  v2 = KeAcquireSpinLockRaiseToDpc((PKSPIN_LOCK)(v1 + 96));
  v3 = *(_BYTE *)(v1 + 340) == 0;
  *(_BYTE *)(v1 + 104) = v2;
  if ( v3 )
  {
    v4 = 0;
    *(_BYTE *)(v1 + 340) = 1;
    v5 = v1 + 424;
    do
    {
      if ( *(_QWORD *)v5 != v5 )
      {
        **((_QWORD **)&v13[0] + 1) = *(_QWORD *)v5;
        *(_QWORD *)(*(_QWORD *)v5 + 8LL) = *((_QWORD *)&v13[0] + 1);
        **(_QWORD **)(v1 + 432) = v13;
        *((_QWORD *)&v13[0] + 1) = *(_QWORD *)(v1 + 432);
        *(_QWORD *)(v1 + 432) = v5;
        *(_QWORD *)v5 = v5;
      }
      KeReleaseSpinLock((PKSPIN_LOCK)(v1 + 96), *(_BYTE *)(v1 + 104));
      Isoch_CompleteTransfers(v1, v13);
      v6 = KeAcquireSpinLockRaiseToDpc((PKSPIN_LOCK)(v1 + 96));
      *(_BYTE *)(v1 + 104) = v6;
      LOBYTE(v7) = v6;
    }
    while ( *(_QWORD *)v5 != v5 );
    v8 = *(unsigned int *)(v1 + 336);
    if ( (v8 & 8) != 0 && !Isoch_DoesDriverOwnRequests((_QWORD *)v1, v8, v7) )
    {
      v4 = 1;
      *(_DWORD *)(v1 + 336) = v9 & 0xFFFFFFF7;
    }
    *(_BYTE *)(v1 + 340) = 0;
    KeReleaseSpinLock((PKSPIN_LOCK)(v1 + 96), v7);
    if ( v4 )
    {
      if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
      {
        if ( WPP_GLOBAL_Control->AutoLogVerboseEnabled )
        {
          v10 = *(_QWORD *)(v1 + 56);
          *(_DWORD *)v12 = *(_DWORD *)(v10 + 160);
          *(_DWORD *)v11 = *(unsigned __int8 *)(*(_QWORD *)(v1 + 48) + 143LL);
          WPP_RECORDER_SF_DD(
            *(PVOID *)(v10 + 88),
            5u,
            0xEu,
            0x2Bu,
            (LPGUID)&WPP_b80ab209778234705416705b8c3a36dd_Traceguids,
            *(_DWORD *)v11,
            *(_DWORD *)v12);
        }
      }
      TR_TransfersReclaimed(v1);
    }
  }
  else
  {
    KeReleaseSpinLock((PKSPIN_LOCK)(v1 + 96), v2);
  }
}
