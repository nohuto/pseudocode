/*
 * XREFs of AleRedirectRecordsDeserializeFromBuffer
 * Callers:
 *     TlShimQueryNonTcpRedirectRecords
 *     WfpAleProcessSocketOption
 * Callees:
 *     AleRedirectRecordDereference
 *     Feature_1204007226__private_IsEnabledDeviceUsageNoInline
 *     Feature_1606842682__private_IsEnabledDeviceUsageNoInline
 *     memmove
 *     memset
 *     WfpPoolAllocNonPaged
 *     WfpReportError
 *     WfpReportSysErrorAsNtStatus
 *     WfpSizeTMultiply
 */

__int64 __fastcall AleRedirectRecordsDeserializeFromBuffer(_QWORD *a1, unsigned __int64 a2, _QWORD *a3)
{
  volatile signed __int32 **v3; // rbx
  PKSPIN_LOCK v4; // r13
  unsigned __int64 v5; // r15
  unsigned __int16 *v6; // r14
  unsigned __int64 v7; // rsi
  int IsEnabledDeviceUsageNoInline; // eax
  __int64 v9; // rdx
  __int64 v10; // rdi
  __int64 v11; // r8
  int v13; // eax
  PKSPIN_LOCK v14; // rdx
  _OWORD *v15; // rcx
  unsigned __int16 *v16; // rax
  __int64 v17; // r8
  __int128 v18; // xmm1
  int v19; // eax
  PKSPIN_LOCK v20; // rbx
  KSPIN_LOCK v21; // rax
  unsigned __int64 v22; // r12
  unsigned __int16 v23; // r13
  unsigned __int16 *v24; // rbx
  _QWORD *v25; // rcx
  unsigned __int16 *v26; // [rsp+20h] [rbp-18h] BYREF
  PKSPIN_LOCK v27; // [rsp+28h] [rbp-10h]
  PKSPIN_LOCK SpinLock; // [rsp+80h] [rbp+48h] BYREF
  volatile signed __int32 *v29; // [rsp+88h] [rbp+50h] BYREF
  _QWORD *v30; // [rsp+90h] [rbp+58h]
  _QWORD *v31; // [rsp+98h] [rbp+60h]

  v30 = a3;
  v3 = &v29;
  v29 = 0LL;
  v4 = 0LL;
  v27 = 0LL;
  SpinLock = 0LL;
  v26 = 0LL;
  if ( a2 < 8 )
  {
    goto LABEL_8;
  }
  v5 = *a1;
  v6 = (unsigned __int16 *)(a1 + 1);
  v7 = a2 - 8;
  if ( (Feature_1204007226__private_featureState & 0x10) != 0 )
  {
    IsEnabledDeviceUsageNoInline = Feature_1204007226__private_featureState & 1;
  }
  else
  {
    IsEnabledDeviceUsageNoInline = Feature_1204007226__private_IsEnabledDeviceUsageNoInline();
  }
  if ( !IsEnabledDeviceUsageNoInline )
  {
    if ( !v5 || v7 < 552 * v5 )
    {
      goto LABEL_8;
    }
    goto LABEL_16;
  }
  v10 = WfpSizeTMultiply(v5, 0x228uLL, &SpinLock);
  if ( v10 )
  {
LABEL_11:
    WfpReportError(v10, "AleRedirectRecordsDeserializeFromBuffer");
    return v10;
  }
  if ( v5 && v7 >= (unsigned __int64)SpinLock )
  {
LABEL_16:
    v31 = 0LL;
    while ( 1 )
    {
      SpinLock = 0LL;
      v13 = (Feature_1204007226__private_featureState & 0x10) != 0
          ? Feature_1204007226__private_featureState & 1
          : Feature_1204007226__private_IsEnabledDeviceUsageNoInline();
      if ( v13 && v7 < 0x228 )
      {
        break;
      }
      v10 = WfpPoolAllocNonPaged(0x228uLL, 'lcrA', &SpinLock);
      if ( v10 )
      {
        goto LABEL_9;
      }
      v14 = SpinLock;
      *v3 = (volatile signed __int32 *)SpinLock;
      v15 = v14;
      v16 = v6;
      v17 = 4LL;
      do
      {
        *v15 = *(_OWORD *)v16;
        v15[1] = *((_OWORD *)v16 + 1);
        v15[2] = *((_OWORD *)v16 + 2);
        v15[3] = *((_OWORD *)v16 + 3);
        v15[4] = *((_OWORD *)v16 + 4);
        v15[5] = *((_OWORD *)v16 + 5);
        v15[6] = *((_OWORD *)v16 + 6);
        v15 += 8;
        v18 = *((_OWORD *)v16 + 7);
        v16 += 64;
        *(v15 - 1) = v18;
        --v17;
      }
      while ( v17 );
      *v15 = *(_OWORD *)v16;
      v15[1] = *((_OWORD *)v16 + 1);
      *((_QWORD *)v15 + 4) = *((_QWORD *)v16 + 4);
      *((_DWORD *)v14 + 124) = 1;
      if ( (Feature_1606842682__private_featureState & 0x10) != 0 )
      {
        v19 = Feature_1606842682__private_featureState & 1;
      }
      else
      {
        v19 = Feature_1606842682__private_IsEnabledDeviceUsageNoInline();
      }
      v20 = SpinLock;
      if ( v19 )
      {
        KeInitializeSpinLock(SpinLock);
        *((_DWORD *)v20 + 2) = 0;
        *((_OWORD *)v20 + 1) = 0LL;
        v20[4] = 0LL;
        *((_BYTE *)v20 + 40) = 0;
        v20[6] = 0LL;
        v20[7] = 0LL;
        v20[8] = 0LL;
        *((_DWORD *)v20 + 82) = 0;
        memset(v20 + 42, 0, 0x80uLL);
        v20[60] = 0LL;
        v20[64] = 0LL;
        v20[65] = 0LL;
        v20[66] = 0LL;
        v20[67] = 0LL;
      }
      a1 = (_QWORD *)v20[61];
      v6 += 276;
      v7 -= 552LL;
      if ( a1 )
      {
        if ( v7 < (unsigned __int64)a1 )
        {
          break;
        }
        v10 = WfpPoolAllocNonPaged((SIZE_T)a1, 'lcrA', v20 + 60);
        if ( v10 )
        {
          goto LABEL_9;
        }
        memmove((void *)v20[60], v6, v20[61]);
        v21 = v20[61];
        v6 = (unsigned __int16 *)((char *)v6 + v21);
        v7 -= v21;
      }
      if ( v31 == (_QWORD *)(v5 - 1) )
      {
        v4 = v20;
      }
      a1 = (_QWORD *)((char *)v31 + 1);
      v3 = (volatile signed __int32 **)(v20 + 6);
      v27 = v4;
      v31 = a1;
      if ( (unsigned __int64)a1 >= v5 )
      {
        if ( v7 < 4 )
        {
          break;
        }
        v22 = v6[1];
        v23 = *v6;
        if ( v7 - 4 < v22 )
        {
          break;
        }
        v10 = WfpPoolAllocNonPaged(v22 + 16, 'lcrA', &v26);
        if ( v10 )
        {
          goto LABEL_9;
        }
        v24 = v26;
        *v26 = v23;
        v24[1] = v22;
        *((_QWORD *)v24 + 1) = v24 + 8;
        memmove(v24 + 8, v6 + 2, (unsigned int)v22);
        v25 = v30;
        v27[7] = (KSPIN_LOCK)v24;
        *v25 = v29;
        return v10;
      }
    }
  }
LABEL_8:
  v10 = WfpReportSysErrorAsNtStatus((__int64)a1, "AleRedirectRecordsDeserializeFromBuffer", -1073741789);
  if ( v10 )
  {
LABEL_9:
    if ( v29 )
    {
      AleRedirectRecordDereference(v29, v9, v11);
    }
    goto LABEL_11;
  }
  return v10;
}
