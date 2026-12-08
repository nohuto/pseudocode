/*
 * XREFs of DxgkShareObjectsInternal
 * Callers:
 *     ?AddSurface@DXGSWAPCHAIN@@QEAAJPEAVDXGDEVICE@@HPEAXPEAI@Z
 *     ?AllocateCascadedSignalingResources@CAdapter@@UEAAJPEAPEAXPEAI011@Z
 *     ?VmBusCreateNtSharedObject@DXG_HOST_GLOBAL_VMBUS@@SAEPEAUDXGADAPTER_VMBUS_PACKET@@@Z
 *     ?VmBusShareObjectWithHost@DXG_HOST_GLOBAL_VMBUS@@SAEPEAUDXGADAPTER_VMBUS_PACKET@@@Z
 *     DxgkShareObjects
 * Callees:
 *     ??0DXGHANDLETABLELOCKSHARED@@QEAA@PEAVDXGPROCESS@@@Z
 *     ??0DXGSYNCOBJECTLOCK@@QEAA@QEAVDXGGLOBAL@@_N@Z
 *     ??1DXGHANDLETABLELOCKEXCLUSIVE@@QEAA@XZ
 *     ??1DXGSYNCOBJECTLOCK@@QEAA@XZ
 *     ?AcquireReference@DXGKEYEDMUTEX@@QEAAXXZ
 *     ?AcquireShared@DXGSYNCOBJECTLOCK@@QEAAXXZ
 *     ?AddReference@DXGSYNCOBJECT@@QEAAJXZ
 *     ?CreateSharedProtectedSessionNtObject@@YAJDW4_HMGRENTRY_TYPE@@IPEAXPEAU_OBJECT_ATTRIBUTES@@DPEAPEAX@Z
 *     ?CreateSharedResourceNtObject@@YAJDW4_HMGRENTRY_TYPE@@IPEAXPEAU_OBJECT_ATTRIBUTES@@DPEAPEAX@Z
 *     ?CreateSharedSyncNtObject@@YAJDW4_HMGRENTRY_TYPE@@IPEAXPEAU_OBJECT_ATTRIBUTES@@DPEAPEAX@Z
 *     ?DestroySyncObject@DXGGLOBAL@@QEAAXPEAVDXGSYNCOBJECT@@I_N@Z
 *     ?GetCurrent@DXGPROCESS@@SAPEAV1@XZ
 *     ?GetEntryType@HMGRTABLE@@QEAA?AW4_HMGRENTRY_TYPE@@I@Z
 *     ?GetGlobal@DXGGLOBAL@@SAPEAV1@XZ
 *     ?PopProfilerEntry@DXGETWPROFILER_BASE@@QEAAXXZ
 *     ?Release@DXGSYNCOBJECTLOCK@@QEAAXXZ
 *     ?ReleaseReference@DXGKEYEDMUTEX@@QEAAXXZ
 *     __security_check_cookie
 *     DXGETWPROFILER_BASE_PushProfilerEntry
 *     DxgkLogInternalTriageEvent
 *     McTemplateK0q_EtwWriteTransfer
 *     memmove
 *     RtlCopyVolatileMemory
 */

