/*
 * XREFs of ?ndisQueueFilterRestart@@YAXPEAU_NDIS_FILTER_BLOCK@@@Z
 * Callers:
 *     ?ndisQueuedRestartFilter@@YAXPEAX@Z
 *     NdisFRestartFilter
 * Callees:
 *     ?ApplyBindChanges@BindEngine@Ndis@@QEAAXW4CallRunMode@@_N@Z
 *     ?EndPolicyUpdates@BindEngine@Ndis@@QEAAXXZ
 *     ?ndisGetBindLinkNameForTracing@@YAXPEAUNDIS_BIND_FILTER_LINK@@PEAUNDIS_PNPTRACE_LOCALS@@@Z
 *     __security_check_cookie
 *     memset
 *     WPP_RECORDER_SF_Ld
 *     WPP_RECORDER_SF_Zq
 */

void __fastcall ndisQueueFilterRestart(struct _NDIS_FILTER_BLOCK *a1)
{
  _NDIS_MINIPORT_BLOCK *Miniport; // rdi
  NDIS_BIND_FILTER_LINK *Bind; // rdi
  __int64 m_pauseReasons; // rdx
  int v5; // eax
  int v6; // [rsp+28h] [rbp-D0h]
  int v7; // [rsp+30h] [rbp-C8h]
  struct _UNICODE_STRING v8[10]; // [rsp+40h] [rbp-B8h] BYREF

  Miniport = a1->Miniport;
  KeEnterCriticalRegion();
  ExAcquirePushLockExclusiveEx((PULONG_PTR)&Miniport->BindEngine.m_lock, 0);
  Bind = a1->Bind;
  m_pauseReasons = Bind->BindState.m_pauseReasons;
  v5 = Bind->BindState.m_pauseReasons | 0x20;
  Bind->BindState.m_pauseReasons = v5;
  if ( !(_DWORD)m_pauseReasons || !Bind->BindState.Miniport )
  {
    if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED && WPP_GLOBAL_Control->AutoLogVerboseEnabled )
    {
      v7 = v5;
      v6 = m_pauseReasons;
      WPP_RECORDER_SF_Ld(
        WPP_GLOBAL_Control->AutoLogContext,
        5u,
        0x1Cu,
        0xFu,
        (LPGUID)&WPP_190ea6b10f113182d35a903b93524bb3_Traceguids,
        v6,
        v7);
    }
    Bind->BindState.Miniport->BindEngine.m_isDirty = 1;
    memset(v8, 0, sizeof(v8));
    if ( (unsigned __int8)byte_140132DC3 >= 4u )
    {
      ndisGetBindLinkNameForTracing(a1->Bind, v8);
      if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
      {
        WPP_RECORDER_SF_Zq(
          WPP_GLOBAL_Control->AutoLogContext,
          m_pauseReasons,
          0x1Cu,
          0x26u,
          (LPGUID)&WPP_c902703a54b33244c0ac753a6fe8844a_Traceguids,
          v8[0].Buffer,
          *(_QWORD *)&v8[0].Length);
      }
    }
  }
  a1->Bind->BindState.NeedsPauseAction = 1;
  Ndis::BindEngine::EndPolicyUpdates(&a1->Miniport->BindEngine, (struct _NDIS_MINIPORT_BLOCK *)m_pauseReasons);
  Ndis::BindEngine::ApplyBindChanges(&a1->Miniport->BindEngine, RunAsynchronous, 0);
}
