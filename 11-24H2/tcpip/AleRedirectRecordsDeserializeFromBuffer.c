/*
 * XREFs of AleRedirectRecordsDeserializeFromBuffer @ 0x140138C94
 * Callers:
 *     TlShimQueryNonTcpRedirectRecords @ 0x140089EDC (TlShimQueryNonTcpRedirectRecords.c)
 *     WfpAleProcessSocketOption @ 0x14011DA38 (WfpAleProcessSocketOption.c)
 * Callees:
 *     WfpReportSysErrorAsNtStatus @ 0x14002BF10 (WfpReportSysErrorAsNtStatus.c)
 *     WfpReportError @ 0x14003E800 (WfpReportError.c)
 *     WfpPoolAllocNonPaged @ 0x14005C520 (WfpPoolAllocNonPaged.c)
 *     AleRedirectRecordDereference @ 0x1401198B0 (AleRedirectRecordDereference.c)
 *     Feature_1204007226__private_IsEnabledDeviceUsageNoInline @ 0x140160B64 (Feature_1204007226__private_IsEnabledDeviceUsageNoInline.c)
 *     Feature_1606842682__private_IsEnabledDeviceUsageNoInline @ 0x140160BB8 (Feature_1606842682__private_IsEnabledDeviceUsageNoInline.c)
 *     WfpSizeTMultiply @ 0x1401743CC (WfpSizeTMultiply.c)
 *     memmove @ 0x1401B75C0 (memmove.c)
 *     memset @ 0x1401B78C0 (memset.c)
 */

