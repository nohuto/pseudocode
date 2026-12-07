/*
 * XREFs of ?VmBusCreateNtSharedObject@DXG_HOST_GLOBAL_VMBUS@@SAEPEAUDXGADAPTER_VMBUS_PACKET@@@Z
 * Callers:
 *     <none>
 * Callees:
 *     ??$CastToVmBusCommand@UDXGKVMB_COMMAND_DESTROYDEVICE@@@@YAPEAUDXGKVMB_COMMAND_DESTROYDEVICE@@PEAUDXGADAPTER_VMBUS_PACKET@@@Z
 *     ??0DXGHANDLETABLELOCKEXCLUSIVE@@QEAA@PEAVDXGPROCESS@@@Z
 *     ??0DXGRESOURCEREFERENCE@@QEAA@PEAVDXGRESOURCE@@@Z
 *     ??1DXGAUTOPUSHLOCK@@QEAA@XZ
 *     ??1DXGRESOURCEREFERENCE@@QEAA@XZ
 *     ??2@YAPEAX_KIW4DXGK_POOL_FLAGS@@@Z
 *     ?AddReference@DXGSYNCOBJECT@@QEAAJXZ
 *     ?AllocHandle@HMGRTABLE@@QEAAIPEAXW4_HMGRENTRY_TYPE@@IH@Z
 *     ?GetCurrent@DXGPROCESS@@SAPEAV1@XZ
 *     ?GetEntryType@HMGRTABLE@@QEAA?AW4_HMGRENTRY_TYPE@@I@Z
 *     ?MoveAssign@DXGRESOURCEREFERENCE@@QEAAAEAV1@$$QEAV1@@Z
 *     ?ReleaseReference@DXGSHAREDVMOBJECT@@QEAAJXZ
 *     ?VmBusCompletePacket@@YAXPEAUVMBPACKETCOMPLETION__@@PEAXI@Z
 *     DxgkLogInternalTriageEvent
 *     DxgkShareObjectsInternal
 */

