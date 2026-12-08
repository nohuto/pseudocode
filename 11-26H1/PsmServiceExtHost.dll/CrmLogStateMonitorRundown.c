/*
 * XREFs of CrmLogStateMonitorRundown
 * Callers:
 *     CrmGlobalsRundown
 * Callees:
 *     __security_check_cookie
 *     _tlgWriteTransfer_EventWriteTransfer
 *     CempLockAcquireExclusive
 *     CrmLogStateMonitorIsTelemetryState
 *     CrmStateMonitorStateSizeGet
 *     memcpy_0
 *     memset_0
 */

int __fastcall CrmLogStateMonitorRundown(unsigned int *a1)
{
  unsigned int v2; // ebx
  unsigned int v3; // ebx
  __int64 v4; // rax
  unsigned __int16 v5; // r8
  __int64 v7; // [rsp+30h] [rbp-D0h] BYREF
  __int64 v8; // [rsp+38h] [rbp-C8h] BYREF
  __int64 v9; // [rsp+40h] [rbp-C0h] BYREF
  __int64 v10; // [rsp+48h] [rbp-B8h] BYREF
  EVENT_DESCRIPTOR EventDescriptor; // [rsp+50h] [rbp-B0h] BYREF
  _BYTE v12[40]; // [rsp+60h] [rbp-A0h] BYREF
  _BYTE v13[40]; // [rsp+88h] [rbp-78h] BYREF
  __int64 v14; // [rsp+B0h] [rbp-50h]
  __int64 v15; // [rsp+B8h] [rbp-48h]
  _EVENT_DATA_DESCRIPTOR UserData; // [rsp+D0h] [rbp-30h] BYREF
  void *v17; // [rsp+E0h] [rbp-20h]
  int v18; // [rsp+E8h] [rbp-18h]
  int v19; // [rsp+ECh] [rbp-14h]
  UUID *v20; // [rsp+F0h] [rbp-10h]
  __int64 v21; // [rsp+F8h] [rbp-8h]
  char *v22; // [rsp+100h] [rbp+0h]
  __int64 v23; // [rsp+108h] [rbp+8h]
  int *v24; // [rsp+110h] [rbp+10h]
  __int64 v25; // [rsp+118h] [rbp+18h]
  _BYTE *v26; // [rsp+120h] [rbp+20h]
  int v27; // [rsp+128h] [rbp+28h] BYREF
  int v28; // [rsp+12Ch] [rbp+2Ch]
  __int64 *v29; // [rsp+130h] [rbp+30h]
  __int64 v30; // [rsp+138h] [rbp+38h]
  int *v31; // [rsp+140h] [rbp+40h]
  __int64 v32; // [rsp+148h] [rbp+48h]
  _BYTE *v33; // [rsp+150h] [rbp+50h]
  int v34; // [rsp+158h] [rbp+58h] BYREF
  int v35; // [rsp+15Ch] [rbp+5Ch]
  __int64 *v36; // [rsp+160h] [rbp+60h]
  __int64 v37; // [rsp+168h] [rbp+68h]
  __int64 *v38; // [rsp+170h] [rbp+70h]
  __int64 v39; // [rsp+178h] [rbp+78h]

  CempLockAcquireExclusive((__int64)(a1 + 2));
  memset_0(v12, 0, 0x68uLL);
  v2 = CrmStateMonitorStateSizeGet(*a1);
  memcpy_0(v13, *((const void **)a1 + 5), v2);
  memcpy_0(v12, *((const void **)a1 + 5), v2);
  v15 = *((_QWORD *)a1 + 6);
  *((_QWORD *)a1 + 6) = *(_QWORD *)&SharedUserData.InterruptTime.LowPart;
  a1[4] = 0;
  v14 = *(_QWORD *)&SharedUserData.InterruptTime.LowPart;
  RtlReleaseSRWLockExclusive((PRTL_SRWLOCK)a1 + 1);
  v3 = *a1;
  CrmStateMonitorStateSizeGet(*a1);
  LODWORD(v4) = CrmLogStateMonitorIsTelemetryState(*a1);
  if ( (_DWORD)v4 )
  {
    if ( (unsigned int)dword_1800E22E8 > 5 && (qword_1800E22F8 & 0x400000000008LL) != 0 )
    {
      LODWORD(v4) = qword_1800E2300 & 8;
      if ( (qword_1800E2300 & 0x400000000008LL) == qword_1800E2300 )
      {
        v27 = v5;
        v20 = &Uuid;
        v34 = v5;
        v22 = (char *)&v7 + 4;
        v25 = 2LL;
        v24 = &v27;
        v26 = v13;
        v10 = v15;
        v29 = &v10;
        v31 = &v34;
        v33 = v12;
        v8 = v14;
        v36 = &v8;
        v38 = &v9;
        *(_DWORD *)&EventDescriptor.Level = 5;
        UserData.Ptr = (ULONGLONG)off_1800E22F0;
        v32 = 2LL;
        EventDescriptor.Keyword = 0x400000000008LL;
        v21 = 16LL;
        HIDWORD(v7) = v3;
        v23 = 4LL;
        v28 = 0;
        v30 = 8LL;
        v35 = 0;
        v37 = 8LL;
        v9 = 0x2000000LL;
        v39 = 8LL;
        *(_DWORD *)&EventDescriptor.Id = 184549376;
        UserData.Size = *(unsigned __int16 *)off_1800E22F0;
        v17 = &unk_1800CD497;
        UserData.Reserved = 2;
        v18 = 116;
        v19 = 1;
        LODWORD(v7) = (unsigned int)&TraceLoggingMetadataEnd - (unsigned int)&TraceLoggingMetadata;
        LODWORD(v4) = EventWriteTransfer(qword_1800E2308, &EventDescriptor, 0LL, 0LL, 0xBu, &UserData);
      }
    }
  }
  else if ( (unsigned int)dword_1800E22E8 > 5 && (qword_1800E22F8 & 8) != 0 )
  {
    v4 = qword_1800E2300 & 8;
    if ( v4 == qword_1800E2300 )
    {
      v20 = &Uuid;
      v27 = v5;
      v22 = (char *)&v7;
      v34 = v5;
      v24 = &v27;
      v21 = 16LL;
      v26 = v13;
      v29 = &v9;
      v31 = &v34;
      v33 = v12;
      v36 = &v8;
      LODWORD(v7) = v3;
      v23 = 4LL;
      v25 = 2LL;
      v28 = 0;
      v30 = 8LL;
      v32 = 2LL;
      v35 = 0;
      v37 = 8LL;
      LODWORD(v4) = tlgWriteTransfer_EventWriteTransfer(
                      (__int64)&dword_1800E22E8,
                      byte_1800CD59C,
                      0LL,
                      0LL,
                      0xAu,
                      &UserData,
                      v7,
                      v14,
                      v15);
    }
  }
  return v4;
}
