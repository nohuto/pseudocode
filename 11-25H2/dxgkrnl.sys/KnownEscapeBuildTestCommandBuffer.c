/*
 * XREFs of ?KnownEscapeBuildTestCommandBuffer@@YAJPEAVDXGPROCESS@@PEAVDXGADAPTER@@PEAXI@Z
 * Callers:
 *     ?DxgkpDriverKnownEscape@@YAJPEAVDXGPROCESS@@PEAVDXGADAPTER@@PEAXIPEAEPEAPEAVDXGSYNCOBJECT@@@Z
 * Callees:
 *     ??0DXGHANDLETABLELOCKEXCLUSIVE@@QEAA@PEAVDXGPROCESS@@@Z
 *     ??1DXGHANDLETABLELOCKEXCLUSIVE@@QEAA@XZ
 *     ?AcquireExclusive@DXGPUSHLOCK@@QEAAXXZ
 *     ?DdiBuildTestCommandBuffer@ADAPTER_RENDER@@QEAAJPEAU_DXGKARG_BUILDTESTCOMMANDBUFFER@@@Z
 *     ?GetEntryType@HMGRTABLE@@QEAA?AW4_HMGRENTRY_TYPE@@I@Z
 *     ?VmBusSendEscape@DXG_GUEST_VIRTUALGPU_VMBUS@@QEAAJIIIIW4_D3DKMT_ESCAPETYPE@@U_D3DDDI_ESCAPEFLAGS@@IPEAE@Z
 *     DxgkLogInternalTriageEvent
 *     memmove
 *     memset
 */