__int64 __fastcall AleRedirectRecordsDeserializeFromBuffer(_QWORD *a1, unsigned __int64 a2, _QWORD *a3)
{
  __int64 *v3; // rbx
  PKSPIN_LOCK v4; // r13
  unsigned __int64 v5; // r15
  unsigned __int16 *v6; // r14
  unsigned __int64 v7; // rsi
  int IsEnabledDeviceUsageNoInline; // eax
  __int64 v9; // rdi
  int v11; // eax
  PKSPIN_LOCK v12; // rdx
  _OWORD *v13; // rcx
  unsigned __int16 *v14; // rax
  __int64 v15; // r8
  __int128 v16; // xmm1
  int v17; // eax
  PKSPIN_LOCK v18; // rbx
  KSPIN_LOCK v19; // rax
  unsigned __int64 v20; // r12
  unsigned __int16 v21; // r13
  unsigned __int16 *v22; // rbx
  _QWORD *v23; // rcx
  unsigned __int16 *v24; // [rsp+20h] [rbp-18h] BYREF
  PKSPIN_LOCK v25; // [rsp+28h] [rbp-10h]
  PKSPIN_LOCK SpinLock; // [rsp+80h] [rbp+48h] BYREF
  __int64 v27; // [rsp+88h] [rbp+50h] BYREF
  _QWORD *v28; // [rsp+90h] [rbp+58h]
  _QWORD *v29; // [rsp+98h] [rbp+60h]

  v28 = a3;
  v3 = &v27;
  v27 = 0LL;
  v4 = 0LL;
  v25 = 0LL;
  SpinLock = 0LL;
  v24 = 0LL;
  if ( a2 < 8 )
    goto LABEL_8;
  v5 = *a1;
  v6 = (unsigned __int16 *)(a1 + 1);
  v7 = a2 - 8;
  if ( (Feature_1204007226__private_featureState & 0x10) != 0 )
    IsEnabledDeviceUsageNoInline = Feature_1204007226__private_featureState & 1;
  else
    IsEnabledDeviceUsageNoInline = Feature_1204007226__private_IsEnabledDeviceUsageNoInline();
  if ( !IsEnabledDeviceUsageNoInline )
  {
    if ( !v5 || v7 < 552 * v5 )
      goto LABEL_8;
    goto LABEL_16;
  }
  v9 = WfpSizeTMultiply(v5, 552LL, &SpinLock);
  if ( v9 )
  {
LABEL_11:
    WfpReportError(v9, (int)"AleRedirectRecordsDeserializeFromBuffer");
    return v9;
  }
  if ( v5 && v7 >= (unsigned __int64)SpinLock )
  {
LABEL_16:
    v29 = 0LL;
    while ( 1 )
    {
      SpinLock = 0LL;
      v11 = (Feature_1204007226__private_featureState & 0x10) != 0
          ? Feature_1204007226__private_featureState & 1
          : Feature_1204007226__private_IsEnabledDeviceUsageNoInline();
      if ( v11 && v7 < 0x228 )
        break;
      v9 = WfpPoolAllocNonPaged(552LL, 0x6C637241u, (__int64 *)&SpinLock);
      if ( v9 )
        goto LABEL_9;
      v12 = SpinLock;
      *v3 = (__int64)SpinLock;
      v13 = v12;
      v14 = v6;
      v15 = 4LL;
      do
      {
        *v13 = *(_OWORD *)v14;
        v13[1] = *((_OWORD *)v14 + 1);
        v13[2] = *((_OWORD *)v14 + 2);
        v13[3] = *((_OWORD *)v14 + 3);
        v13[4] = *((_OWORD *)v14 + 4);
        v13[5] = *((_OWORD *)v14 + 5);
        v13[6] = *((_OWORD *)v14 + 6);
        v13 += 8;
        v16 = *((_OWORD *)v14 + 7);
        v14 += 64;
        *(v13 - 1) = v16;
        --v15;
      }
      while ( v15 );
      *v13 = *(_OWORD *)v14;
      v13[1] = *((_OWORD *)v14 + 1);
      *((_QWORD *)v13 + 4) = *((_QWORD *)v14 + 4);
      *((_DWORD *)v12 + 124) = 1;
      if ( (Feature_1606842682__private_featureState & 0x10) != 0 )
        v17 = Feature_1606842682__private_featureState & 1;
      else
        v17 = Feature_1606842682__private_IsEnabledDeviceUsageNoInline();
      v18 = SpinLock;
      if ( v17 )
      {
        KeInitializeSpinLock(SpinLock);
        *((_DWORD *)v18 + 2) = 0;
        *((_OWORD *)v18 + 1) = 0LL;
        v18[4] = 0LL;
        *((_BYTE *)v18 + 40) = 0;
        v18[6] = 0LL;
        v18[7] = 0LL;
        v18[8] = 0LL;
        *((_DWORD *)v18 + 82) = 0;
        memset(v18 + 42, 0, 0x80uLL);
        v18[60] = 0LL;
        v18[64] = 0LL;
        v18[65] = 0LL;
        v18[66] = 0LL;
        v18[67] = 0LL;
      }
      a1 = (_QWORD *)v18[61];
      v6 += 276;
      v7 -= 552LL;
      if ( a1 )
      {
        if ( v7 < (unsigned __int64)a1 )
          break;
        v9 = WfpPoolAllocNonPaged((__int64)a1, 0x6C637241u, (__int64 *)v18 + 60);
        if ( v9 )
          goto LABEL_9;
        memmove((void *)v18[60], v6, v18[61]);
        v19 = v18[61];
        v6 = (unsigned __int16 *)((char *)v6 + v19);
        v7 -= v19;
      }
      if ( v29 == (_QWORD *)(v5 - 1) )
        v4 = v18;
      a1 = (_QWORD *)((char *)v29 + 1);
      v3 = (__int64 *)(v18 + 6);
      v25 = v4;
      v29 = a1;
      if ( (unsigned __int64)a1 >= v5 )
      {
        if ( v7 < 4 )
          break;
        v20 = v6[1];
        v21 = *v6;
        if ( v7 - 4 < v20 )
          break;
        v9 = WfpPoolAllocNonPaged(v20 + 16, 0x6C637241u, (__int64 *)&v24);
        if ( v9 )
          goto LABEL_9;
        v22 = v24;
        *v24 = v21;
        v22[1] = v20;
        *((_QWORD *)v22 + 1) = v22 + 8;
        memmove(v22 + 8, v6 + 2, (unsigned int)v20);
        v23 = v28;
        v25[7] = (KSPIN_LOCK)v22;
        *v23 = v27;
        return v9;
      }
    }
  }
LABEL_8:
  v9 = WfpReportSysErrorAsNtStatus((__int64)a1, (int)"AleRedirectRecordsDeserializeFromBuffer", -1073741789);
  if ( v9 )
  {
LABEL_9:
    if ( v27 )
      AleRedirectRecordDereference(v27);
    goto LABEL_11;
  }
  return v9;
}
