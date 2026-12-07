/*
 * XREFs of EQoSpReportUrlApplicationCollision
 * Callers:
 *     EQoSCleanupPolicyTablesOnModuleStop
 *     EQoSProcessPolicyChangeNotification
 * Callees:
 *     McTemplateK0qqq_EtwWriteTransfer
 *     RtlULongLongMult
 */

int EQoSpReportUrlApplicationCollision()
{
  unsigned __int128 v0; // rax
  int v1; // edi
  __int32 v2; // esi
  ULONGLONG v3; // rbp
  ULONG TimeIncrement; // eax
  NTSTATUS v5; // eax
  ULONGLONG v6; // rcx
  unsigned __int64 v7; // rcx
  unsigned int v8; // ecx
  _UNKNOWN *retaddr; // [rsp+38h] [rbp+0h] BYREF
  ULONGLONG pullResult; // [rsp+40h] [rbp+8h] BYREF

  *(_QWORD *)&v0 = &retaddr;
  v1 = 0;
  v2 = _InterlockedExchange(&EQoSPolicyUrlApplicationCollisions, 0);
  v3 = _InterlockedExchange64(&EQoSpPolicyUrlApplicationCollisionsLastCheckpoint, SharedUserData.TickCountQuad);
  pullResult = v3;
  if ( v2 )
  {
    TimeIncrement = KeQueryTimeIncrement();
    v5 = RtlULongLongMult(SharedUserData.TickCountQuad - v3, TimeIncrement, &pullResult);
    v6 = pullResult;
    if ( v5 < 0 )
    {
      v6 = -1LL;
    }
    v0 = v6 * (unsigned __int128)0xE5109EC205D7BEA7uLL;
    v7 = *((_QWORD *)&v0 + 1) >> 29;
    if ( *((_QWORD *)&v0 + 1) >> 29 )
    {
      *((_QWORD *)&v0 + 1) = v7 / 0x3C;
      if ( v7 / 0x3C > 0xFFFFFFFF )
      {
        DWORD2(v0) = -1;
      }
      v1 = DWORD2(v0);
      LODWORD(v0) = 60 * ((unsigned int)v7 / 0x3C);
      v8 = (unsigned int)v7 % 0x3C;
    }
    else
    {
      LOBYTE(v8) = 1;
    }
    if ( (Microsoft_Windows_EQoSEnableBits & 2) != 0 )
    {
      LODWORD(v0) = McTemplateK0qqq_EtwWriteTransfer(
                      EQOS_EVENT_PROVIDER_Context,
                      &UrlQosApplicationConflictInfo,
                      0LL,
                      v1,
                      v8,
                      v2);
    }
  }
  return v0;
}
