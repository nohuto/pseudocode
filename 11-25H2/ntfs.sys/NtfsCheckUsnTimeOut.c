/*
 * XREFs of NtfsCheckUsnTimeOut
 * Callers:
 *     <none>
 * Callees:
 *     __security_check_cookie
 *     McTemplateK0pq_EtwWriteTransfer
 *     memset
 *     NtfsCleanupIrpContext
 *     NtfsForEachVcb
 *     NtfsInitializeIrpContextInternal
 *     NtfsInitializeTopLevelIrp
 *     NtfsUpdateIrpContextWithTopLevel
 */

void NtfsCheckUsnTimeOut()
{
  LONGLONG v0; // rdi
  const GUID *v1; // rcx
  __int64 v2; // rcx
  const GUID *v3; // rbx
  __int64 v4; // r9
  ULONG_PTR v5; // rax
  __int64 v6; // rcx
  __int64 v7; // r9
  const GUID *v8; // r8
  __int128 v9; // xmm0
  __int64 v10; // [rsp+20h] [rbp-E0h]
  __int64 v11; // [rsp+20h] [rbp-E0h]
  _BYTE v12[8]; // [rsp+30h] [rbp-D0h] BYREF
  _BYTE *v13; // [rsp+38h] [rbp-C8h] BYREF
  _OWORD v14[2]; // [rsp+40h] [rbp-C0h] BYREF
  __int64 v15; // [rsp+60h] [rbp-A0h]
  _BYTE v16[24]; // [rsp+68h] [rbp-98h] BYREF
  _EXT_SET_PARAMETERS_V0 Parameters; // [rsp+80h] [rbp-80h] BYREF
  _BYTE v18[656]; // [rsp+90h] [rbp-70h] BYREF

  v12[0] = 0;
  v15 = 0LL;
  v0 = -600000000LL * (unsigned int)dword_140099D6C;
  memset(v14, 0, sizeof(v14));
  Parameters = 0LL;
  memset(v16, 0, sizeof(v16));
  KeEnterCriticalRegion();
  v13 = v18;
  memset(v18, 0, 0x288uLL);
  if ( !(unsigned int)NtfsInitializeIrpContextInternal(0LL, 1, 0, (__int64 *)&v13) )
  {
    *((_WORD *)v13 + 1) = 648;
  }
  if ( qword_140099960 )
  {
    v1 = (const GUID *)&v16[8];
    *(_OWORD *)&v16[8] = *(_OWORD *)qword_140099960;
  }
  else
  {
    v1 = 0LL;
  }
  *(_QWORD *)v16 = v1;
  v3 = IoSetActivityIdThread(v1);
  if ( (Microsoft_Windows_NtfsEnableBits & 0x200000) != 0 )
  {
    LODWORD(v10) = 7;
    McTemplateK0pq_EtwWriteTransfer(v2, &WORKITEM_START, *(const GUID **)v16, v4, v10);
  }
  v5 = NtfsInitializeTopLevelIrp((__int64)v14, 1, 0LL);
  NtfsUpdateIrpContextWithTopLevel((__int64)v18, v5);
  ++dword_140099D64;
  NtfsForEachVcb(
    (__int64)v18,
    0LL,
    0LL,
    (void (__fastcall *)(__int64, __int64 *, __int64))NtfsCheckUsnTimeOutWorker,
    (__int64)v12,
    1);
  if ( dword_140099D64 >= (unsigned int)dword_140099D68 )
  {
    dword_140099D64 = 0;
  }
  NtfsCleanupIrpContext((__int64)v18, 1);
  v8 = *(const GUID **)v16;
  if ( *(_QWORD *)v16 )
  {
    v9 = **(_OWORD **)v16;
    qword_140099928 = (__int64)&xmmword_140099930;
    xmmword_140099930 = v9;
  }
  else
  {
    qword_140099928 = 0LL;
  }
  if ( v12[0] )
  {
    Parameters.NoWakeTolerance = -1LL;
    ExSetTimer(qword_140099920, v0, 0LL, &Parameters);
    v8 = *(const GUID **)v16;
  }
  if ( (Microsoft_Windows_NtfsEnableBits & 0x200000) != 0 )
  {
    LODWORD(v11) = 7;
    McTemplateK0pq_EtwWriteTransfer(v6, &WORKITEM_COMPLETE, v8, v7, v11);
  }
  IoClearActivityIdThread(v3);
  KeLeaveCriticalRegion();
}
