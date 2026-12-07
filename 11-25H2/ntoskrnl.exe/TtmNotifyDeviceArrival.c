/*
 * XREFs of TtmNotifyDeviceArrival
 * Callers:
 *     <none>
 * Callees:
 *     ExAllocatePool2
 *     ExFreePoolWithTag
 *     ExReleaseResourceLite
 *     KeLeaveCriticalRegion
 *     RtlStringCchCopyW
 *     RtlStringCchLengthW
 *     TtmiAcquireCurrentSession
 *     TtmiLogDeviceArrivalNotified
 *     TtmiLogError
 *     TtmiScheduleSessionWorker
 *     TtmpFindDeviceByToken
 */

__int64 __fastcall TtmNotifyDeviceArrival(int a1, __int64 a2, _QWORD *a3, int a4, __int64 a5)
{
  __int64 v5; // r13
  int v6; // r15d
  int v9; // ebx
  __int64 v10; // rbp
  wchar_t *v11; // rsi
  int v12; // edx
  unsigned int v13; // edi
  int v14; // r8d
  int v15; // r9d
  int v16; // r14d
  NTSTATUS v17; // eax
  int v18; // eax
  int v19; // edx
  wchar_t *Pool2; // rax
  wchar_t *v21; // rcx
  __int64 v22; // rax
  NTSTATUS v23; // eax
  unsigned int v24; // eax
  int v25; // ecx
  int v26; // ecx
  int v27; // eax
  wchar_t **v28; // rcx
  size_t pcchLength[9]; // [rsp+30h] [rbp-48h] BYREF
  __int64 v32; // [rsp+90h] [rbp+18h] BYREF
  int v33; // [rsp+98h] [rbp+20h]

  v33 = a4;
  v5 = a5;
  v6 = -1;
  v32 = 0LL;
  v9 = a1;
  v10 = 0LL;
  v11 = 0LL;
  if ( !a3 )
  {
    v13 = -1073741811;
    v19 = 386;
    goto LABEL_30;
  }
  if ( !*a3 )
  {
    v12 = 374;
LABEL_4:
    v13 = -1073741811;
    v14 = -1;
    v15 = -1073741811;
LABEL_5:
    TtmiLogError("TtmNotifyDeviceArrival", v12, v14, v15);
    v16 = v33;
    goto LABEL_36;
  }
  if ( a3[3] && a3[2] )
  {
    v12 = 381;
    goto LABEL_4;
  }
  if ( a5 )
  {
    v17 = RtlStringCchLengthW(*(STRSAFE_PCNZWCH *)(a5 + 8), 0x104uLL, pcchLength);
    v13 = v17;
    if ( v17 < 0 )
    {
      v15 = v17;
      v14 = v17;
      v12 = 401;
      goto LABEL_5;
    }
  }
  v18 = TtmiAcquireCurrentSession(&v32);
  v13 = v18;
  if ( v18 < 0 )
  {
    TtmiLogError("TtmNotifyDeviceArrival", 412, v18, v18);
    v10 = v32;
    goto LABEL_31;
  }
  v10 = v32;
  if ( TtmpFindDeviceByToken(v32, v9, a2, 0LL) )
  {
    v13 = -1073741768;
    v19 = 430;
LABEL_30:
    TtmiLogError("TtmNotifyDeviceArrival", v19, -1, v13);
    goto LABEL_31;
  }
  v6 = _InterlockedIncrement((volatile signed __int32 *)(v10 + 112));
  Pool2 = (wchar_t *)ExAllocatePool2(POOL_FLAG_PAGED, 0x268uLL, 'DmtT');
  v11 = Pool2;
  if ( Pool2 )
  {
    v21 = Pool2 + 38;
    *((_DWORD *)Pool2 + 4) = a1;
    *((_QWORD *)Pool2 + 3) = a2;
    *((_DWORD *)Pool2 + 8) = v6;
    *((_QWORD *)Pool2 + 5) = *a3;
    *((_QWORD *)Pool2 + 6) = a3[1];
    *((_QWORD *)Pool2 + 7) = a3[2];
    v22 = a3[3];
    v16 = v33;
    *((_QWORD *)v11 + 8) = v22;
    *((_DWORD *)v11 + 18) = v16;
    v23 = RtlStringCchCopyW(v21, 0x104uLL, *(NTSTRSAFE_PCWSTR *)(v5 + 8));
    v13 = v23;
    if ( v23 >= 0 )
    {
      if ( *((_DWORD *)v11 + 4) == 2 && (v24 = *((_DWORD *)v11 + 18), v24 <= 0x10) && (v25 = 65814, _bittest(&v25, v24)) )
      {
        v26 = 128;
      }
      else
      {
        v26 = 0;
      }
      v27 = *((_DWORD *)v11 + 150);
      *((_DWORD *)v11 + 149) = -1;
      v10 = v32;
      *((_DWORD *)v11 + 150) = v26 | v27 & 0xFFFFFF7F | 1;
      v28 = *(wchar_t ***)(v10 + 104);
      if ( *v28 != (wchar_t *)(v10 + 96) )
      {
        __fastfail(3u);
      }
      *((_QWORD *)v11 + 1) = v28;
      *(_QWORD *)v11 = v10 + 96;
      *v28 = v11;
      *(_QWORD *)(v10 + 104) = v11;
      ++*(_DWORD *)(v10 + 116);
      TtmiScheduleSessionWorker(v10, 1);
      v11 = 0LL;
      v13 = 0;
    }
    else
    {
      TtmiLogError("TtmNotifyDeviceArrival", 474, v23, v23);
      v10 = v32;
    }
    v9 = a1;
    goto LABEL_32;
  }
  v13 = -1073741670;
  TtmiLogError("TtmNotifyDeviceArrival", 452, -1, -1073741670);
  v10 = v32;
  v9 = a1;
LABEL_31:
  v16 = v33;
LABEL_32:
  if ( v10 )
  {
    ExReleaseResourceLite(&TtmpSessionLock);
    KeLeaveCriticalRegion();
  }
  if ( v11 )
  {
    ExFreePoolWithTag(v11, 'DmtT');
  }
LABEL_36:
  TtmiLogDeviceArrivalNotified(v9, a2, v6, v16, v13);
  return v13;
}
