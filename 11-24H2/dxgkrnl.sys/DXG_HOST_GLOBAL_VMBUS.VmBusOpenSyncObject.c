/*
 * XREFs of ?VmBusOpenSyncObject@DXG_HOST_GLOBAL_VMBUS@@SAEPEAUDXGADAPTER_VMBUS_PACKET@@@Z
 * Callers:
 *     <none>
 * Callees:
 *     ??$CastToVmBusCommand@UDXGKVMB_COMMAND_CREATEDEVICE@@@@YAPEAUDXGKVMB_COMMAND_CREATEDEVICE@@PEAUDXGADAPTER_VMBUS_PACKET@@@Z
 *     ??0COREDEVICEACCESS@@QEAA@QEAVDXGDEVICE@@W4_DXGDEVICEACCESS_TYPE@@I_N@Z
 *     ??0DXGDEVICEACCESSLOCKEXCLUSIVE@@QEAA@PEAVDXGDEVICE@@@Z
 *     ??0DXGDEVICEBYHANDLE@@QEAA@IPEAVDXGPROCESS@@PEAPEAVDXGDEVICE@@@Z
 *     ??0DXGHANDLETABLELOCKSHARED@@QEAA@PEAVDXGPROCESS@@@Z
 *     ??0DXGSYNCOBJECTLOCK@@QEAA@QEAVDXGGLOBAL@@_N@Z
 *     ??1COREDEVICEACCESS@@QEAA@XZ
 *     ??1DXGAUTOPUSHLOCK@@QEAA@XZ
 *     ??1DXGDEVICEACCESSLOCKEXCLUSIVE@@QEAA@XZ
 *     ??1DXGSYNCOBJECTLOCK@@QEAA@XZ
 *     ??1ENSURE_DEVICE_DEREFERENCE_NOLOCKS@@QEAA@XZ
 *     ?AcquireExclusive@DXGPUSHLOCK@@QEAAXXZ
 *     ?AcquireShared@COREDEVICEACCESS@@QEAAJPEBD@Z
 *     ?AcquireShared@DXGPUSHLOCK@@QEAAXXZ
 *     ?AcquireShared@DXGSYNCOBJECTLOCK@@QEAAXXZ
 *     ?AddReference@DXGSHAREDVMOBJECT@@QEAAJXZ
 *     ?GetCurrent@DXGPROCESS@@SAPEAV1@XZ
 *     ?GetEntryType@HMGRTABLE@@QEAA?AW4_HMGRENTRY_TYPE@@I@Z
 *     ?GetGlobal@DXGGLOBAL@@SAPEAV1@XZ
 *     ?Open@DXGSYNCOBJECT@@QEAAJPEAVADAPTER_RENDER@@PEAVDXGDEVICE@@PEAPEAVDXGDEVICESYNCOBJECT@@PEAIPEAPEAXPEA_KIPEAPEAVDXGADAPTERSYNCOBJECT@@_NU_D3DDDI_SYNCHRONIZATIONOBJECT_FLAGS@@PEAVDXGPAGINGQUEUE@@PEAE77@Z
 *     ?OpenSyncObject@DXGGLOBAL@@QEAAJIPEAPEAVDXGSYNCOBJECT@@PEAIPEAPEAVDXGADAPTERSYNCOBJECT@@@Z
 *     ?ReleaseReference@DXGSHAREDVMOBJECT@@QEAAJXZ
 *     ?VmBusCompletePacket@@YAXPEAUVMBPACKETCOMPLETION__@@PEAXI@Z
 *     __security_check_cookie
 *     DxgkLogInternalTriageEvent
 */

