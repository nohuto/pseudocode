/*
 * XREFs of ?PurgeSegments@ADAPTER_RENDER@@AEAAXUVIDMM_PURGE_FLAGS@@PEAVDXGPROCESS@@@Z
 * Callers:
 *     ?ApplyCoreSyncAction@DXGADAPTER@@QEAAXW4DXGADAPTERCORESYNC_ACTION@@@Z
 *     ?NotifyProcessFreeze@ADAPTER_RENDER@@QEAAXPEAVDXGPROCESS@@@Z
 *     ?Reset@ADAPTER_RENDER@@QEAAJPEAU_TDR_RECOVERY_CONTEXT@@@Z
 *     ?Stop@ADAPTER_RENDER@@QEAAXEE@Z
 * Callees:
 *     ?GetGlobal@DXGGLOBAL@@SAPEAV1@XZ
 *     ?IsCoreResourceExclusiveOwner@ADAPTER_RENDER@@QEBAEXZ
 *     ?IsCoreResourceSharedOwner@ADAPTER_RENDER@@QEBAEXZ
 *     ?UpdateDripsBlockerVidMmEvictionData@DripsBlockerTrackingHelper@@QEAAX_KPEAU_DXGK_SLEEP_STUDY_DATA@@@Z
 *     __security_check_cookie
 *     _guard_dispatch_icall
 *     DxgkLogInternalTriageEvent
 */

void __fastcall ADAPTER_RENDER::PurgeSegments(_EX_RUNDOWN_REF *a1, unsigned int a2, __int64 a3)
{
  unsigned int v6; // edi
  ULONG_PTR Count; // rcx
  __int64 v8; // r8
  ULONG_PTR v9; // rax
  struct DXGGLOBAL *Global; // rax
  __int64 v11; // rdx
  __int64 v12; // rax
  const wchar_t *v13; // r9
  __int64 v14; // r8
  _OWORD v15[3]; // [rsp+50h] [rbp-58h] BYREF

  v6 = a2 & 8;
  if ( (a2 & 8) != 0 )
  {
    if ( ADAPTER_RENDER::IsCoreResourceSharedOwner((ADAPTER_RENDER *)a1) )
    {
      goto LABEL_3;
    }
    WdLogSingleEntry0(1LL);
    v12 = 3220LL;
    v13 = L"IsCoreResourceSharedOwner()";
  }
  else
  {
    if ( ADAPTER_RENDER::IsCoreResourceExclusiveOwner((ADAPTER_RENDER *)a1) )
    {
      goto LABEL_3;
    }
    WdLogSingleEntry0(1LL);
    v12 = 3224LL;
    v13 = L"IsCoreResourceExclusiveOwner()";
  }
  WdLogGlobalForLineNumber = v12;
  DxgkLogInternalTriageEvent(0LL, 262146LL, 0xFFFFFFFFLL, v13, v12, 0LL, 0LL, 0LL, 0LL);
LABEL_3:
  if ( a1[96].Count )
  {
    if ( !v6 )
    {
      ExWaitForRundownProtectionRelease(a1 + 173);
      ExReInitializeRundownProtection(a1 + 173);
    }
    Count = a1[95].Count;
    if ( a3 && (v14 = *(_QWORD *)(a3 + 64)) != 0 )
    {
      v8 = *(_QWORD *)(v14 + 8LL * (unsigned int)(*(_DWORD *)Count - 1));
    }
    else
    {
      v8 = 0LL;
    }
    (*(void (__fastcall **)(ULONG_PTR, _QWORD, __int64))(*(_QWORD *)(Count + 8) + 64LL))(a1[96].Count, a2, v8);
    v9 = a1[95].Count;
    memset(v15, 0, sizeof(v15));
    (*(void (__fastcall **)(ULONG_PTR, _QWORD, _OWORD *))(*(_QWORD *)(v9 + 8) + 1200LL))(a1[96].Count, 0LL, v15);
    Global = DXGGLOBAL::GetGlobal();
    v11 = *(_QWORD *)(a1[2].Count + 232);
    if ( v11 )
    {
      DripsBlockerTrackingHelper::UpdateDripsBlockerVidMmEvictionData(
        (struct DXGGLOBAL *)((char *)Global + 2264),
        v11,
        (struct _DXGK_SLEEP_STUDY_DATA *)v15);
    }
    else
    {
      WdLogSingleEntry0(3LL);
      WdLogGlobalForLineNumber = 762;
    }
  }
}