__int64 __fastcall KnownEscapeBuildTestCommandBuffer(
        struct DXGPROCESS *a1,
        struct DXGADAPTER *a2,
        _DWORD *a3,
        unsigned int a4)
{
  __int64 v6; // rax
  const wchar_t *v7; // r9
  int v8; // eax
  int v9; // edi
  _QWORD *v10; // r14
  unsigned int v11; // edx
  unsigned int v12; // r8d
  int EntryType; // eax
  unsigned int v14; // edx
  unsigned int v15; // ecx
  unsigned int v16; // eax
  unsigned int v17; // edx
  unsigned int v18; // ecx
  int v19; // ecx
  unsigned int v20; // r8d
  __int64 v21; // rdx
  unsigned int v22; // r9d
  unsigned int v23; // eax
  unsigned int v24; // ecx
  int v25; // ecx
  __int64 v26; // rax
  unsigned int v27; // ecx
  char *v28; // r12
  char *v29; // r15
  __int64 v30; // rax
  const wchar_t *v31; // r9
  __int64 v32; // r14
  _OWORD *Pool2; // rax
  _OWORD *v34; // r14
  __int64 v35; // rax
  __int64 v36; // r8
  unsigned int v37; // eax
  __int64 v38; // rax
  size_t v39; // r8
  const void *v40; // rdx
  char *v41; // rcx
  size_t v42; // r8
  const void *v43; // rdx
  void *v44; // rcx
  ULONG64 v45; // rax
  unsigned __int64 v46; // r14
  unsigned int v47; // eax
  __int64 v49; // r14
  __int64 v51; // [rsp+50h] [rbp-F8h]
  __int64 v52; // [rsp+58h] [rbp-F0h]
  ADAPTER_RENDER *v53; // [rsp+60h] [rbp-E8h]
  unsigned int v54; // [rsp+60h] [rbp-E8h]
  _QWORD v55[14]; // [rsp+80h] [rbp-C8h] BYREF
  _BYTE v56[88]; // [rsp+F0h] [rbp-58h] BYREF

  if ( !g_OSTestSigningEnabled )
  {
    WdLogSingleEntry0(3LL);
    WdLogGlobalForLineNumber = 754;
    return 3221225485LL;
  }
  if ( a4 < 0x70 )
  {
    WdLogSingleEntry0(2LL);
    v6 = 759LL;
    v7 = L"Invalid private driver size";
LABEL_98:
    WdLogGlobalForLineNumber = v6;
    DxgkLogInternalTriageEvent(0LL, 0x40000LL, 0xFFFFFFFFLL, v7, v6, 0LL, 0LL, 0LL, 0LL);
    return 3221225485LL;
  }
  v53 = (ADAPTER_RENDER *)*((_QWORD *)a2 + 397);
  if ( !v53 )
  {
    return 3221225485LL;
  }
  v8 = a3[20];
  if ( !v8 || v8 >= 5 )
  {
    WdLogSingleEntry0(2LL);
    v6 = 770LL;
    v7 = L"Invalid command";
    goto LABEL_98;
  }
  if ( (unsigned int)(a3[26] - 4) > 0xFFC || a3[27] > 0x400u )
  {
    WdLogSingleEntry0(2LL);
    v6 = 777LL;
    v7 = L"Invalid DMA buffer or private data size";
    goto LABEL_98;
  }
  v9 = -1073741823;
  memset(v55, 0, sizeof(v55));
  v52 = 0LL;
  v51 = 0LL;
  DXGHANDLETABLELOCKEXCLUSIVE::DXGHANDLETABLELOCKEXCLUSIVE((DXGHANDLETABLELOCKEXCLUSIVE *)v56, (struct _KTHREAD **)a1);
  v10 = (_QWORD *)((char *)a1 + 280);
  v11 = (a3[2] >> 6) & 0xFFFFFF;
  if ( v11 < *((_DWORD *)a1 + 74)
    && (v12 = *(_DWORD *)(*v10 + 16LL * v11 + 8), a3[2] >> 30 == ((v12 >> 5) & 3))
    && (v12 & 0x2000) == 0
    && (v12 & 0x1F) != 0 )
  {
    EntryType = HMGRTABLE::GetEntryType((__int64)a1 + 280, v11);
  }
  else
  {
    EntryType = 0;
  }
  v14 = a3[2];
  v15 = *((_DWORD *)a1 + 74);
  if ( EntryType == 15 )
  {
    v16 = (v14 >> 6) & 0xFFFFFF;
    v17 = v14 >> 30;
    if ( v16 < v15 )
    {
      v18 = *(_DWORD *)(*v10 + 16LL * v16 + 8);
      if ( v17 == ((v18 >> 5) & 3) && (v18 & 0x2000) == 0 )
      {
        v19 = v18 & 0x1F;
        if ( v19 )
        {
          if ( v19 == 15 )
          {
            v52 = *(_QWORD *)(*v10 + 16LL * v16);
            goto LABEL_37;
          }
          WdLogSingleEntry0(2LL);
          WdLogGlobalForLineNumber = 318;
          DxgkLogInternalTriageEvent(0LL, 0x40000LL, 0xFFFFFFFFLL, L"Handle type mismatch", 318LL, 0LL, 0LL, 0LL, 0LL);
        }
      }
    }
    v52 = 0LL;
  }
  else
  {
    v20 = (v14 >> 6) & 0xFFFFFF;
    v21 = v14 >> 30;
    if ( v20 >= v15
      || (v22 = *(_DWORD *)(*v10 + 16LL * v20 + 8), (_DWORD)v21 != ((v22 >> 5) & 3))
      || (v22 & 0x2000) != 0
      || (v22 & 0x1F) == 0
      || (unsigned int)HMGRTABLE::GetEntryType((__int64)a1 + 280, v20) != 7 )
    {
      WdLogSingleEntry0(2LL, v21);
      WdLogGlobalForLineNumber = 803;
      DxgkLogInternalTriageEvent(0LL, 0x40000LL, 0xFFFFFFFFLL, L"Invalid context handle", 803LL, 0LL, 0LL, 0LL, 0LL);
      DXGHANDLETABLELOCKEXCLUSIVE::~DXGHANDLETABLELOCKEXCLUSIVE((DXGHANDLETABLELOCKEXCLUSIVE *)v56);
      return 3221225485LL;
    }
    v23 = (a3[2] >> 6) & 0xFFFFFF;
    if ( v23 < *((_DWORD *)a1 + 74) )
    {
      v24 = *(_DWORD *)(*v10 + 16LL * v23 + 8);
      if ( a3[2] >> 30 == ((v24 >> 5) & 3) && (v24 & 0x2000) == 0 )
      {
        v25 = v24 & 0x1F;
        if ( v25 )
        {
          if ( v25 == 7 )
          {
            v51 = *(_QWORD *)(*v10 + 16LL * v23);
            goto LABEL_37;
          }
          WdLogSingleEntry0(2LL);
          WdLogGlobalForLineNumber = 318;
          DxgkLogInternalTriageEvent(0LL, 0x40000LL, 0xFFFFFFFFLL, L"Handle type mismatch", 318LL, 0LL, 0LL, 0LL, 0LL);
        }
      }
    }
    v51 = 0LL;
  }
LABEL_37:
  v26 = (a3[2] >> 6) & 0xFFFFFF;
  if ( (unsigned int)v26 < *((_DWORD *)a1 + 74) )
  {
    v27 = *(_DWORD *)(*v10 + 16 * v26 + 8);
    if ( a3[2] >> 30 == ((v27 >> 5) & 3) && (v27 & 0x2000) == 0 && (v27 & 0x1F) != 0 )
    {
      *(_DWORD *)(*v10 + 16 * (((unsigned __int64)(unsigned int)a3[2] >> 6) & 0xFFFFFF) + 8) |= 0x2000u;
    }
  }
  DXGHANDLETABLELOCKEXCLUSIVE::~DXGHANDLETABLELOCKEXCLUSIVE((DXGHANDLETABLELOCKEXCLUSIVE *)v56);
  v28 = 0LL;
  v29 = 0LL;
  if ( (a3[3] & 1) == 0 )
  {
    v32 = v51;
    if ( !v51 )
    {
      WdLogSingleEntry0(2LL);
      v30 = 824LL;
      v31 = L"Invalid context handle";
      goto LABEL_45;
    }
LABEL_50:
    if ( *((_BYTE *)a2 + 209) )
    {
      v54 = a3[27] + 112 + a3[26];
      Pool2 = ExAllocatePool2(POOL_FLAG_PAGED, v54, 'KgxD');
      v34 = Pool2;
      if ( !Pool2 )
      {
LABEL_52:
        v9 = -1073741801;
        goto LABEL_81;
      }
      *Pool2 = *(_OWORD *)a3;
      Pool2[1] = *((_OWORD *)a3 + 1);
      Pool2[2] = *((_OWORD *)a3 + 2);
      Pool2[3] = *((_OWORD *)a3 + 3);
      Pool2[4] = *((_OWORD *)a3 + 4);
      Pool2[5] = *((_OWORD *)a3 + 5);
      Pool2[6] = *((_OWORD *)a3 + 6);
      v35 = v52;
      if ( (a3[3] & 1) == 0 )
      {
        v35 = v51;
      }
      *((_DWORD *)v34 + 2) = *(_DWORD *)(v35 + 28);
      *((_QWORD *)v34 + 11) = 0LL;
      *((_QWORD *)v34 + 12) = 0LL;
      v9 = DXG_GUEST_VIRTUALGPU_VMBUS::VmBusSendEscape(
             (struct DXGADAPTER *)((char *)a2 + 4712),
             *((_DWORD *)a1 + 122),
             *((_DWORD *)a2 + 1200),
             0,
             0,
             D3DKMT_ESCAPE_DRIVERPRIVATE,
             (struct _D3DDDI_ESCAPEFLAGS)64,
             v54,
             (unsigned __int8 *)v34);
      if ( v9 < 0 )
      {
        WdLogSingleEntry0(3LL);
        WdLogGlobalForLineNumber = 863;
        ExFreePoolWithTag(v34, 0);
        goto LABEL_81;
      }
      v55[12] = *((_QWORD *)v34 + 13);
      v55[10] = v34 + 7;
      v55[11] = (char *)v34 + (unsigned int)a3[26] + 112;
    }
    else
    {
      v36 = (unsigned int)a3[26];
      if ( (*((_DWORD *)a1 + 102) & 0x100) != 0 )
      {
        if ( a4 < (unsigned __int64)(unsigned int)(v36 + a3[27]) + 112 )
        {
          WdLogSingleEntry0(3LL);
          WdLogGlobalForLineNumber = 878;
          goto LABEL_81;
        }
        v28 = (char *)(a3 + 28);
        v29 = (char *)a3 + v36 + 112;
      }
      else
      {
        v28 = (char *)ExAllocatePool2(POOL_FLAG_PAGED, (unsigned int)a3[26], 'KgxD');
        if ( !v28 )
        {
          goto LABEL_52;
        }
        v37 = a3[27];
        if ( v37 )
        {
          v29 = (char *)ExAllocatePool2(POOL_FLAG_PAGED, v37, 'KgxD');
          if ( !v29 )
          {
            goto LABEL_52;
          }
        }
      }
      if ( (a3[3] & 1) != 0 )
      {
        LODWORD(v55[13]) |= 1u;
        v38 = *(_QWORD *)(v52 + 32);
      }
      else
      {
        v38 = *(_QWORD *)(v32 + 184);
      }
      v55[0] = v38;
      *(_OWORD *)&v55[1] = *((_OWORD *)a3 + 1);
      *(_OWORD *)&v55[3] = *((_OWORD *)a3 + 2);
      *(_OWORD *)&v55[5] = *((_OWORD *)a3 + 3);
      *(_OWORD *)&v55[7] = *((_OWORD *)a3 + 4);
      v55[9] = *((_QWORD *)a3 + 10);
      v55[12] = *((_QWORD *)a3 + 13);
      v55[10] = v28;
      v55[11] = v29;
      v9 = ADAPTER_RENDER::DdiBuildTestCommandBuffer(v53, (struct _DXGKARG_BUILDTESTCOMMANDBUFFER *)v55, v36);
      if ( v9 < 0 )
      {
        goto LABEL_81;
      }
    }
    if ( HIDWORD(v55[12]) > a3[27] || LODWORD(v55[12]) > a3[26] )
    {
      WdLogSingleEntry0(2LL);
      WdLogGlobalForLineNumber = 928;
      DxgkLogInternalTriageEvent(
        0LL,
        0x40000LL,
        0xFFFFFFFFLL,
        L"Driver returned invalid DMA buffer size",
        928LL,
        0LL,
        0LL,
        0LL,
        0LL);
      v9 = -1073741823;
    }
    else
    {
      if ( (*((_DWORD *)a1 + 102) & 0x100) == 0 )
      {
        v39 = LODWORD(v55[12]);
        v40 = (const void *)v55[10];
        v41 = (char *)*((_QWORD *)a3 + 11);
        if ( (unsigned __int64)&v41[LODWORD(v55[12])] > MmUserProbeAddress || &v41[LODWORD(v55[12])] <= v41 )
        {
          *(_BYTE *)MmUserProbeAddress = 0;
        }
        memmove(v41, v40, v39);
        v42 = HIDWORD(v55[12]);
        v43 = (const void *)v55[11];
        v44 = (void *)*((_QWORD *)a3 + 12);
        v45 = (ULONG64)v44 + HIDWORD(v55[12]);
        if ( v45 > MmUserProbeAddress || v45 <= (unsigned __int64)v44 )
        {
          *(_BYTE *)MmUserProbeAddress = 0;
        }
        memmove(v44, v43, v42);
      }
      *((_QWORD *)a3 + 13) = v55[12];
      v9 = 0;
    }
    goto LABEL_81;
  }
  if ( v52 )
  {
    v32 = v51;
    goto LABEL_50;
  }
  WdLogSingleEntry0(2LL);
  v30 = 815LL;
  v31 = L"Invalid HwQueue handle";
LABEL_45:
  WdLogGlobalForLineNumber = v30;
  DxgkLogInternalTriageEvent(0LL, 0x40000LL, 0xFFFFFFFFLL, v31, v30, 0LL, 0LL, 0LL, 0LL);
  v9 = -1073741811;
LABEL_81:
  if ( (*((_DWORD *)a1 + 102) & 0x100) == 0 )
  {
    if ( v28 )
    {
      ExFreePoolWithTag(v28, 0);
    }
    if ( v29 )
    {
      ExFreePoolWithTag(v29, 0);
    }
  }
  v46 = (unsigned int)a3[2];
  DXGPUSHLOCK::AcquireExclusive((struct DXGPROCESS *)((char *)a1 + 248));
  v47 = ((unsigned int)v46 >> 6) & 0xFFFFFF;
  if ( v47 < *((_DWORD *)a1 + 74)
    && (((unsigned int)v46 >> 25) & 0x60) == (*(_BYTE *)(*((_QWORD *)a1 + 35) + 16LL * v47 + 8) & 0x60)
    && (*(_DWORD *)(*((_QWORD *)a1 + 35) + 16LL * v47 + 8) & 0x1F) != 0 )
  {
    v49 = 2 * ((v46 >> 6) & 0xFFFFFF);
    if ( (*(_DWORD *)(*((_QWORD *)a1 + 35) + 8 * v49 + 8) & 0x2000) == 0 )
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
    *(_DWORD *)(*((_QWORD *)a1 + 35) + 8 * v49 + 8) &= ~0x2000u;
  }
  *((_QWORD *)a1 + 32) = 0LL;
  ExReleasePushLockExclusiveEx((PULONG_PTR)a1 + 31, 0);
  KeLeaveCriticalRegion();
  return (unsigned int)v9;
}
