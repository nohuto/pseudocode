/*
 * XREFs of NtfsCheckUsnTimeOut @ 0x14027AEE0
 * Callers:
 *     <none>
 * Callees:
 *     NtfsUpdateIrpContextWithTopLevel @ 0x140003260 (NtfsUpdateIrpContextWithTopLevel.c)
 *     NtfsInitializeIrpContextInternal @ 0x140004320 (NtfsInitializeIrpContextInternal.c)
 *     NtfsInitializeTopLevelIrp @ 0x140004CF0 (NtfsInitializeTopLevelIrp.c)
 *     NtfsCleanupIrpContext @ 0x140008F10 (NtfsCleanupIrpContext.c)
 *     McTemplateK0pq_EtwWriteTransfer @ 0x1400112A4 (McTemplateK0pq_EtwWriteTransfer.c)
 *     __security_check_cookie @ 0x14005AB40 (__security_check_cookie.c)
 *     memset @ 0x14005AFC0 (memset.c)
 *     NtfsForEachVcb @ 0x14019F110 (NtfsForEachVcb.c)
 */

void NtfsCheckUsnTimeOut()
{
  __int64 v0; // rdi
  _BYTE *v1; // rcx
  __int64 v2; // rcx
  __int64 v3; // rbx
  __int64 v4; // r9
  ULONG_PTR v5; // rax
  __int64 v6; // rcx
  __int64 v7; // r9
  __int64 v8; // r8
  __int128 v9; // xmm0
  __int64 v10; // [rsp+20h] [rbp-E0h]
  __int64 v11; // [rsp+20h] [rbp-E0h]
  __int64 v12; // [rsp+28h] [rbp-D8h]
  _BYTE v13[8]; // [rsp+30h] [rbp-D0h] BYREF
  _BYTE *v14; // [rsp+38h] [rbp-C8h] BYREF
  _OWORD v15[2]; // [rsp+40h] [rbp-C0h] BYREF
  __int64 v16; // [rsp+60h] [rbp-A0h]
  _BYTE v17[24]; // [rsp+68h] [rbp-98h] BYREF
  __int128 v18; // [rsp+80h] [rbp-80h] BYREF
  _BYTE v19[656]; // [rsp+90h] [rbp-70h] BYREF

  v13[0] = 0;
  v16 = 0LL;
  v0 = -600000000LL * (unsigned int)dword_140099DAC;
  memset(v15, 0, sizeof(v15));
  v18 = 0LL;
  memset(v17, 0, sizeof(v17));
  KeEnterCriticalRegion();
  v14 = v19;
  memset(v19, 0, 0x288uLL);
  if ( !(unsigned int)NtfsInitializeIrpContextInternal(0LL, 1, 0, (__int64 *)&v14) )
    *((_WORD *)v14 + 1) = 648;
  if ( qword_1400999A0 )
  {
    v1 = &v17[8];
    *(_OWORD *)&v17[8] = *(_OWORD *)qword_1400999A0;
  }
  else
  {
    v1 = 0LL;
  }
  *(_QWORD *)v17 = v1;
  v3 = IoSetActivityIdThread(v1);
  if ( (Microsoft_Windows_NtfsEnableBits & 0x200000) != 0 )
  {
    LODWORD(v10) = 7;
    McTemplateK0pq_EtwWriteTransfer(v2, (__int64)&WORKITEM_START, *(__int64 *)v17, v4, v10);
  }
  v5 = NtfsInitializeTopLevelIrp((__int64)v15, 1, 0LL);
  NtfsUpdateIrpContextWithTopLevel((__int64)v19, v5);
  ++dword_140099DA4;
  NtfsForEachVcb(
    (__int64)v19,
    0LL,
    0LL,
    (void (__fastcall *)(__int64, __int64 *, __int64))NtfsCheckUsnTimeOutWorker,
    (__int64)v13,
    1);
  if ( dword_140099DA4 >= (unsigned int)dword_140099DA8 )
    dword_140099DA4 = 0;
  NtfsCleanupIrpContext((__int64)v19, 1);
  v8 = *(_QWORD *)v17;
  if ( *(_QWORD *)v17 )
  {
    v9 = **(_OWORD **)v17;
    qword_140099968 = (__int64)&xmmword_140099970;
    xmmword_140099970 = v9;
  }
  else
  {
    qword_140099968 = 0LL;
  }
  if ( v13[0] )
  {
    *((_QWORD *)&v18 + 1) = -1LL;
    ExSetTimer(qword_140099960, v0, 0LL, &v18, v11, v12);
    v8 = *(_QWORD *)v17;
  }
  if ( (Microsoft_Windows_NtfsEnableBits & 0x200000) != 0 )
  {
    LODWORD(v11) = 7;
    McTemplateK0pq_EtwWriteTransfer(v6, (__int64)&WORKITEM_COMPLETE, v8, v7, v11);
  }
  IoClearActivityIdThread(v3);
  KeLeaveCriticalRegion();
}
