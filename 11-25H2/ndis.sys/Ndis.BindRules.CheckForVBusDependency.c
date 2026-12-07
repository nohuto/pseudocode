/*
 * XREFs of ?CheckForVBusDependency@BindRules@Ndis@@YAXPEAUBindStack@2@@Z
 * Callers:
 *     ?Apply@BindRules@Ndis@@YAXPEAU_NDIS_MINIPORT_BLOCK@@@Z
 *     ?ndisAttachFilter@@YAXPEAU_NDIS_MINIPORT_BLOCK@@PEAUNDIS_BIND_FILTER_LINK@@@Z
 *     ?ndisBindProtocol@@YAXPEAU_NDIS_MINIPORT_BLOCK@@PEAUNDIS_BIND_PROTOCOL_LINK@@@Z
 *     ?ndisRestartProtocol@@YAXPEAU_NDIS_MINIPORT_BLOCK@@PEAUNDIS_BIND_PROTOCOL_LINK@@PEAUNDIS_RESTART_INFORMATION@@@Z
 * Callees:
 *     ?SetBinding@BindState@Ndis@@QEAA_NW4BINDING_ENABLED_OR_DISABLED@@W4NDIS_DO_NOT_BIND_REASON@@@Z
 *     WPP_RECORDER_SF_Ld
 *     WPP_RECORDER_SF_Zq
 */

void __fastcall Ndis::BindRules::CheckForVBusDependency(Ndis::BindRules *this, struct Ndis::BindStack *a2)
{
  __int64 v2; // rdi
  unsigned __int64 i; // rbx
  PULONG_PTR v5; // r14
  Ndis::BindState **v6; // r15
  Ndis::BindState *v7; // rsi
  __int64 v8; // rax
  unsigned int m_unbindReasons; // r8d
  bool v10; // cf
  _NDIS_MINIPORT_BLOCK *Miniport; // rcx
  unsigned __int16 *v12; // rdx
  unsigned __int16 v13; // r9
  char v14[8]; // [rsp+28h] [rbp-40h]
  char v15[8]; // [rsp+30h] [rbp-38h]

  v2 = *((unsigned int *)this + 1);
  for ( i = 0LL; i != v2; ++i )
  {
    if ( i >= *((unsigned int *)this + 1) )
    {
      __fastfail(5u);
    }
    v5 = qword_140133298;
    v6 = (Ndis::BindState **)(*((_QWORD *)this + 1) + 8 * i);
    KeEnterCriticalRegion();
    ExAcquirePushLockSharedEx(v5 + 2, 0);
    v7 = *v6;
    v8 = *((_QWORD *)(*v6)[1].m_AdditionalContext + 5);
    if ( v8 )
    {
      if ( (*(_DWORD *)(v8 + 64) & 0x10000000) != 0 && !unk_140124758 )
      {
        if ( Ndis::BindState::SetBinding(v7, BindingDisabled, Reason_ProtocolDependsOnVBus) )
        {
          if ( (unsigned __int8)byte_140132DC3 >= 4u )
          {
            Miniport = (*v6)->Miniport;
            v12 = (unsigned __int16 *)*((_QWORD *)(*v6)[1].m_AdditionalContext + 3);
            if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
            {
              v13 = 20;
              goto LABEL_22;
            }
          }
        }
      }
      else
      {
        m_unbindReasons = v7->m_unbindReasons;
        v7->m_unbindReasons = m_unbindReasons & 0xFFDFFFFF;
        if ( (m_unbindReasons != 0) != ((m_unbindReasons & 0xFFDFFFFF) != 0) || !v7->Miniport )
        {
          if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED
            && WPP_GLOBAL_Control->AutoLogVerboseEnabled )
          {
            *(_DWORD *)v15 = m_unbindReasons & 0xFFDFFFFF;
            *(_DWORD *)v14 = m_unbindReasons;
            WPP_RECORDER_SF_Ld(
              WPP_GLOBAL_Control->AutoLogContext,
              5u,
              0x1Cu,
              0xEu,
              (LPGUID)&WPP_190ea6b10f113182d35a903b93524bb3_Traceguids,
              *(_QWORD *)v14,
              *(_QWORD *)v15);
          }
          v10 = (unsigned __int8)byte_140132DC3 < 4u;
          v7->Miniport->BindEngine.m_isDirty = 1;
          if ( !v10 )
          {
            Miniport = (*v6)->Miniport;
            v12 = (unsigned __int16 *)*((_QWORD *)(*v6)[1].m_AdditionalContext + 3);
            if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
            {
              v13 = 19;
LABEL_22:
              WPP_RECORDER_SF_Zq(
                WPP_GLOBAL_Control->AutoLogContext,
                (__int64)v12,
                0x1Cu,
                v13,
                (LPGUID)&WPP_065a33821845343ef30f5566aa9547e7_Traceguids,
                v12,
                Miniport);
            }
          }
        }
      }
    }
    ExReleasePushLockEx((__int64)(v5 + 2), 0LL);
    KeLeaveCriticalRegion();
  }
}
