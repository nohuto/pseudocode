/*
 * XREFs of ?DxgkpDriverKnownEscape@@YAJPEAVDXGPROCESS@@PEAVDXGADAPTER@@PEAXIPEAEPEAPEAVDXGSYNCOBJECT@@@Z
 * Callers:
 *     DxgkEscape
 * Callees:
 *     ??0DXGALLOCATIONREFERENCE@@QEAA@PEAVDXGALLOCATION@@@Z
 *     ??0DXGHANDLETABLELOCKSHARED@@QEAA@PEAVDXGPROCESS@@@Z
 *     ??0DXGRESOURCEREFERENCE@@QEAA@PEAVDXGRESOURCE@@@Z
 *     ??1DXGALLOCATIONREFERENCE@@QEAA@XZ
 *     ??1DXGAUTOPUSHLOCK@@QEAA@XZ
 *     ??1DXGRESOURCEREFERENCE@@QEAA@XZ
 *     ?Acquire@DXGFASTMUTEX@@QEAAXXZ
 *     ?AcquireShared@DXGPUSHLOCK@@QEAAXXZ
 *     ?AddReference@DXGSYNCOBJECT@@QEAAJXZ
 *     ?GetDxgAdapterSyncObject@DXGSYNCOBJECT@@QEAAJPEAVADAPTER_RENDER@@PEAPEAVDXGADAPTERSYNCOBJECT@@PEAVDXGPAGINGQUEUE@@PEAE_N4@Z
 *     ?GetHostHandle@DXGSYNCOBJECT@@QEAAIIE@Z
 *     ?KnownEscapeBuildTestCommandBuffer@@YAJPEAVDXGPROCESS@@PEAVDXGADAPTER@@PEAXI@Z
 *     ?Release@DXGFASTMUTEX@@QEAAXXZ
 *     __security_check_cookie
 *     DxgkLogInternalTriageEvent
 *     Feature_1623601464__private_IsEnabledDeviceUsageNoInline
 */

__int64 __fastcall DxgkpDriverKnownEscape(
        struct DXGPROCESS *a1,
        struct DXGADAPTER *a2,
        unsigned int *a3,
        unsigned int a4,
        unsigned __int8 *a5,
        struct DXGSYNCOBJECT **a6)
{
  unsigned int v10; // eax
  __int64 v11; // r8
  int v12; // ecx
  _DWORD *v13; // r14
  int v14; // r15d
  __int64 DxgAdapterSyncObject; // rdi
  __int64 v16; // rax
  __int64 v17; // rax
  unsigned int v18; // edi
  unsigned int v19; // eax
  __int64 v20; // r8
  int v21; // ecx
  _EX_RUNDOWN_REF *v22; // rdx
  unsigned int Ptr_high; // ecx
  unsigned int v24; // edi
  unsigned int v25; // eax
  __int64 v26; // r8
  int v27; // ecx
  _EX_RUNDOWN_REF *v28; // rdx
  _EX_RUNDOWN_REF *v29; // [rsp+50h] [rbp-29h] BYREF
  _EX_RUNDOWN_REF *v30; // [rsp+58h] [rbp-21h] BYREF
  _BYTE v31[24]; // [rsp+60h] [rbp-19h] BYREF
  struct DXGADAPTERSYNCOBJECT *v32; // [rsp+78h] [rbp-1h] BYREF
  int v33; // [rsp+80h] [rbp+7h]

