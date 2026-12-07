/*
 * XREFs of ?VidMmReferenceWrittenPrimaries@VIDMM_GLOBAL@@QEAAJPEAVDXGDEVICE@@IQEBIIPEAUVIDMM_PRIMARIES_REFERENCES@@@Z
 * Callers:
 *     VidMmReferenceWrittenPrimaries
 * Callees:
 *     ?GetCurrent@DXGPROCESS@@SAPEAV1@XZ
 *     DxgkLogInternalTriageEvent
 *     McTemplateK0q_EtwWriteTransfer
 */

__int64 __fastcall VIDMM_GLOBAL::VidMmReferenceWrittenPrimaries(
        VIDMM_GLOBAL *this,
        struct DXGDEVICE *a2,
        unsigned int a3,
        const unsigned int *a4,
        unsigned int a5,
        struct VIDMM_PRIMARIES_REFERENCES *a6)
{
  const unsigned int *v6; // rbp
  struct DXGPROCESS *Current; // rax
  unsigned int v10; // r14d
  struct DXGPROCESS *v11; // r13
  unsigned int v12; // edi
  char *v13; // rbx
  __int64 v14; // rcx
  __int64 v15; // r8
  int v16; // r9d
  unsigned int v17; // edx
  unsigned int v19; // r8d
  unsigned int v20; // eax
  __int64 v21; // rbp
  __int64 v22; // rcx
  __int64 v23; // r8
  int v24; // ecx
  __int64 v25; // rbp
  __int64 v26; // r9
  __int64 v27; // r10
  unsigned int v28; // r8d
  unsigned int v29; // ecx
  __int64 v30; // rcx
  __int64 v31; // r8
  __int64 v32; // rcx
  __int64 v33; // r8
  __int64 v34; // [rsp+20h] [rbp-68h]

  v6 = a4;
  Current = DXGPROCESS::GetCurrent();
  v10 = 0;
  v11 = Current;
  v12 = 0;
  v13 = (char *)Current + 248;
  if ( Current != (struct DXGPROCESS *)-248LL && *((struct _KTHREAD **)Current + 32) == KeGetCurrentThread() )
  {
    WdLogSingleEntry0(1LL);
    WdLogGlobalForLineNumber = 1512;
    DxgkLogInternalTriageEvent(
      v22,
      262146LL,
      v23,
      (__int64)L"bAllowAcquireRecursive || pPushLock == NULL || !m_pPushLock->IsExclusiveOwner()",
      1512LL,
      0LL,
      0LL,
      0LL);
  }
  KeEnterCriticalRegion();
  if ( !ExTryAcquirePushLockSharedEx((PULONG_PTR)v13, 0) )
  {
    if ( bTracingEnabled )
    {
      v16 = *((_DWORD *)v13 + 6);
      if ( v16 != -1 && (byte_140082241 & 1) != 0 )
      {
        McTemplateK0q_EtwWriteTransfer(v14, &EventBlockThread, v15, v16);
      }
    }
    ExAcquirePushLockSharedEx((PULONG_PTR)v13, 0);
  }
  _InterlockedIncrement((volatile signed __int32 *)v13 + 4);
  v17 = 0;
  *(_DWORD *)a6 = 0;
  while ( v17 < a3 )
  {
    v19 = v6[v17];
    v20 = (v19 >> 6) & 0xFFFFFF;
    if ( v20 >= *((_DWORD *)v11 + 74) )
    {
      goto LABEL_16;
    }
    v21 = *((_QWORD *)v11 + 35) + 16LL * v20;
    if ( ((v19 >> 25) & 0x60) != (*(_BYTE *)(v21 + 8) & 0x60) )
    {
      goto LABEL_16;
    }
    if ( (*(_DWORD *)(v21 + 8) & 0x2000) != 0 )
    {
      goto LABEL_16;
    }
    v24 = *(_DWORD *)(v21 + 8) & 0x1F;
    if ( !v24 )
    {
      goto LABEL_16;
    }
    if ( v24 != 5 )
    {
      WdLogSingleEntry0(2LL);
      WdLogGlobalForLineNumber = 318;
      DxgkLogInternalTriageEvent(v32, 0x40000LL, v33, (__int64)L"Handle type mismatch", 318LL, 0LL, 0LL, 0LL);
LABEL_16:
      WdLogSingleEntry0(2LL);
      WdLogGlobalForLineNumber = 21350;
      v12 = -1073741811;
LABEL_18:
      if ( *(_DWORD *)a6 )
      {
        do
        {
          _InterlockedAdd((volatile signed __int32 *)(*((_QWORD *)a6 + ++v10) + 104LL), -a5);
        }
        while ( v10 < *(_DWORD *)a6 );
      }
      break;
    }
    v25 = *(_QWORD *)v21;
    if ( !v25 )
    {
      goto LABEL_16;
    }
    if ( *(struct DXGDEVICE **)(v25 + 8) != a2 )
    {
      WdLogSingleEntry2(1LL, *(_QWORD *)(v25 + 8), (__int64)a2);
      v34 = *(_QWORD *)(v25 + 8);
      WdLogGlobalForLineNumber = 21358;
      DxgkLogInternalTriageEvent(
        v30,
        0x40000LL,
        v31,
        (__int64)L"Written primary device 0x%p does not match context device 0x%p.\n",
        v34,
        (__int64)a2,
        0LL,
        0LL);
      v12 = -1073741811;
      goto LABEL_18;
    }
    v26 = *(_QWORD *)(v25 + 24);
    v27 = **(_QWORD **)v26;
    v28 = **(_DWORD **)(v27 + 416);
    v29 = (v28 >> 12) | (v28 | ((v28 | (v28 >> 5)) >> 6)) & 0x80000;
    if ( (v28 & 0x200000) != 0 )
    {
      *((_DWORD *)a6 + 34) |= 1u;
      if ( v29 < 0x80000 )
      {
        goto LABEL_31;
      }
LABEL_27:
      if ( *(_BYTE *)(v27 + 41) )
      {
        WdLogSingleEntry1(3LL, v27);
        WdLogGlobalForLineNumber = 21406;
        v12 = -1071775482;
        goto LABEL_18;
      }
      _InterlockedAdd((volatile signed __int32 *)(v26 + 104), a5);
      *((_QWORD *)a6 + *(unsigned int *)a6 + 1) = v26;
      if ( *(_DWORD *)a6 >= 0x10u )
      {
        _InterlockedIncrement((volatile signed __int32 *)this + 1790);
      }
      ++*(_DWORD *)a6;
      goto LABEL_31;
    }
    if ( v29 >= 0x80000 )
    {
      goto LABEL_27;
    }
    if ( (v28 & 0x100000) == 0 )
    {
      WdLogSingleEntry0(2LL);
      WdLogGlobalForLineNumber = 21382;
      v12 = -1073741811;
      goto LABEL_18;
    }
LABEL_31:
    v6 = a4;
    ++v17;
  }
  _InterlockedDecrement((volatile signed __int32 *)v13 + 4);
  ExReleasePushLockSharedEx((PULONG_PTR)v13, 0);
  KeLeaveCriticalRegion();
  return v12;
}
