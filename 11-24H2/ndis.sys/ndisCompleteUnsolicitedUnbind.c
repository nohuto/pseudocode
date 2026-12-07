/*
 * XREFs of ?ndisCompleteUnsolicitedUnbind@@YAXPEAX@Z
 * Callers:
 *     <none>
 * Callees:
 *     ?ApplyBindChanges@BindEngine@Ndis@@QEAAXW4CallRunMode@@_N@Z
 *     ?EndPolicyUpdates@BindEngine@Ndis@@QEAAXXZ
 *     WPP_RECORDER_SF_Ld
 *     WPP_RECORDER_SF_Zq
 */

void __fastcall ndisCompleteUnsolicitedUnbind(_QWORD *a1)
{
  __int64 v1; // rdi
  unsigned int *v3; // rbx
  __int64 v4; // rdx
  int v5; // eax
  bool v6; // cf
  _QWORD *v7; // rax
  int v8; // [rsp+28h] [rbp-20h]
  int v9; // [rsp+30h] [rbp-18h]

  v1 = a1[2];
  KeEnterCriticalRegion();
  ExAcquirePushLockExclusiveEx((PULONG_PTR)(v1 + 5144), 0);
  v3 = (unsigned int *)a1[107];
  v4 = v3[8];
  v5 = v3[8] | 0x10;
  v3[8] = v5;
  if ( !(_DWORD)v4 || !*(_QWORD *)v3 )
  {
    if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED && WPP_GLOBAL_Control->AutoLogVerboseEnabled )
    {
      v9 = v5;
      v8 = v4;
      WPP_RECORDER_SF_Ld(
        WPP_GLOBAL_Control->AutoLogContext,
        5u,
        0x1Cu,
        0xEu,
        (LPGUID)&WPP_190ea6b10f113182d35a903b93524bb3_Traceguids,
        v8,
        v9);
    }
    v6 = (unsigned __int8)byte_140121C1B < 4u;
    *(_BYTE *)(*(_QWORD *)v3 + 5224LL) = 1;
    if ( !v6 )
    {
      v7 = (_QWORD *)a1[107];
      v4 = *(_QWORD *)(v7[10] + 24LL);
      if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
      {
        WPP_RECORDER_SF_Zq(
          WPP_GLOBAL_Control->AutoLogContext,
          v4,
          0x1Cu,
          0xEu,
          (LPGUID)&WPP_89853f15d4c038a857194e128cdb1efc_Traceguids,
          (unsigned __int16 *)v4,
          *v7);
      }
    }
  }
  Ndis::BindEngine::EndPolicyUpdates((Ndis::BindEngine *)(v1 + 5120), (struct _NDIS_MINIPORT_BLOCK *)v4);
  Ndis::BindEngine::ApplyBindChanges((Ndis::BindEngine *)(v1 + 5120), RunSynchronous, 0);
}