  if ( a4 < 4 )
  {
    WdLogSingleEntry0(3LL);
    WdLogGlobalForLineNumber = 992;
    return 3221225485LL;
  }
  *a5 = 0;
  switch ( *a3 )
  {
    case 0u:
      if ( a4 < 8 )
      {
        WdLogSingleEntry0(3LL);
        WdLogGlobalForLineNumber = 1004;
        return 3221225485LL;
      }
      v24 = a3[1];
      DXGPUSHLOCK::AcquireShared((PULONG_PTR)a1 + 31);
      v25 = (v24 >> 6) & 0xFFFFFF;
      if ( v25 < *((_DWORD *)a1 + 74) )
      {
        v26 = *((_QWORD *)a1 + 35);
        if ( ((v24 >> 25) & 0x60) == (*(_BYTE *)(v26 + 16LL * v25 + 8) & 0x60)
          && (*(_DWORD *)(v26 + 16LL * v25 + 8) & 0x2000) == 0 )
        {
          v27 = *(_DWORD *)(v26 + 16LL * v25 + 8) & 0x1F;
          if ( v27 )
          {
            if ( v27 == 5 )
            {
              v28 = *(_EX_RUNDOWN_REF **)(v26 + 16LL * v25);
              goto LABEL_66;
            }
            WdLogSingleEntry0(2LL);
            WdLogGlobalForLineNumber = 318;
            DxgkLogInternalTriageEvent(0LL, 0x40000LL, 0xFFFFFFFFLL, L"Handle type mismatch", 318LL, 0LL, 0LL, 0LL, 0LL);
          }
        }
      }
      v28 = 0LL;
LABEL_66:
      DXGALLOCATIONREFERENCE::DXGALLOCATIONREFERENCE((DXGALLOCATIONREFERENCE *)&v30, v28);
      _InterlockedDecrement((volatile signed __int32 *)a1 + 66);
      ExReleasePushLockSharedEx((PULONG_PTR)a1 + 31, 0);
      KeLeaveCriticalRegion();
      if ( !v30 )
      {
        WdLogSingleEntry0(3LL);
        WdLogGlobalForLineNumber = 1011;
        DXGALLOCATIONREFERENCE::~DXGALLOCATIONREFERENCE(&v30);
        return 3221225485LL;
      }
      if ( (v30[9].Count & 0x40000) != 0 )
      {
        a3[1] = HIDWORD(v30[2].Ptr);
      }
      DXGALLOCATIONREFERENCE::~DXGALLOCATIONREFERENCE(&v30);
      return 0LL;
    case 1u:
      if ( a4 < 8 )
      {
        WdLogSingleEntry0(3LL);
        WdLogGlobalForLineNumber = 1024;
        return 3221225485LL;
      }
      v18 = a3[1];
      DXGPUSHLOCK::AcquireShared((PULONG_PTR)a1 + 31);
      v19 = (v18 >> 6) & 0xFFFFFF;
      if ( v19 < *((_DWORD *)a1 + 74) )
      {
        v20 = *((_QWORD *)a1 + 35);
        if ( ((v18 >> 25) & 0x60) == (*(_BYTE *)(v20 + 16LL * v19 + 8) & 0x60)
          && (*(_DWORD *)(v20 + 16LL * v19 + 8) & 0x2000) == 0 )
        {
          v21 = *(_DWORD *)(v20 + 16LL * v19 + 8) & 0x1F;
          if ( v21 )
          {
            if ( v21 == 4 )
            {
              v22 = *(_EX_RUNDOWN_REF **)(v20 + 16LL * v19);
              goto LABEL_51;
            }
            WdLogSingleEntry0(2LL);
            WdLogGlobalForLineNumber = 318;
            DxgkLogInternalTriageEvent(0LL, 0x40000LL, 0xFFFFFFFFLL, L"Handle type mismatch", 318LL, 0LL, 0LL, 0LL, 0LL);
          }
        }
      }
      v22 = 0LL;
LABEL_51:
      DXGRESOURCEREFERENCE::DXGRESOURCEREFERENCE((DXGRESOURCEREFERENCE *)&v29, v22);
      _InterlockedDecrement((volatile signed __int32 *)a1 + 66);
      ExReleasePushLockSharedEx((PULONG_PTR)a1 + 31, 0);
      KeLeaveCriticalRegion();
      if ( !v29 )
      {
        WdLogSingleEntry0(3LL);
        WdLogGlobalForLineNumber = 1031;
        DXGRESOURCEREFERENCE::~DXGRESOURCEREFERENCE(&v29);
        return 3221225485LL;
      }
      Ptr_high = HIDWORD(v29[2].Ptr);
      if ( Ptr_high )
      {
        a3[1] = Ptr_high;
      }
      DXGRESOURCEREFERENCE::~DXGRESOURCEREFERENCE(&v29);
      return 0LL;
    case 2u:
      if ( a4 < 0x30 )
      {
        WdLogSingleEntry0(3LL);
        WdLogGlobalForLineNumber = 1044;
        return 3221225485LL;
      }
      if ( *((_QWORD *)a3 + 1) )
      {
        WdLogSingleEntry0(3LL);
        WdLogGlobalForLineNumber = 1054;
        return 3221225485LL;
      }
      DXGHANDLETABLELOCKSHARED::DXGHANDLETABLELOCKSHARED((DXGHANDLETABLELOCKSHARED *)v31, (struct _KTHREAD **)a1);
      v10 = (a3[1] >> 6) & 0xFFFFFF;
      if ( v10 >= *((_DWORD *)a1 + 74)
        || (v11 = *((_QWORD *)a1 + 35), ((a3[1] >> 25) & 0x60) != (*(_BYTE *)(v11 + 16LL * v10 + 8) & 0x60))
        || (*(_DWORD *)(v11 + 16LL * v10 + 8) & 0x2000) != 0
        || (v12 = *(_DWORD *)(v11 + 16LL * v10 + 8) & 0x1F) == 0 )
      {
LABEL_20:
        WdLogSingleEntry1(3LL, a3[1]);
        WdLogGlobalForLineNumber = 1062;
        DXGAUTOPUSHLOCK::~DXGAUTOPUSHLOCK((DXGAUTOPUSHLOCK *)v31);
        return 3221225485LL;
      }
      if ( v12 != 8 )
      {
        WdLogSingleEntry0(2LL);
        WdLogGlobalForLineNumber = 318;
        DxgkLogInternalTriageEvent(0LL, 0x40000LL, 0xFFFFFFFFLL, L"Handle type mismatch", 318LL, 0LL, 0LL, 0LL, 0LL);
        goto LABEL_20;
      }
      v13 = *(_DWORD **)(v11 + 16LL * v10);
      if ( !v13 || v13[101] != 4 )
      {
        goto LABEL_20;
      }
      v14 = v13[53];
      if ( (v14 & 0x100) == 0 )
      {
        WdLogSingleEntry1(3LL, a3[1]);
        WdLogGlobalForLineNumber = 1068;
LABEL_35:
        LODWORD(DxgAdapterSyncObject) = -1073741811;
        goto LABEL_39;
      }
      if ( *((_BYTE *)a2 + 209) )
      {
        a3[1] = DXGSYNCOBJECT::GetHostHandle((DXGSYNCOBJECT *)v13, a3[1]);
LABEL_41:
        *a5 = 1;
        DXGAUTOPUSHLOCK::~DXGAUTOPUSHLOCK((DXGAUTOPUSHLOCK *)v31);
        return 0LL;
      }
      v32 = 0LL;
      DXGFASTMUTEX::Acquire((DXGFASTMUTEX *)(v13 + 8));
      DxgAdapterSyncObject = (int)DXGSYNCOBJECT::GetDxgAdapterSyncObject(
                                    (DXGSYNCOBJECT *)v13,
                                    *((struct ADAPTER_RENDER **)a2 + 397),
                                    &v32,
                                    0LL,
                                    0LL,
                                    0,
                                    0);
      DXGFASTMUTEX::Release((DXGFASTMUTEX *)(v13 + 8));
      if ( (int)DxgAdapterSyncObject >= 0 )
      {
        v16 = *((_QWORD *)v32 + 5);
        if ( v16 )
        {
          v17 = *(_QWORD *)(v16 + 32);
          *((_QWORD *)a3 + 1) = v17;
          if ( v17 )
          {
            if ( (unsigned int)Feature_1623601464__private_IsEnabledDeviceUsageNoInline() )
            {
              LODWORD(DxgAdapterSyncObject) = DXGSYNCOBJECT::AddReference((DXGSYNCOBJECT *)v13);
              if ( (int)DxgAdapterSyncObject < 0 )
              {
                v32 = (struct DXGADAPTERSYNCOBJECT *)63991612;
                v33 = 0;
                RtlLogUnexpectedCodepath((__int64)&v32);
                goto LABEL_39;
              }
              *a6 = (struct DXGSYNCOBJECT *)v13;
            }
            goto LABEL_41;
          }
        }
        else
        {
          *((_QWORD *)a3 + 1) = 0LL;
        }
        if ( (v14 & 0x10) == 0 )
        {
          WdLogSingleEntry1(3LL, a3[1]);
          WdLogGlobalForLineNumber = 1095;
          goto LABEL_35;
        }
        LODWORD(DxgAdapterSyncObject) = 0;
      }
      else
      {
        WdLogSingleEntry2(3LL, a3[1], DxgAdapterSyncObject);
        WdLogGlobalForLineNumber = 1083;
      }
LABEL_39:
      DXGAUTOPUSHLOCK::~DXGAUTOPUSHLOCK((DXGAUTOPUSHLOCK *)v31);
      return (unsigned int)DxgAdapterSyncObject;
  }
  if ( *a3 != 3 )
  {
    WdLogSingleEntry0(3LL);
    WdLogGlobalForLineNumber = 1136;
    return 3221225485LL;
  }
  return KnownEscapeBuildTestCommandBuffer(a1, a2, a3, a4);
}
