/*
 * XREFs of EQoSpReportUrlApplicationCollision @ 0x14016F330
 * Callers:
 *     EQoSCleanupPolicyTablesOnModuleStop @ 0x14016CA2C (EQoSCleanupPolicyTablesOnModuleStop.c)
 *     EQoSProcessPolicyChangeNotification @ 0x140257930 (EQoSProcessPolicyChangeNotification.c)
 * Callees:
 *     McTemplateK0qqq_EtwWriteTransfer @ 0x1400D60A4 (McTemplateK0qqq_EtwWriteTransfer.c)
 *     RtlULongLongMult @ 0x140118744 (RtlULongLongMult.c)
 */

int EQoSpReportUrlApplicationCollision()
{
  unsigned __int128 v0; // rax
  int v1; // edi
  __int64 v2; // rbx
  __int32 v3; // esi
  ULONGLONG v4; // rbp
  ULONG TimeIncrement; // eax
  NTSTATUS v6; // eax
  ULONGLONG v7; // rcx
  unsigned __int64 v8; // rcx
  unsigned int v9; // ecx
  _UNKNOWN *retaddr; // [rsp+38h] [rbp+0h] BYREF
  ULONGLONG pullResult; // [rsp+40h] [rbp+8h] BYREF

  *(_QWORD *)&v0 = &retaddr;
  v1 = 0;
  v2 = MEMORY[0xFFFFF78000000320];
  v3 = _InterlockedExchange(&EQoSPolicyUrlApplicationCollisions, 0);
  v4 = _InterlockedExchange64(&EQoSpPolicyUrlApplicationCollisionsLastCheckpoint, MEMORY[0xFFFFF78000000320]);
  pullResult = v4;
  if ( v3 )
  {
    TimeIncrement = KeQueryTimeIncrement();
    v6 = RtlULongLongMult(v2 - v4, TimeIncrement, &pullResult);
    v7 = pullResult;
    if ( v6 < 0 )
      v7 = -1LL;
    v0 = v7 * (unsigned __int128)0xE5109EC205D7BEA7uLL;
    v8 = *((_QWORD *)&v0 + 1) >> 29;
    if ( *((_QWORD *)&v0 + 1) >> 29 )
    {
      *((_QWORD *)&v0 + 1) = v8 / 0x3C;
      if ( v8 / 0x3C > 0xFFFFFFFF )
        DWORD2(v0) = -1;
      v1 = DWORD2(v0);
      LODWORD(v0) = 60 * ((unsigned int)v8 / 0x3C);
      v9 = (unsigned int)v8 % 0x3C;
    }
    else
    {
      LOBYTE(v9) = 1;
    }
    if ( (Microsoft_Windows_EQoSEnableBits & 2) != 0 )
      LODWORD(v0) = McTemplateK0qqq_EtwWriteTransfer(
                      EQOS_EVENT_PROVIDER_Context,
                      &UrlQosApplicationConflictInfo,
                      0LL,
                      v1,
                      v9,
                      v3);
  }
  return v0;
}