unsigned __int8 __fastcall DXG_HOST_GLOBAL_VMBUS::VmBusOpenSyncObject(struct DXGADAPTER_VMBUS_PACKET *a1)
{
  __int64 v2; // rax
  _DWORD *v3; // rdi
  __int64 v4; // rbx
  unsigned int v5; // esi
  __int64 v6; // r14
  unsigned int v7; // edx
  int v8; // r8d
  int EntryType; // ebx
  __int64 v10; // rcx
  unsigned int v11; // eax
  __int64 v12; // r8
  int v13; // ecx
  const wchar_t *v14; // r9
  __int64 v15; // rax
  DXGSHAREDVMOBJECT *v16; // rsi
  DXGSYNCOBJECT *v17; // rbx
  struct DXGGLOBAL *Global; // rax
  struct DXGPROCESS *Current; // rax
  unsigned __int64 v20; // rbx
  struct DXGPROCESS *v21; // rdi
  unsigned __int64 *v22; // r14
  unsigned int v23; // ecx
  __int64 v24; // r8
  __int64 v25; // rbx
  unsigned int v26; // edx
  struct _KTHREAD **v27; // r8
  struct DXGDEVICE *v28; // rbx
  __int64 v29; // r9
  struct DXGGLOBAL *v30; // rax
  __int64 v31; // rbx
  unsigned int v32; // r14d
  __int64 v33; // rsi
  __int64 v34; // rax
  __int64 v35; // rbx
  int v36; // edx
  __int64 v37; // rbx
  __int64 v38; // rbx
  unsigned int v39; // r14d
  __int64 v40; // rsi
  __int64 v41; // rax
  __int64 v42; // rbx
  int v43; // edx
  DXGSYNCOBJECT *v44; // rbx
  struct ADAPTER_RENDER *v45; // rdx
  struct DXGPROCESS *v46; // rax
  unsigned __int64 v47; // rbx
  struct DXGPROCESS *v48; // rdi
  unsigned __int64 *v49; // rsi
  unsigned int v50; // ecx
  __int64 v51; // r8
  __int64 v52; // rbx
  struct DXGGLOBAL *v53; // rax
  PERESOURCE *v54; // rax
  struct DXGPROCESS *v55; // rax
  unsigned __int64 v56; // rbx
  struct DXGPROCESS *v57; // rdi
  unsigned __int64 *v58; // rsi
  unsigned int v59; // ecx
  __int64 v60; // r8
  __int64 v61; // rbx
  __int64 v63; // [rsp+28h] [rbp-E0h]
  __int64 v64; // [rsp+28h] [rbp-E0h]
  __int64 v65; // [rsp+28h] [rbp-E0h]
  __int64 v66; // [rsp+28h] [rbp-E0h]
  __int64 v67; // [rsp+28h] [rbp-E0h]
  unsigned int v68; // [rsp+40h] [rbp-C8h]
  struct _D3DDDI_SYNCHRONIZATIONOBJECT_FLAGS v69; // [rsp+58h] [rbp-B0h]
  _BYTE v70[8]; // [rsp+88h] [rbp-80h] BYREF
  struct DXGDEVICE *v71; // [rsp+90h] [rbp-78h] BYREF
  void *v72; // [rsp+98h] [rbp-70h] BYREF
  _BYTE v73[16]; // [rsp+A0h] [rbp-68h] BYREF
  _BYTE v74[16]; // [rsp+B0h] [rbp-58h] BYREF
  struct DXGADAPTERSYNCOBJECT *v75; // [rsp+C0h] [rbp-48h] BYREF
  struct DXGADAPTERSYNCOBJECT *v76; // [rsp+C8h] [rbp-40h] BYREF
  struct DXGSYNCOBJECT *v77; // [rsp+D0h] [rbp-38h] BYREF
  _BYTE v78[16]; // [rsp+D8h] [rbp-30h] BYREF
  _BYTE v79[16]; // [rsp+E8h] [rbp-20h] BYREF
  _BYTE v80[24]; // [rsp+F8h] [rbp-10h] BYREF
  unsigned int v81[4]; // [rsp+110h] [rbp+8h] BYREF
  void *v82; // [rsp+120h] [rbp+18h]
  _BYTE v83[160]; // [rsp+128h] [rbp+20h] BYREF

  v2 = CastToVmBusCommand<DXGKVMB_COMMAND_CREATEDEVICE>((__int64)a1);
  v3 = (_DWORD *)v2;
  if ( v2 )
  {
    *(_DWORD *)(v2 + 36) &= ~2u;
    v4 = *((_QWORD *)a1 + 12);
    *(_OWORD *)v81 = 0LL;
    v82 = 0LL;
    v5 = *(_DWORD *)(v2 + 28);
    v6 = v4 + 248;
    DXGPUSHLOCK::AcquireShared((PULONG_PTR)(v4 + 248));
    v7 = (v5 >> 6) & 0xFFFFFF;
    if ( v7 < *(_DWORD *)(v4 + 296)
      && (v8 = *(_DWORD *)(*(_QWORD *)(v4 + 280) + 16LL * v7 + 8),
          ((v5 >> 25) & 0x60) == (*(_BYTE *)(*(_QWORD *)(v4 + 280) + 16LL * v7 + 8) & 0x60))
      && (v8 & 0x2000) == 0
      && (v8 & 0x1F) != 0 )
    {
      EntryType = HMGRTABLE::GetEntryType(v4 + 280, v7);
    }
    else
    {
      EntryType = 0;
    }
    _InterlockedDecrement((volatile signed __int32 *)(v6 + 16));
    ExReleasePushLockSharedEx((PULONG_PTR)v6, 0);
    KeLeaveCriticalRegion();
    if ( EntryType == 13 )
    {
      DXGHANDLETABLELOCKSHARED::DXGHANDLETABLELOCKSHARED(
        (DXGHANDLETABLELOCKSHARED *)v80,
        *((struct _KTHREAD ***)a1 + 12));
      v10 = *((_QWORD *)a1 + 12);
      v11 = (v3[7] >> 6) & 0xFFFFFF;
      if ( v11 < *(_DWORD *)(v10 + 296) )
      {
        v12 = *(_QWORD *)(v10 + 280);
        if ( ((v3[7] >> 25) & 0x60) == (*(_BYTE *)(v12 + 16LL * v11 + 8) & 0x60)
          && (*(_DWORD *)(v12 + 16LL * v11 + 8) & 0x2000) == 0 )
        {
          v13 = *(_DWORD *)(v12 + 16LL * v11 + 8) & 0x1F;
          if ( v13 )
          {
            if ( v13 == 13 )
            {
              v16 = *(DXGSHAREDVMOBJECT **)(v12 + 16LL * v11);
              if ( v16 )
              {
                if ( *(_DWORD *)v16 != 4 )
                {
                  WdLogSingleEntry1(2LL, *(int *)v16);
                  v15 = *(int *)v16;
                  v14 = L"Invalid shared vm object type: 0x%I64x";
                  WdLogGlobalForLineNumber = 7817;
                  goto LABEL_17;
                }
                v17 = *(DXGSYNCOBJECT **)(*((_QWORD *)v16 + 1) + 32LL);
                if ( v17 )
                {
                  DXGSHAREDVMOBJECT::AddReference(v16);
                  DXGAUTOPUSHLOCK::~DXGAUTOPUSHLOCK((DXGAUTOPUSHLOCK *)v80);
                  Global = DXGGLOBAL::GetGlobal();
                  DXGSYNCOBJECTLOCK::DXGSYNCOBJECTLOCK((DXGSYNCOBJECTLOCK *)v78, Global, 0);
                  DXGSYNCOBJECTLOCK::AcquireShared((DXGSYNCOBJECTLOCK *)v78);
                  v81[1] = DXGSYNCOBJECT::Open(
                             v17,
                             0LL,
                             0LL,
                             0LL,
                             v81,
                             0LL,
                             0LL,
                             0,
                             0LL,
                             0,
                             (struct _D3DDDI_SYNCHRONIZATIONOBJECT_FLAGS)DXGDEVICE::DestroyFlagsDefault.0,
                             0LL,
                             0LL,
                             0,
                             0);
                  if ( (v81[1] & 0x80000000) == 0 )
                  {
                    Current = DXGPROCESS::GetCurrent();
                    v20 = v81[0];
                    v21 = Current;
                    v22 = (unsigned __int64 *)((char *)Current + 248);
                    DXGPUSHLOCK::AcquireExclusive((struct DXGPROCESS *)((char *)Current + 248));
                    v23 = ((unsigned int)v20 >> 6) & 0xFFFFFF;
                    if ( v23 < *((_DWORD *)v21 + 74) )
                    {
                      v24 = *((_QWORD *)v21 + 35);
                      if ( (((unsigned int)v20 >> 25) & 0x60) == (*(_BYTE *)(v24 + 16LL * v23 + 8) & 0x60)
                        && (*(_DWORD *)(v24 + 16LL * v23 + 8) & 0x1F) != 0 )
                      {
                        v25 = 2 * ((v20 >> 6) & 0xFFFFFF);
                        if ( (*(_DWORD *)(v24 + 8 * v25 + 8) & 0x2000) == 0 )
                        {
                          WdLogSingleEntry0(1LL);
                          WdLogGlobalForLineNumber = 224;
                          DxgkLogInternalTriageEvent(
                            0LL,
                            262146LL,
                            0xFFFFFFFFLL,
                            L"m_pEntryTable[GetIndex(hObject)].Destroyed",
                            224LL,
                            0LL,
                            0LL,
                            0LL,
                            0LL);
                        }
                        *(_DWORD *)(*((_QWORD *)v21 + 35) + 8 * v25 + 8) &= ~0x2000u;
                      }
                    }
                    *((_QWORD *)v21 + 32) = 0LL;
                    ExReleasePushLockExclusiveEx(v22, 0);
                    KeLeaveCriticalRegion();
                  }
                  else
                  {
                    WdLogSingleEntry2(2LL, (unsigned int)v3[7], -1073741811LL);
                    v63 = (unsigned int)v3[7];
                    WdLogGlobalForLineNumber = 7855;
                    DxgkLogInternalTriageEvent(
                      0LL,
                      0x40000LL,
                      0xFFFFFFFFLL,
                      L"Failed to open sync object (0x%I64x), returning 0x%I64x",
                      v63,
                      -1073741811LL,
                      0LL,
                      0LL,
                      0LL);
                  }
                  DXGSYNCOBJECTLOCK::~DXGSYNCOBJECTLOCK((DXGSYNCOBJECTLOCK *)v78);
                  DXGSHAREDVMOBJECT::ReleaseReference(v16);
                  goto LABEL_78;
                }
                WdLogSingleEntry1(2LL, (unsigned int)v3[7]);
                v14 = L"Cannot open keyed mutex from a shared resource which doesn't include a keyed mutex: 0x%I64x";
                WdLogGlobalForLineNumber = 7829;
LABEL_16:
                v15 = (unsigned int)v3[7];
LABEL_17:
                DxgkLogInternalTriageEvent(0LL, 0x40000LL, 0xFFFFFFFFLL, v14, v15, 0LL, 0LL, 0LL, 0LL);
                v81[1] = -1073741811;
                DXGAUTOPUSHLOCK::~DXGAUTOPUSHLOCK((DXGAUTOPUSHLOCK *)v80);
LABEL_78:
                VmBusCompletePacket(*((struct VMBPACKETCOMPLETION__ **)a1 + 16), v81, 0x18u);
                LOBYTE(v2) = 1;
                return v2;
              }
            }
            else
            {
              WdLogSingleEntry0(2LL);
              WdLogGlobalForLineNumber = 318;
              DxgkLogInternalTriageEvent(
                0LL,
                0x40000LL,
                0xFFFFFFFFLL,
                L"Handle type mismatch",
                318LL,
                0LL,
                0LL,
                0LL,
                0LL);
            }
          }
        }
      }
      WdLogSingleEntry1(2LL, (unsigned int)v3[7]);
      v14 = L"Invalid shared vm object handle: 0x%I64x";
      WdLogGlobalForLineNumber = 7811;
      goto LABEL_16;
    }
    v26 = v3[6];
    if ( !v26 )
    {
      v53 = DXGGLOBAL::GetGlobal();
      DXGSYNCOBJECTLOCK::DXGSYNCOBJECTLOCK((DXGSYNCOBJECTLOCK *)v79, v53, 0);
      DXGSYNCOBJECTLOCK::AcquireShared((DXGSYNCOBJECTLOCK *)v79);
      v77 = 0LL;
      v76 = 0LL;
      v54 = (PERESOURCE *)DXGGLOBAL::GetGlobal();
      v81[1] = DXGGLOBAL::OpenSyncObject(v54, v3[7], &v77, v81, &v76);
      if ( (v81[1] & 0x80000000) == 0 )
      {
        v55 = DXGPROCESS::GetCurrent();
        v56 = v81[0];
        v57 = v55;
        v58 = (unsigned __int64 *)((char *)v55 + 248);
        DXGPUSHLOCK::AcquireExclusive((struct DXGPROCESS *)((char *)v55 + 248));
        v59 = ((unsigned int)v56 >> 6) & 0xFFFFFF;
        if ( v59 < *((_DWORD *)v57 + 74) )
        {
          v60 = *((_QWORD *)v57 + 35);
          if ( (((unsigned int)v56 >> 25) & 0x60) == (*(_BYTE *)(v60 + 16LL * v59 + 8) & 0x60)
            && (*(_DWORD *)(v60 + 16LL * v59 + 8) & 0x1F) != 0 )
          {
            v61 = 2 * ((v56 >> 6) & 0xFFFFFF);
            if ( (*(_DWORD *)(v60 + 8 * v61 + 8) & 0x2000) == 0 )
            {
              WdLogSingleEntry0(1LL);
              WdLogGlobalForLineNumber = 224;
              DxgkLogInternalTriageEvent(
                0LL,
                262146LL,
                0xFFFFFFFFLL,
                L"m_pEntryTable[GetIndex(hObject)].Destroyed",
                224LL,
                0LL,
                0LL,
                0LL,
                0LL);
            }
            *(_DWORD *)(*((_QWORD *)v57 + 35) + 8 * v61 + 8) &= ~0x2000u;
          }
        }
        *((_QWORD *)v57 + 32) = 0LL;
        ExReleasePushLockExclusiveEx(v58, 0);
        KeLeaveCriticalRegion();
      }
      else
      {
        WdLogSingleEntry2(2LL, (unsigned int)v3[7], -1073741811LL);
        v67 = (unsigned int)v3[7];
        WdLogGlobalForLineNumber = 7932;
        DxgkLogInternalTriageEvent(
          0LL,
          0x40000LL,
          0xFFFFFFFFLL,
          L"Failed to open sync object (0x%I64x), returning 0x%I64x",
          v67,
          -1073741811LL,
          0LL,
          0LL,
          0LL);
      }
      DXGSYNCOBJECTLOCK::~DXGSYNCOBJECTLOCK((DXGSYNCOBJECTLOCK *)v79);
      goto LABEL_78;
    }
    v27 = (struct _KTHREAD **)*((_QWORD *)a1 + 11);
    v71 = 0LL;
    DXGDEVICEBYHANDLE::DXGDEVICEBYHANDLE((DXGDEVICEBYHANDLE *)v70, v26, v27, &v71);
    v28 = v71;
    if ( !v71 )
    {
      WdLogSingleEntry2(2LL, (unsigned int)v3[6], -1073741811LL);
      v64 = (unsigned int)v3[6];
      WdLogGlobalForLineNumber = 7868;
      DxgkLogInternalTriageEvent(
        0LL,
        0x40000LL,
        0xFFFFFFFFLL,
        L"Invalid hDevice (0x%I64x) specified, returning 0x%I64x",
        v64,
        -1073741811LL,
        0LL,
        0LL,
        0LL);
      v81[1] = -1073741811;
LABEL_36:
      ENSURE_DEVICE_DEREFERENCE_NOLOCKS::~ENSURE_DEVICE_DEREFERENCE_NOLOCKS((ENSURE_DEVICE_DEREFERENCE_NOLOCKS *)v70);
      goto LABEL_78;
    }
    DXGDEVICEACCESSLOCKEXCLUSIVE::DXGDEVICEACCESSLOCKEXCLUSIVE((DXGDEVICEACCESSLOCKEXCLUSIVE *)v74, v71);
    COREDEVICEACCESS::COREDEVICEACCESS((__int64)v83, (__int64)v28, 0, v29, 0);
    v81[1] = COREDEVICEACCESS::AcquireShared((COREDEVICEACCESS *)v83, 0LL);
    if ( (v81[1] & 0x80000000) != 0 )
    {
LABEL_38:
      COREDEVICEACCESS::~COREDEVICEACCESS((COREDEVICEACCESS *)v83);
      DXGDEVICEACCESSLOCKEXCLUSIVE::~DXGDEVICEACCESSLOCKEXCLUSIVE((DXGDEVICEACCESSLOCKEXCLUSIVE *)v74);
      goto LABEL_36;
    }
    v30 = DXGGLOBAL::GetGlobal();
    DXGSYNCOBJECTLOCK::DXGSYNCOBJECTLOCK((DXGSYNCOBJECTLOCK *)v73, v30, 0);
    DXGSYNCOBJECTLOCK::AcquireShared((DXGSYNCOBJECTLOCK *)v73);
    v31 = *((_QWORD *)a1 + 12);
    v32 = v3[7];
    v33 = v31 + 248;
    DXGPUSHLOCK::AcquireShared((PULONG_PTR)(v31 + 248));
    v34 = (v32 >> 6) & 0xFFFFFF;
    if ( (unsigned int)v34 < *(_DWORD *)(v31 + 296)
      && (v35 = *(_QWORD *)(v31 + 280),
          v36 = *(_DWORD *)(v35 + 16 * v34 + 8),
          ((v32 >> 25) & 0x60) == (*(_BYTE *)(v35 + 16 * v34 + 8) & 0x60))
      && (v36 & 0x2000) == 0
      && (v36 & 0x1F) != 0
      && (*(_BYTE *)(v35 + 16 * (((unsigned __int64)v32 >> 6) & 0xFFFFFF) + 8) & 0x1F) == 0xB )
    {
      v37 = *(_QWORD *)(v35 + 16 * (((unsigned __int64)v32 >> 6) & 0xFFFFFF));
    }
    else
    {
      v37 = 0LL;
    }
    _InterlockedDecrement((volatile signed __int32 *)(v33 + 16));
    ExReleasePushLockSharedEx((PULONG_PTR)v33, 0);
    KeLeaveCriticalRegion();
    if ( v37 )
    {
      v44 = *(DXGSYNCOBJECT **)(v37 + 32);
      goto LABEL_59;
    }
    v38 = *((_QWORD *)a1 + 12);
    v39 = v3[7];
    v40 = v38 + 248;
    DXGPUSHLOCK::AcquireShared((PULONG_PTR)(v38 + 248));
    v41 = (v39 >> 6) & 0xFFFFFF;
    if ( (unsigned int)v41 < *(_DWORD *)(v38 + 296) )
    {
      v42 = *(_QWORD *)(v38 + 280);
      v43 = *(_DWORD *)(v42 + 16 * v41 + 8);
      if ( ((v39 >> 25) & 0x60) == (*(_BYTE *)(v42 + 16 * v41 + 8) & 0x60) && (v43 & 0x2000) == 0 && (v43 & 0x1F) != 0 )
      {
        if ( (*(_BYTE *)(v42 + 16 * (((unsigned __int64)v39 >> 6) & 0xFFFFFF) + 8) & 0x1F) == 8 )
        {
          v44 = *(DXGSYNCOBJECT **)(v42 + 16 * (((unsigned __int64)v39 >> 6) & 0xFFFFFF));
LABEL_54:
          _InterlockedDecrement((volatile signed __int32 *)(v40 + 16));
          ExReleasePushLockSharedEx((PULONG_PTR)v40, 0);
          KeLeaveCriticalRegion();
          if ( !v44 )
          {
            WdLogSingleEntry2(2LL, (unsigned int)v3[7], -1073741811LL);
            v65 = (unsigned int)v3[7];
            WdLogGlobalForLineNumber = 7890;
            DxgkLogInternalTriageEvent(
              0LL,
              0x40000LL,
              0xFFFFFFFFLL,
              L"Invalid sync object (0x%I64x) specified, returning 0x%I64x",
              v65,
              -1073741811LL,
              0LL,
              0LL,
              0LL);
            v81[1] = -1073741811;
LABEL_56:
            DXGSYNCOBJECTLOCK::~DXGSYNCOBJECTLOCK((DXGSYNCOBJECTLOCK *)v73);
            goto LABEL_38;
          }
LABEL_59:
          v45 = (struct ADAPTER_RENDER *)*((_QWORD *)v71 + 2);
          v69.0 = (struct _D3DDDI_SYNCHRONIZATIONOBJECT_FLAGS::$3C5DE337AE066ABB2671F6BD60EC95FB::$363714554E8B1FDEDD2ECFF06774C94E)v3[9];
          v68 = v3[8];
          v75 = 0LL;
          v72 = 0LL;
          v81[1] = DXGSYNCOBJECT::Open(
                     v44,
                     v45,
                     v71,
                     0LL,
                     v81,
                     &v72,
                     (unsigned __int64 *)&v81[2],
                     v68,
                     &v75,
                     1,
                     v69,
                     0LL,
                     0LL,
                     0,
                     0);
          if ( (v81[1] & 0x80000000) == 0 )
          {
            v46 = DXGPROCESS::GetCurrent();
            v47 = v81[0];
            v48 = v46;
            v49 = (unsigned __int64 *)((char *)v46 + 248);
            DXGPUSHLOCK::AcquireExclusive((struct DXGPROCESS *)((char *)v46 + 248));
            v50 = ((unsigned int)v47 >> 6) & 0xFFFFFF;
            if ( v50 < *((_DWORD *)v48 + 74) )
            {
              v51 = *((_QWORD *)v48 + 35);
              if ( (((unsigned int)v47 >> 25) & 0x60) == (*(_BYTE *)(v51 + 16LL * v50 + 8) & 0x60)
                && (*(_DWORD *)(v51 + 16LL * v50 + 8) & 0x1F) != 0 )
              {
                v52 = 2 * ((v47 >> 6) & 0xFFFFFF);
                if ( (*(_DWORD *)(v51 + 8 * v52 + 8) & 0x2000) == 0 )
                {
                  WdLogSingleEntry0(1LL);
                  WdLogGlobalForLineNumber = 224;
                  DxgkLogInternalTriageEvent(
                    0LL,
                    262146LL,
                    0xFFFFFFFFLL,
                    L"m_pEntryTable[GetIndex(hObject)].Destroyed",
                    224LL,
                    0LL,
                    0LL,
                    0LL,
                    0LL);
                }
                *(_DWORD *)(*((_QWORD *)v48 + 35) + 8 * v52 + 8) &= ~0x2000u;
              }
            }
            *((_QWORD *)v48 + 32) = 0LL;
            ExReleasePushLockExclusiveEx(v49, 0);
            KeLeaveCriticalRegion();
            v82 = v72;
          }
          else
          {
            WdLogSingleEntry2(2LL, (unsigned int)v3[7], -1073741811LL);
            v66 = (unsigned int)v3[7];
            WdLogGlobalForLineNumber = 7915;
            DxgkLogInternalTriageEvent(
              0LL,
              0x40000LL,
              0xFFFFFFFFLL,
              L"Failed to open sync object (0x%I64x), returning 0x%I64x",
              v66,
              -1073741811LL,
              0LL,
              0LL,
              0LL);
          }
          goto LABEL_56;
        }
        WdLogSingleEntry0(2LL);
        WdLogGlobalForLineNumber = 318;
        DxgkLogInternalTriageEvent(0LL, 0x40000LL, 0xFFFFFFFFLL, L"Handle type mismatch", 318LL, 0LL, 0LL, 0LL, 0LL);
      }
    }
    v44 = 0LL;
    goto LABEL_54;
  }
  return v2;
}
