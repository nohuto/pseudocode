/*
 * XREFs of WfpProcessInTransportStackIndicationFast @ 0x1400C0370
 * Callers:
 *     WfpProcessInTransportStackIndication @ 0x14007C9C4 (WfpProcessInTransportStackIndication.c)
 * Callees:
 *     WfpReportInetAction @ 0x140069550 (WfpReportInetAction.c)
 *     WfpReleaseSmallWriteLock @ 0x1400BE144 (WfpReleaseSmallWriteLock.c)
 *     WfpAcquireSpinLock @ 0x1400C082C (WfpAcquireSpinLock.c)
 *     MarshalInTransportLayerAuditV2 @ 0x1400C08BC (MarshalInTransportLayerAuditV2.c)
 *     MarshalOutTransportLayerAuditV2 @ 0x1400C0970 (MarshalOutTransportLayerAuditV2.c)
 *     __security_check_cookie @ 0x1401B6F90 (__security_check_cookie.c)
 *     memset @ 0x1401B7600 (memset.c)
 */

__int64 __fastcall WfpProcessInTransportStackIndicationFast(
        __int64 a1,
        __int16 a2,
        __int16 a3,
        __int16 a4,
        int a5,
        int a6,
        __int64 a7)
{
  __int64 v7; // rdi
  unsigned int v12; // ebx
  int v13; // eax
  __int64 v15; // rcx
  unsigned __int16 v16; // [rsp+20h] [rbp-A1h] BYREF
  int v17; // [rsp+22h] [rbp-9Fh]
  __int16 v18; // [rsp+26h] [rbp-9Bh]
  __int64 v19; // [rsp+28h] [rbp-99h]
  __int64 v20; // [rsp+30h] [rbp-91h]
  __int64 v21; // [rsp+38h] [rbp-89h]
  __int64 v22; // [rsp+40h] [rbp-81h]
  __int16 v23; // [rsp+48h] [rbp-79h]
  __int16 v24; // [rsp+4Ah] [rbp-77h]
  __int16 v25; // [rsp+4Ch] [rbp-75h]
  __int16 v26; // [rsp+4Eh] [rbp-73h]
  int v27; // [rsp+50h] [rbp-71h]
  __int64 v28; // [rsp+54h] [rbp-6Dh]
  int v29; // [rsp+5Ch] [rbp-65h]
  int v30; // [rsp+60h] [rbp-61h]
  __int64 v31; // [rsp+64h] [rbp-5Dh]
  int v32; // [rsp+6Ch] [rbp-55h]
  struct _KLOCK_QUEUE_HANDLE LockHandle; // [rsp+70h] [rbp-51h] BYREF
  __int128 v34; // [rsp+88h] [rbp-39h] BYREF
  __int128 v35; // [rsp+98h] [rbp-29h]
  int v36; // [rsp+A8h] [rbp-19h]

  v7 = a7;
  v36 = 0;
  v17 = 0;
  v18 = 0;
  v12 = 0;
  v34 = 0LL;
  v35 = 0LL;
  if ( (unsigned int)KfdIsLayerEmpty(78LL) )
    return 1LL;
  v19 = *(_QWORD *)(a1 + 8);
  v27 = a5;
  v17 = 0;
  v18 = 0;
  v22 = 0LL;
  v26 = 0;
  v28 = 0LL;
  v29 = 0;
  v31 = 0LL;
  v32 = 0;
  v20 = a7;
  v30 = 1;
  v21 = a1;
  v16 = 78;
  v23 = a2;
  v24 = a3;
  v25 = a4;
  if ( a7 )
  {
    if ( (*(_DWORD *)(a7 + 40) == 6 && (*(_DWORD *)(a7 + 48) & 0x10) == 0 || (v7 = *(_QWORD *)(a7 + 496)) != 0)
      && *(_DWORD *)(v7 + 680) == 1 )
    {
      v30 = 3;
    }
  }
  v13 = KfdClassify2(&v16, &v34);
  if ( !v13 )
  {
    if ( (_DWORD)v34 == 4097 )
      v12 = 2 * (BYTE12(v35) & 1);
    else
      v12 = 1;
  }
  memset(&LockHandle, 0, sizeof(LockHandle));
  if ( v13 < 0 || (_DWORD)v34 == 4097 )
  {
    WfpAcquireSpinLock(&gWfpAudit, &LockHandle);
    memset(&dword_140230A88, 0, 0x378uLL);
    dword_140230A88 = 1;
    qword_140230BA0 = v35 & 0xFFFFFFFFFFFFLL;
    qword_140230B90 = v16;
    word_140230BE0 = 16;
    dword_140230BA8 = 5152;
    byte_140230D48 = 1;
    if ( v16 == 78 )
    {
      MarshalInTransportLayerAuditV2(&v16, &dword_140230A88);
    }
    else if ( v16 == 79 )
    {
      MarshalOutTransportLayerAuditV2(&v16, &dword_140230A88);
    }
    KfdAuditEvent(&dword_140230A88);
    KfdDiagnoseEvent(&dword_140230A88);
    WfpReleaseSmallWriteLock(v15, &LockHandle);
  }
  if ( v12 != 1 )
    WfpReportInetAction(v12, (int)"WfpProcessInTransportStackIndicationFast", 7966);
  return v12;
}
