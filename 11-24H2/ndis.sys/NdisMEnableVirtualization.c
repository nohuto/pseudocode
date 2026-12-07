/*
 * XREFs of NdisMEnableVirtualization
 * Callers:
 *     <none>
 * Callees:
 *     _guard_dispatch_icall
 *     WPP_RECORDER_SF_q
 *     WPP_RECORDER_SF_qL
 */

// local variable allocation has failed, the output may be wrong!
NDIS_STATUS NdisMEnableVirtualization(
        NDIS_HANDLE NdisMiniportHandle,
        USHORT NumVFs,
        BOOLEAN EnableVFMigration,
        BOOLEAN EnableMigrationInterrupt,
        BOOLEAN EnableVirtualization)
{
  __int64 (__fastcall *v9)(__int64, _QWORD, __int64, __int64, int); // rax
  __int64 v10; // rcx
  NDIS_STATUS v11; // ebx
  __int64 v12; // r9
  __int64 v13; // r8
  int MessageGuid; // [rsp+20h] [rbp-38h]

  if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
  {
    WPP_RECORDER_SF_q(
      WPP_GLOBAL_Control->AutoLogContext,
      4u,
      0x1Au,
      0x7Cu,
      (LPGUID)&WPP_86fb1f296b743fa3f80eb9b2342d7b40_Traceguids,
      NdisMiniportHandle);
  }
  v9 = (__int64 (__fastcall *)(__int64, _QWORD, __int64, __int64, int))*((_QWORD *)NdisMiniportHandle + 600);
  if ( v9 && (v10 = *((_QWORD *)NdisMiniportHandle + 603)) != 0 )
  {
    if ( EnableVirtualization || !NumVFs )
    {
      LOBYTE(MessageGuid) = EnableVirtualization;
      LOBYTE(v12) = EnableMigrationInterrupt;
      LOBYTE(v13) = EnableVFMigration;
      v11 = v9(v10, NumVFs, v13, v12, MessageGuid);
    }
    else
    {
      v11 = -1073741811;
    }
  }
  else
  {
    v11 = -1073741637;
  }
  if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
  {
    WPP_RECORDER_SF_qL(
      WPP_GLOBAL_Control->AutoLogContext,
      4u,
      0x1Au,
      0x7Du,
      (LPGUID)&WPP_86fb1f296b743fa3f80eb9b2342d7b40_Traceguids,
      NdisMiniportHandle,
      v11);
  }
  return v11;
}