__int64 __fastcall DxgkShareObjectsInternal(
        __int64 a1,
        char a2,
        _KPROCESS *a3,
        unsigned int a4,
        char *Src,
        __int64 a6,
        ACCESS_MASK DesiredAccess,
        _QWORD *a8,
        PVOID *a9)
{
  __int64 v9; // r13
  char v10; // r12
  _QWORD *v11; // r14
  struct DXGPROCESS *Current; // rsi
  char *v13; // rcx
  __int64 v14; // r12
  unsigned int v15; // edx
  unsigned int v16; // r8d
  int EntryType; // edi
  __int64 v18; // r9
  DXGKEYEDMUTEX *v19; // r14
  struct DXGSYNCOBJECT *v20; // rsi
  struct DXGGLOBAL *Global; // rax
  __int64 v22; // rdx
  KPROCESSOR_MODE v23; // r13
  unsigned int v24; // r8d
  char v25; // r12
  __int64 inserted; // rdi
  _KPROCESS *v27; // rdi
  __int64 v28; // rcx
  __int64 v29; // r8
  unsigned int v31; // r8d
  __int64 v32; // rax
  struct DXGPROCESS *v33; // r14
  unsigned int v34; // eax
  char *v35; // rsi
  unsigned int v36; // ecx
  int v37; // ecx
  unsigned int v38; // eax
  __int64 v39; // rsi
  unsigned int v40; // ecx
  int v41; // ecx
  __int64 v42; // rdx
  const wchar_t *v43; // r9
  __int64 v44; // r8
  unsigned int v45; // r8d
  __int64 v46; // rdx
  PERESOURCE *v47; // rax
  _QWORD *v48; // rax
  char v50; // [rsp+51h] [rbp-127h]
  char v51; // [rsp+52h] [rbp-126h]
  PVOID Object; // [rsp+60h] [rbp-118h] BYREF
  HANDLE Source; // [rsp+68h] [rbp-110h] BYREF
  char v54[8]; // [rsp+70h] [rbp-108h] BYREF
  char v55; // [rsp+78h] [rbp-100h]
  struct DXGPROCESS *v56; // [rsp+80h] [rbp-F8h]
  __int64 v57; // [rsp+88h] [rbp-F0h]
  _QWORD *v58; // [rsp+90h] [rbp-E8h]
  int v59; // [rsp+98h] [rbp-E0h] BYREF
  __int64 v60; // [rsp+A0h] [rbp-D8h]
  char v61; // [rsp+A8h] [rbp-D0h]
  PRKPROCESS PROCESS; // [rsp+B0h] [rbp-C8h]
  PVOID *v63; // [rsp+B8h] [rbp-C0h]
  _BYTE v64[24]; // [rsp+C0h] [rbp-B8h] BYREF
  _BYTE v65[24]; // [rsp+D8h] [rbp-A0h] BYREF
  _KAPC_STATE ApcState; // [rsp+F0h] [rbp-88h] BYREF
  __int64 v67; // [rsp+120h] [rbp-58h] BYREF
  unsigned int v68; // [rsp+128h] [rbp-50h]

  v9 = a4;
  PROCESS = a3;
  v10 = a1;
  v50 = a1;
  v57 = a6;
  v11 = a8;
  v58 = a8;
  v63 = a9;
  v59 = -1;
  v60 = 0LL;
  if ( (qword_1401694D0 & 2) != 0 )
  {
    v61 = 1;
    v59 = 2074;
    if ( (Microsoft_Windows_DxgKrnlEnableBits & 0x10000) != 0 )
    {
      McTemplateK0q_EtwWriteTransfer(a1, &EventProfilerEnter, (__int64)a3, 2074);
    }
  }
  else
  {
    v61 = 0;
  }
  DXGETWPROFILER_BASE_PushProfilerEntry((__int64)&v59, 2074);
  Object = 0LL;
  Source = 0LL;
  memset(&ApcState, 0, sizeof(ApcState));
  v51 = 0;
  Current = DXGPROCESS::GetCurrent();
  v56 = Current;
  if ( !Current )
  {
    LODWORD(inserted) = -1073741811;
    WdLogSingleEntry1(2LL, -1073741811LL);
    WdLogGlobalForLineNumber = 667;
    v43 = L"Invalid process context. Returning 0x%I64x";
LABEL_75:
    DxgkLogInternalTriageEvent(0LL, 0x40000LL, 0xFFFFFFFFLL, v43, -1073741811LL, 0LL, 0LL, 0LL, 0LL);
    goto LABEL_77;
  }
  if ( (unsigned int)(v9 - 1) > 2 )
  {
    LODWORD(inserted) = -1073741811;
    WdLogSingleEntry1(2LL, -1073741811LL);
    WdLogGlobalForLineNumber = 676;
    DxgkLogInternalTriageEvent(
      0LL,
      0x40000LL,
      0xFFFFFFFFLL,
      L"Input handle count is out of range. Returning 0x%I64x",
      -1073741811LL,
      0LL,
      0LL,
      0LL,
      0LL);
    goto LABEL_67;
  }
  v67 = 0LL;
  v68 = 0;
  if ( v10 == 1 )
  {
    v13 = &Src[4 * v9];
    if ( v13 < Src || (unsigned __int64)v13 > MmUserProbeAddress )
    {
      *(_BYTE *)MmUserProbeAddress = 0;
    }
  }
  memmove(&v67, Src, 4 * v9);
  if ( !a6 )
  {
    LODWORD(inserted) = -1073741811;
    WdLogSingleEntry1(2LL, -1073741811LL);
    WdLogGlobalForLineNumber = 708;
    v43 = L"Invalid object attributes. Returning 0x%I64x";
    goto LABEL_75;
  }
  v14 = (unsigned int)v67;
  if ( !(_DWORD)v67 )
  {
    LODWORD(inserted) = -1073741811;
    WdLogSingleEntry1(2LL, -1073741811LL);
    WdLogGlobalForLineNumber = 719;
    v43 = L"Input object handle is NULL. Returning 0x%I64x";
    goto LABEL_75;
  }
  DXGHANDLETABLELOCKSHARED::DXGHANDLETABLELOCKSHARED((DXGHANDLETABLELOCKSHARED *)v65, (struct _KTHREAD **)Current);
  v15 = ((unsigned int)v14 >> 6) & 0xFFFFFF;
  if ( v15 < *((_DWORD *)Current + 74)
    && (v16 = *(_DWORD *)(*((_QWORD *)Current + 35) + 16LL * v15 + 8), (unsigned int)v14 >> 30 == ((v16 >> 5) & 3))
    && (v16 & 0x2000) == 0
    && (v16 & 0x1F) != 0 )
  {
    EntryType = HMGRTABLE::GetEntryType((__int64)Current + 280, v15);
  }
  else
  {
    EntryType = 0;
  }
  DXGHANDLETABLELOCKEXCLUSIVE::~DXGHANDLETABLELOCKEXCLUSIVE((DXGHANDLETABLELOCKEXCLUSIVE *)v65);
  if ( EntryType == 4 )
  {
    v19 = 0LL;
    v20 = 0LL;
    Global = DXGGLOBAL::GetGlobal();
    DXGSYNCOBJECTLOCK::DXGSYNCOBJECTLOCK((DXGSYNCOBJECTLOCK *)v54, Global, 0);
    if ( (unsigned int)v9 <= 1 )
    {
LABEL_20:
      v23 = a2;
      v24 = v14;
      v25 = v50;
      LODWORD(inserted) = CreateSharedResourceNtObject(v50, v22, v24, 0LL, v57, a2, &Object);
      if ( (int)inserted < 0 )
      {
        if ( Object )
        {
          WdLogSingleEntry0(1LL);
          WdLogGlobalForLineNumber = 844;
          DxgkLogInternalTriageEvent(0LL, 262146LL, 0xFFFFFFFFLL, L"pObject == NULL", 844LL, 0LL, 0LL, 0LL, 0LL);
        }
        if ( v19 )
        {
          DXGKEYEDMUTEX::ReleaseReference(v19);
        }
        if ( v20 )
        {
          v47 = (PERESOURCE *)DXGGLOBAL::GetGlobal();
          DXGGLOBAL::DestroySyncObject(v47, v20, 0, 0);
        }
        DXGSYNCOBJECTLOCK::~DXGSYNCOBJECTLOCK((DXGSYNCOBJECTLOCK *)v54);
LABEL_34:
        if ( (int)inserted >= 0 )
        {
          goto LABEL_35;
        }
        goto LABEL_78;
      }
      if ( v19 || v20 )
      {
        v48 = Object;
        *((_QWORD *)Object + 3) = v19;
        v48[4] = v20;
      }
      if ( v55 )
      {
        DXGSYNCOBJECTLOCK::Release((DXGSYNCOBJECTLOCK *)v54);
      }
      v11 = v58;
      Current = v56;
LABEL_26:
      v27 = PROCESS;
      if ( PROCESS && v27 != (_KPROCESS *)PsGetCurrentProcess() )
      {
        KeStackAttachProcess(v27, &ApcState);
        v51 = 1;
      }
      inserted = ObInsertObject(Object, 0LL, DesiredAccess, 0, 0LL, &Source);
      if ( v51 )
      {
        KeUnstackDetachProcess(&ApcState);
      }
      if ( (int)inserted < 0 )
      {
        WdLogSingleEntry3(3LL, (__int64)Object, (__int64)Current, inserted);
        WdLogGlobalForLineNumber = 955;
      }
      else if ( v25 == 1 )
      {
        if ( (unsigned __int64)v11 >= MmUserProbeAddress )
        {
          v11 = (_QWORD *)MmUserProbeAddress;
        }
        RtlCopyVolatileMemory(v11, &Source, 8uLL);
      }
      else
      {
        *v11 = Source;
        if ( v63 )
        {
          *v63 = Object;
        }
      }
      goto LABEL_34;
    }
    if ( (_DWORD)v9 != 3 )
    {
      LODWORD(inserted) = -1073741811;
      WdLogSingleEntry2(3LL, v14, -1073741811LL);
      WdLogGlobalForLineNumber = 760;
      goto LABEL_65;
    }
    DXGSYNCOBJECTLOCK::AcquireShared((DXGSYNCOBJECTLOCK *)v54);
    v33 = v56;
    DXGHANDLETABLELOCKSHARED::DXGHANDLETABLELOCKSHARED((DXGHANDLETABLELOCKSHARED *)v64, (struct _KTHREAD **)v56);
    inserted = HIDWORD(v67);
    v34 = (HIDWORD(v67) >> 6) & 0xFFFFFF;
    v35 = (char *)v33 + 280;
    if ( v34 < *((_DWORD *)v33 + 74) )
    {
      v36 = *(_DWORD *)(*(_QWORD *)v35 + 16LL * v34 + 8);
      if ( HIDWORD(v67) >> 30 == ((v36 >> 5) & 3) && (v36 & 0x2000) == 0 )
      {
        v37 = v36 & 0x1F;
        if ( v37 )
        {
          if ( v37 == 9 )
          {
            v19 = *(DXGKEYEDMUTEX **)(*(_QWORD *)v35 + 16LL * v34);
LABEL_53:
            if ( v19 )
            {
              if ( (*((_DWORD *)v19 + 43) & 1) == 0 )
              {
                _InterlockedIncrement(&dword_14016B37C);
                LODWORD(inserted) = -1073741811;
                WdLogSingleEntry2(2LL, (__int64)v19, -1073741811LL);
                WdLogGlobalForLineNumber = 794;
                DxgkLogInternalTriageEvent(
                  0LL,
                  0x40000LL,
                  0xFFFFFFFFLL,
                  L"Cannot share object: Keyed mutex 0x%I64x does not use NT security sharing. Returning 0x%I64x.",
                  (__int64)v19,
                  -1073741811LL,
                  0LL,
                  0LL,
                  0LL);
LABEL_93:
                DXGHANDLETABLELOCKEXCLUSIVE::~DXGHANDLETABLELOCKEXCLUSIVE((DXGHANDLETABLELOCKEXCLUSIVE *)v64);
                DXGSYNCOBJECTLOCK::~DXGSYNCOBJECTLOCK((DXGSYNCOBJECTLOCK *)v54);
LABEL_67:
                v23 = a2;
                goto LABEL_34;
              }
              inserted = v68;
              v38 = (v68 >> 6) & 0xFFFFFF;
              if ( v38 < *((_DWORD *)v35 + 4) )
              {
                v39 = *(_QWORD *)v35;
                v40 = *(_DWORD *)(v39 + 16LL * v38 + 8);
                if ( v68 >> 30 == ((v40 >> 5) & 3) && (v40 & 0x2000) == 0 )
                {
                  v41 = v40 & 0x1F;
                  if ( v41 )
                  {
                    if ( v41 == 8 )
                    {
                      v20 = *(struct DXGSYNCOBJECT **)(v39 + 16LL * v38);
                      goto LABEL_61;
                    }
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
              v20 = 0LL;
LABEL_61:
              if ( v20 )
              {
                if ( (*((_DWORD *)v20 + 53) & 2) != 0 )
                {
                  DXGKEYEDMUTEX::AcquireReference(v19);
                  DXGHANDLETABLELOCKEXCLUSIVE::~DXGHANDLETABLELOCKEXCLUSIVE((DXGHANDLETABLELOCKEXCLUSIVE *)v64);
                  DXGSYNCOBJECT::AddReference(v20);
                  goto LABEL_20;
                }
                _InterlockedIncrement(&dword_14016B37C);
                LODWORD(inserted) = -1073741811;
                WdLogSingleEntry2(2LL, (__int64)v20, -1073741811LL);
                WdLogGlobalForLineNumber = 820;
                DxgkLogInternalTriageEvent(
                  0LL,
                  0x40000LL,
                  0xFFFFFFFFLL,
                  L"Cannot share object: Shared sync object 0x%I64x does not use NT security sharing. Returning 0x%I64x.",
                  (__int64)v20,
                  -1073741811LL,
                  0LL,
                  0LL,
                  0LL);
              }
              else
              {
                v46 = inserted;
                LODWORD(inserted) = -1073741811;
                WdLogSingleEntry2(3LL, v46, -1073741811LL);
                WdLogGlobalForLineNumber = 809;
              }
              goto LABEL_93;
            }
            v42 = inserted;
            LODWORD(inserted) = -1073741811;
            WdLogSingleEntry2(3LL, v42, -1073741811LL);
            WdLogGlobalForLineNumber = 783;
            DXGHANDLETABLELOCKEXCLUSIVE::~DXGHANDLETABLELOCKEXCLUSIVE((DXGHANDLETABLELOCKEXCLUSIVE *)v64);
LABEL_65:
            if ( v55 )
            {
              DXGSYNCOBJECTLOCK::Release((DXGSYNCOBJECTLOCK *)v54);
            }
            goto LABEL_67;
          }
          WdLogSingleEntry0(2LL);
          WdLogGlobalForLineNumber = 318;
          DxgkLogInternalTriageEvent(0LL, 0x40000LL, 0xFFFFFFFFLL, L"Handle type mismatch", 318LL, 0LL, 0LL, 0LL, 0LL);
        }
      }
    }
    v19 = 0LL;
    goto LABEL_53;
  }
  if ( EntryType != 11 && EntryType != 8 )
  {
    if ( EntryType != 14 )
    {
      v44 = EntryType;
      LODWORD(inserted) = -1073741811;
      WdLogSingleEntry3(3LL, v14, v44, -1073741811LL);
      WdLogGlobalForLineNumber = 916;
      goto LABEL_77;
    }
    if ( (_DWORD)v9 != 1 )
    {
      LODWORD(inserted) = -1073741811;
      WdLogSingleEntry2(3LL, v14, -1073741811LL);
      WdLogGlobalForLineNumber = 895;
      goto LABEL_77;
    }
    v23 = a2;
    v45 = v14;
    v25 = v50;
    LODWORD(inserted) = CreateSharedProtectedSessionNtObject(v50, 14, v45, v18, v57, a2, &Object);
    if ( (int)inserted >= 0 )
    {
      goto LABEL_26;
    }
    if ( !Object )
    {
      goto LABEL_34;
    }
    WdLogSingleEntry0(1LL);
    v32 = 907LL;
LABEL_44:
    WdLogGlobalForLineNumber = v32;
    DxgkLogInternalTriageEvent(0LL, 262146LL, 0xFFFFFFFFLL, L"pObject == NULL", v32, 0LL, 0LL, 0LL, 0LL);
    goto LABEL_34;
  }
  if ( (_DWORD)v9 == 1 )
  {
    v23 = a2;
    v31 = v14;
    v25 = v50;
    LODWORD(inserted) = CreateSharedSyncNtObject(v50, EntryType, v31, 0LL, v57, a2, &Object);
    if ( (int)inserted >= 0 )
    {
      goto LABEL_26;
    }
    if ( !Object )
    {
      goto LABEL_34;
    }
    WdLogSingleEntry0(1LL);
    v32 = 884LL;
    goto LABEL_44;
  }
  LODWORD(inserted) = -1073741811;
  WdLogSingleEntry2(3LL, v14, -1073741811LL);
  WdLogGlobalForLineNumber = 872;
LABEL_77:
  v23 = a2;
LABEL_78:
  if ( Source )
  {
    ObCloseHandle(Source, v23);
  }
LABEL_35:
  DXGETWPROFILER_BASE::PopProfilerEntry((DXGETWPROFILER_BASE *)&v59);
  if ( v61 && (Microsoft_Windows_DxgKrnlEnableBits & 0x10000) != 0 )
  {
    McTemplateK0q_EtwWriteTransfer(v28, &EventProfilerExit, v29, v59);
  }
  return (unsigned int)inserted;
}
