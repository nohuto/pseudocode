/*
 * XREFs of TlShimInspectTcpTransportReceiveFast @ 0x1400C05E0
 * Callers:
 *     WfpTlShimInspectRecvTcpDatagram @ 0x140058F20 (WfpTlShimInspectRecvTcpDatagram.c)
 * Callees:
 *     WfpReleaseSmallWriteLock @ 0x1400BE144 (WfpReleaseSmallWriteLock.c)
 *     WfpAcquireSpinLock @ 0x1400C082C (WfpAcquireSpinLock.c)
 *     MarshalInTransportLayerAuditV2 @ 0x1400C08BC (MarshalInTransportLayerAuditV2.c)
 *     MarshalOutTransportLayerAuditV2 @ 0x1400C0970 (MarshalOutTransportLayerAuditV2.c)
 *     __security_check_cookie @ 0x1401B6F90 (__security_check_cookie.c)
 *     memset @ 0x1401B7600 (memset.c)
 */

__int64 __fastcall TlShimInspectTcpTransportReceiveFast(__int64 a1, __int16 a2, __int16 a3, __int16 a4, __int64 a5)
{
  __int64 v5; // rbx
  unsigned int v10; // edi
  int v11; // eax
  __int64 v13; // rcx
  unsigned __int16 v14; // [rsp+20h] [rbp-91h] BYREF
  int v15; // [rsp+22h] [rbp-8Fh]
  __int16 v16; // [rsp+26h] [rbp-8Bh]
  __int64 v17; // [rsp+28h] [rbp-89h]
  __int64 v18; // [rsp+30h] [rbp-81h]
  __int64 v19; // [rsp+38h] [rbp-79h]
  __int64 v20; // [rsp+40h] [rbp-71h]
  __int16 v21; // [rsp+48h] [rbp-69h]
  __int16 v22; // [rsp+4Ah] [rbp-67h]
  __int16 v23; // [rsp+4Ch] [rbp-65h]
  __int16 v24; // [rsp+4Eh] [rbp-63h]
  int v25; // [rsp+50h] [rbp-61h]
  __int64 v26; // [rsp+54h] [rbp-5Dh]
  int v27; // [rsp+5Ch] [rbp-55h]
  int v28; // [rsp+60h] [rbp-51h]
  __int64 v29; // [rsp+64h] [rbp-4Dh]
  int v30; // [rsp+6Ch] [rbp-45h]
  struct _KLOCK_QUEUE_HANDLE LockHandle; // [rsp+70h] [rbp-41h] BYREF
  __int128 v32; // [rsp+88h] [rbp-29h] BYREF
  __int128 v33; // [rsp+98h] [rbp-19h]
  int v34; // [rsp+A8h] [rbp-9h]

  v5 = a5;
  v34 = 0;
  v15 = 0;
  v16 = 0;
  v10 = 0;
  v32 = 0LL;
  v33 = 0LL;
  if ( (unsigned int)KfdIsLayerEmpty(78LL) )
    return 1LL;
  v17 = *(_QWORD *)(a1 + 8);
  v15 = 0;
  v16 = 0;
  v20 = 0LL;
  v24 = 0;
  v26 = 0LL;
  v27 = 0;
  v29 = 0LL;
  v30 = 0;
  v18 = a5;
  v28 = 1;
  v19 = a1;
  v14 = 78;
  v21 = a2;
  v22 = a3;
  v23 = a4;
  v25 = 6;
  if ( a5 )
  {
    if ( (*(_DWORD *)(a5 + 40) == 6 && (*(_DWORD *)(a5 + 48) & 0x10) == 0 || (v5 = *(_QWORD *)(a5 + 496)) != 0)
      && *(_DWORD *)(v5 + 680) == 1 )
    {
      v28 = 3;
    }
  }
  v11 = KfdClassify2(&v14, &v32);
  if ( !v11 )
  {
    if ( (_DWORD)v32 == 4097 )
      v10 = 2 * (BYTE12(v33) & 1);
    else
      v10 = 1;
  }
  memset(&LockHandle, 0, sizeof(LockHandle));
  if ( v11 < 0 || (_DWORD)v32 == 4097 )
  {
    WfpAcquireSpinLock(&gWfpAudit, &LockHandle);
    memset(&dword_140230A88, 0, 0x378uLL);
    dword_140230A88 = 1;
    qword_140230BA0 = v33 & 0xFFFFFFFFFFFFLL;
    qword_140230B90 = v14;
    word_140230BE0 = 16;
    dword_140230BA8 = 5152;
    byte_140230D48 = 1;
    if ( v14 == 78 )
    {
      MarshalInTransportLayerAuditV2(&v14, &dword_140230A88);
    }
    else if ( v14 == 79 )
    {
      MarshalOutTransportLayerAuditV2(&v14, &dword_140230A88);
    }
    KfdAuditEvent(&dword_140230A88);
    KfdDiagnoseEvent(&dword_140230A88);
    WfpReleaseSmallWriteLock(v13, &LockHandle);
  }
  return v10;
}