char __fastcall DXG_HOST_GLOBAL_VMBUS::VmBusCreateNtSharedObject(struct _KTHREAD ***a1)
{
  struct DXGADAPTER_VMBUS_PACKET *v1; // r15
  char v2; // bl
  _EX_RUNDOWN_REF *v3; // rsi
  DXGSHAREDVMOBJECT *v4; // rax
  DXGSHAREDVMOBJECT *v5; // rdi
  __int64 v6; // r12
  DXGSYNCOBJECT *v7; // r15
  char *v8; // r12
  _EX_RUNDOWN_REF *v9; // r8
  unsigned int v10; // edx
  int v11; // r10d
  int EntryType; // eax
  unsigned int v13; // ecx
  unsigned int v14; // edx
  ULONG_PTR v15; // r8
  __int64 v16; // r15
  int v17; // edx
  int v18; // edx
  __int64 v19; // r15
  unsigned __int64 v20; // r15
  unsigned int v21; // ecx
  ULONG_PTR Count; // r8
  int v23; // edx
  __int64 v24; // r15
  const wchar_t *v25; // r9
  unsigned int v26; // r9d
  unsigned int v27; // ecx
  ULONG_PTR v28; // r8
  int v29; // edx
  _EX_RUNDOWN_REF *v30; // rdx
  int v31; // eax
  __int64 Src; // [rsp+20h] [rbp-99h]
  __int64 v34; // [rsp+50h] [rbp-69h] BYREF
  __int64 v35; // [rsp+58h] [rbp-61h] BYREF
  _EX_RUNDOWN_REF *v36; // [rsp+60h] [rbp-59h] BYREF
  _BYTE v37[24]; // [rsp+68h] [rbp-51h] BYREF
  __int64 v38[4]; // [rsp+80h] [rbp-39h] BYREF
  __int128 v39; // [rsp+A0h] [rbp-19h]
  _BYTE v40[96]; // [rsp+B0h] [rbp-9h] BYREF
  int v42; // [rsp+128h] [rbp+6Fh]
  int v43; // [rsp+130h] [rbp+77h] BYREF
  _EX_RUNDOWN_REF *Current; // [rsp+138h] [rbp+7Fh] BYREF

  v1 = (struct DXGADAPTER_VMBUS_PACKET *)a1;
  v2 = 0;
  Current = (_EX_RUNDOWN_REF *)DXGPROCESS::GetCurrent();
  v43 = 0;
  v3 = Current;
  DXGRESOURCEREFERENCE::DXGRESOURCEREFERENCE((DXGRESOURCEREFERENCE *)&v36, 0LL);
  v4 = (DXGSHAREDVMOBJECT *)operator new(0x20uLL, 0x4B677844u, POOL_FLAG_PAGED);
  v5 = v4;
  if ( v4 )
  {
    *(_DWORD *)v4 = 0;
    *((_QWORD *)v4 + 1) = 0LL;
    *((_DWORD *)v4 + 6) = 1;
    v6 = CastToVmBusCommand<DXGKVMB_COMMAND_DESTROYDEVICE>((__int64)v1);
    if ( !v6 )
    {
      goto LABEL_56;
    }
    v35 = 0LL;
    v7 = 0LL;
    DXGHANDLETABLELOCKEXCLUSIVE::DXGHANDLETABLELOCKEXCLUSIVE((DXGHANDLETABLELOCKEXCLUSIVE *)v37, (struct _KTHREAD **)v3);
    v8 = (char *)(v6 + 24);
    v9 = v3 + 35;
    v10 = (*(_DWORD *)v8 >> 6) & 0xFFFFFF;
    if ( v10 >= LODWORD(v3[37].Count)
      || (v11 = *(_DWORD *)(v9->Count + 16LL * v10 + 8),
          ((*(_DWORD *)v8 >> 25) & 0x60) != (*(_BYTE *)(v9->Count + 16LL * v10 + 8) & 0x60))
      || (v11 & 0x2000) != 0
      || (v11 & 0x1F) == 0 )
    {
      v13 = *(_DWORD *)v8;
      goto LABEL_50;
    }
    EntryType = HMGRTABLE::GetEntryType((__int64)v9, v10);
    v42 = EntryType;
    if ( EntryType != 4 )
    {
      if ( EntryType == 8 )
      {
        v20 = *(unsigned int *)v8;
        v21 = (*(_DWORD *)v8 >> 6) & 0xFFFFFF;
        if ( v21 < LODWORD(Current[37].Count) )
        {
          Count = Current[35].Count;
          v23 = *(_DWORD *)(Count + 16LL * v21 + 8);
          if ( (((unsigned int)v20 >> 25) & 0x60) == (*(_BYTE *)(Count + 16LL * v21 + 8) & 0x60)
            && (v23 & 0x2000) == 0
            && (v23 & 0x1F) != 0 )
          {
            v24 = 2 * ((v20 >> 6) & 0xFFFFFF);
            if ( (*(_BYTE *)(Count + 8 * v24 + 8) & 0x1F) == 8 )
            {
              v7 = *(DXGSYNCOBJECT **)(Count + 8 * v24);
              if ( v7 && (*((_DWORD *)v7 + 53) & 2) != 0 )
              {
                DXGSYNCOBJECT::AddReference(v7);
                goto LABEL_41;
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
        WdLogSingleEntry1(2LL, *(unsigned int *)v8);
        WdLogGlobalForLineNumber = 7536;
        goto LABEL_27;
      }
      v13 = *(_DWORD *)v8;
      if ( EntryType == 11 )
      {
        v14 = (v13 >> 6) & 0xFFFFFF;
        if ( v14 >= LODWORD(Current[37].Count) )
        {
          goto LABEL_16;
        }
        v15 = Current[35].Count;
        v16 = 2LL * v14;
        v17 = *(_DWORD *)(v15 + 16LL * v14 + 8);
        if ( ((v13 >> 25) & 0x60) != (v17 & 0x60) )
        {
          goto LABEL_16;
        }
        if ( (v17 & 0x2000) != 0 )
        {
          goto LABEL_16;
        }
        v18 = v17 & 0x1F;
        if ( !v18 )
        {
          goto LABEL_16;
        }
        if ( v18 != 11 )
        {
          WdLogSingleEntry0(2LL);
          WdLogGlobalForLineNumber = 318;
          DxgkLogInternalTriageEvent(0LL, 0x40000LL, 0xFFFFFFFFLL, L"Handle type mismatch", 318LL, 0LL, 0LL, 0LL, 0LL);
LABEL_16:
          WdLogSingleEntry1(2LL, *(unsigned int *)v8);
          WdLogGlobalForLineNumber = 7548;
LABEL_27:
          v25 = L"Invalid sync object handle: 0x%I64x";
LABEL_28:
          DxgkLogInternalTriageEvent(0LL, 0x40000LL, 0xFFFFFFFFLL, v25, *(unsigned int *)v8, 0LL, 0LL, 0LL, 0LL);
          DXGAUTOPUSHLOCK::~DXGAUTOPUSHLOCK((DXGAUTOPUSHLOCK *)v37);
LABEL_29:
          v1 = (struct DXGADAPTER_VMBUS_PACKET *)a1;
          goto LABEL_52;
        }
        v19 = *(_QWORD *)(v15 + 8 * v16);
        if ( !v19 || (*(_DWORD *)(v19 + 72) & 2) == 0 )
        {
          goto LABEL_16;
        }
        v7 = *(DXGSYNCOBJECT **)(v19 + 32);
        DXGSYNCOBJECT::AddReference(v7);
LABEL_41:
        DXGAUTOPUSHLOCK::~DXGAUTOPUSHLOCK((DXGAUTOPUSHLOCK *)v37);
        v31 = v42;
        if ( v42 == 4 )
        {
          v38[0] = 48LL;
          v38[3] = 512LL;
          v38[1] = 0LL;
          v38[2] = 0LL;
          v39 = 0LL;
          v34 = 0LL;
          if ( (int)DxgkShareObjectsInternal(0LL, 0, 0LL, 1u, v8, (__int64)v38, 0x10000000u, &v35, (PVOID *)&v34) < 0 )
          {
            WdLogSingleEntry1(2LL, *(unsigned int *)v8);
            Src = *(unsigned int *)v8;
            WdLogGlobalForLineNumber = 7575;
            DxgkLogInternalTriageEvent(
              0LL,
              0x40000LL,
              0xFFFFFFFFLL,
              L"Fail to create Nt Shareed object, handle: 0x%I64x",
              Src,
              0LL,
              0LL,
              0LL,
              0LL);
            goto LABEL_29;
          }
          v7 = (DXGSYNCOBJECT *)v34;
          v31 = 4;
        }
        *((_QWORD *)v5 + 1) = v7;
        v1 = (struct DXGADAPTER_VMBUS_PACKET *)a1;
        *(_DWORD *)v5 = v31;
        *((_QWORD *)v5 + 2) = v35;
        DXGHANDLETABLELOCKEXCLUSIVE::DXGHANDLETABLELOCKEXCLUSIVE((DXGHANDLETABLELOCKEXCLUSIVE *)v40, a1[12]);
        v43 = HMGRTABLE::AllocHandle((unsigned int *)a1[12] + 70, (__int64)v5, 13, 0, 0);
        if ( !v43 )
        {
          WdLogSingleEntry0(2LL);
          WdLogGlobalForLineNumber = 7601;
          DxgkLogInternalTriageEvent(
            0LL,
            0x40000LL,
            0xFFFFFFFFLL,
            L"Failed to allocate NT shared object handle",
            7601LL,
            0LL,
            0LL,
            0LL,
            0LL);
        }
        DXGAUTOPUSHLOCK::~DXGAUTOPUSHLOCK((DXGAUTOPUSHLOCK *)v40);
        goto LABEL_52;
      }
LABEL_50:
      WdLogSingleEntry1(2LL, v13);
      v25 = L"Invalid object handle: 0x%I64x";
      WdLogGlobalForLineNumber = 7561;
      goto LABEL_28;
    }
    v26 = *(_DWORD *)v8;
    v27 = (*(_DWORD *)v8 >> 6) & 0xFFFFFF;
    if ( v27 < LODWORD(Current[37].Count) )
    {
      v28 = Current[35].Count;
      v29 = *(_DWORD *)(v28 + 16LL * v27 + 8);
      if ( ((v26 >> 25) & 0x60) == (*(_BYTE *)(v28 + 16LL * v27 + 8) & 0x60) && (v29 & 0x2000) == 0 && (v29 & 0x1F) != 0 )
      {
        if ( (*(_BYTE *)(v28 + 16LL * ((v26 >> 6) & 0xFFFFFF) + 8) & 0x1F) == 4 )
        {
          v30 = *(_EX_RUNDOWN_REF **)(v28 + 16LL * ((v26 >> 6) & 0xFFFFFF));
          goto LABEL_40;
        }
        WdLogSingleEntry0(2LL);
        WdLogGlobalForLineNumber = 318;
        DxgkLogInternalTriageEvent(0LL, 0x40000LL, 0xFFFFFFFFLL, L"Handle type mismatch", 318LL, 0LL, 0LL, 0LL, 0LL);
      }
    }
    v30 = 0LL;
LABEL_40:
    DXGRESOURCEREFERENCE::DXGRESOURCEREFERENCE((DXGRESOURCEREFERENCE *)&Current, v30);
    DXGRESOURCEREFERENCE::MoveAssign(&v36, &Current);
    DXGRESOURCEREFERENCE::~DXGRESOURCEREFERENCE(&Current);
    goto LABEL_41;
  }
  v5 = 0LL;
  WdLogSingleEntry0(6LL);
  WdLogGlobalForLineNumber = 7513;
  DxgkLogInternalTriageEvent(
    0LL,
    262145LL,
    0xFFFFFFFFLL,
    L"Failed to allocate DXGSHAREDVMOBJECT",
    7513LL,
    0LL,
    0LL,
    0LL,
    0LL);
LABEL_52:
  if ( !v43 && v5 )
  {
    DXGSHAREDVMOBJECT::ReleaseReference(v5);
  }
  VmBusCompletePacket(*((struct VMBPACKETCOMPLETION__ **)v1 + 16), &v43, 4u);
  v2 = 1;
LABEL_56:
  DXGRESOURCEREFERENCE::~DXGRESOURCEREFERENCE(&v36);
  return v2;
}
