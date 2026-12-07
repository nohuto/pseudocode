/*
 * XREFs of Bulk_ProcessTransferCompletion
 * Callers:
 *     Bulk_WdfEvtDpcForTransferCompletion
 *     Bulk_WdfEvtWorkItemForTransferCompletion
 * Callees:
 *     _guard_dispatch_icall
 *     Bulk_CompleteTransfers
 *     TR_TransfersReclaimed
 *     WPP_RECORDER_SF_ddL
 */

void __fastcall Bulk_ProcessTransferCompletion(__int64 a1)
{
  __int64 v1; // rbx
  KIRQL v2; // al
  bool v3; // zf
  char v4; // bp
  __int64 v5; // rdi
  KIRQL v6; // al
  int v7; // edx
  __int64 v8; // rcx
  char v9[4]; // [rsp+28h] [rbp-50h]
  char v10[4]; // [rsp+30h] [rbp-48h]
  char v11[4]; // [rsp+38h] [rbp-40h]
  _OWORD v12[3]; // [rsp+40h] [rbp-38h] BYREF

  v12[0] = 0LL;
  v1 = (*(__int64 (__fastcall **)(PWDF_DRIVER_GLOBALS, __int64, void *))(WdfFunctions_01033 + 1616))(
         WdfDriverGlobals,
         a1,
         off_140070270);
  *((_QWORD *)&v12[0] + 1) = v12;
  *(_QWORD *)&v12[0] = v12;
  v2 = KeAcquireSpinLockRaiseToDpc((PKSPIN_LOCK)(v1 + 96));
  v3 = *(_BYTE *)(v1 + 336) == 0;
  *(_BYTE *)(v1 + 104) = v2;
  if ( v3 )
  {
    v4 = 0;
    *(_BYTE *)(v1 + 336) = 1;
    v5 = v1 + 408;
    do
    {
      if ( *(_QWORD *)v5 != v5 )
      {
        **((_QWORD **)&v12[0] + 1) = *(_QWORD *)v5;
        *(_QWORD *)(*(_QWORD *)v5 + 8LL) = *((_QWORD *)&v12[0] + 1);
        **(_QWORD **)(v1 + 416) = v12;
        *((_QWORD *)&v12[0] + 1) = *(_QWORD *)(v1 + 416);
        *(_QWORD *)(v1 + 416) = v5;
        *(_QWORD *)v5 = v5;
      }
      KeReleaseSpinLock((PKSPIN_LOCK)(v1 + 96), *(_BYTE *)(v1 + 104));
      Bulk_CompleteTransfers(v1, v12);
      v6 = KeAcquireSpinLockRaiseToDpc((PKSPIN_LOCK)(v1 + 96));
      *(_BYTE *)(v1 + 104) = v6;
    }
    while ( *(_QWORD *)v5 != v5 );
    v7 = *(_DWORD *)(v1 + 332);
    if ( (v7 & 0x40) != 0 && *(_QWORD *)(v1 + 376) == v1 + 376 && *(_QWORD *)(v1 + 392) == v1 + 392 )
    {
      v4 = 1;
      *(_DWORD *)(v1 + 332) = v7 & 0xFFFFFFBF;
    }
    *(_BYTE *)(v1 + 336) = 0;
    KeReleaseSpinLock((PKSPIN_LOCK)(v1 + 96), v6);
    if ( v4 )
    {
      if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
      {
        if ( WPP_GLOBAL_Control->AutoLogVerboseEnabled )
        {
          v8 = *(_QWORD *)(v1 + 56);
          *(_DWORD *)v11 = *(_DWORD *)(v1 + 64);
          *(_DWORD *)v10 = *(_DWORD *)(v8 + 160);
          *(_DWORD *)v9 = *(unsigned __int8 *)(*(_QWORD *)(v1 + 48) + 143LL);
          WPP_RECORDER_SF_ddL(
            *(PVOID *)(v8 + 88),
            5u,
            0xEu,
            0x10u,
            (LPGUID)&WPP_0bd5082071343ce5f74f657d45a33615_Traceguids,
            *(_DWORD *)v9,
            *(_DWORD *)v10,
            *(_DWORD *)v11);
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
