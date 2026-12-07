/*
 * XREFs of ?ndisBindProtocol@@YAXPEAU_NDIS_MINIPORT_BLOCK@@PEAUNDIS_BIND_PROTOCOL_LINK@@@Z
 * Callers:
 *     ?Iterate@BindEngine@Ndis@@AEAA_NAEBU_GUID@@@Z
 * Callees:
 *     ?EndPolicyUpdates@BindEngine@Ndis@@QEAAXXZ
 *     ?ndisBindNdis6Protocol@@YAHPEAU_NDIS_MINIPORT_BLOCK@@PEAU_NDIS_PROTOCOL_BLOCK@@@Z
 *     ?resize@?$KArray@PEAX$00@Rtl@@QEAA_N_K@Z
 *     ?SetBinding@BindState@Ndis@@QEAA_NW4BINDING_ENABLED_OR_DISABLED@@W4NDIS_DO_NOT_BIND_REASON@@@Z
 *     ?SetSource@BindState@Ndis@@QEAA_NW4BIND_SOURCE_STATE@@W4Flags@BindSource@2@@Z
 *     WPP_RECORDER_SF_Ld
 *     WPP_RECORDER_SF_LZq
 *     WPP_RECORDER_SF_Zq
 *     WPP_RECORDER_SF_ZqD
 */

void __fastcall ndisBindProtocol(struct _NDIS_MINIPORT_BLOCK *a1, Ndis::BindState *this)
{
  void *m_AdditionalContext; // rcx
  struct _NDIS_PROTOCOL_BLOCK *v5; // rsi
  __int64 v6; // r8
  int v7; // r14d
  KPushLock *p_m_lock; // rbp
  int v9; // ecx
  unsigned int m_pauseReasons; // r8d
  __int64 v11; // rdx
  bool v12; // cf
  int v13; // eax
  _NDIS_MINIPORT_BLOCK *v14; // rcx
  unsigned __int16 v15; // r9
  __int64 v16; // rdx
  int MessageGuid; // [rsp+20h] [rbp-38h]
  char v18[8]; // [rsp+28h] [rbp-30h]
  _NDIS_MINIPORT_BLOCK *Miniport; // [rsp+30h] [rbp-28h]

  m_AdditionalContext = this[1].m_AdditionalContext;
  v5 = (struct _NDIS_PROTOCOL_BLOCK *)*((_QWORD *)m_AdditionalContext + 5);
  if ( v5->MajorNdisVersion < 6u )
  {
    if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
    {
      WPP_RECORDER_SF_Zq(
        WPP_GLOBAL_Control->AutoLogContext,
        (__int64)this,
        0x1Cu,
        0x20u,
        (LPGUID)&WPP_253e38cb1efe38fa547bfa360b554d29_Traceguids,
        *((unsigned __int16 **)m_AdditionalContext + 3),
        this->Miniport);
    }
    this->PretendBindingActive = 1;
    p_m_lock = &a1->BindEngine.m_lock;
  }
  else
  {
    *((_BYTE *)m_AdditionalContext + 1) = 1;
    if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
    {
      WPP_RECORDER_SF_Zq(
        WPP_GLOBAL_Control->AutoLogContext,
        (__int64)this,
        0x1Cu,
        0x1Eu,
        (LPGUID)&WPP_253e38cb1efe38fa547bfa360b554d29_Traceguids,
        *((unsigned __int16 **)this[1].m_AdditionalContext + 3),
        this->Miniport);
    }
    v7 = ndisBindNdis6Protocol(a1, v5);
    if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
    {
      Miniport = this->Miniport;
      WPP_RECORDER_SF_ZqD(
        WPP_GLOBAL_Control->AutoLogContext,
        (__int64)this[1].m_AdditionalContext,
        v6,
        0x1Fu,
        MessageGuid,
        *((unsigned __int16 **)this[1].m_AdditionalContext + 3));
    }
    p_m_lock = &a1->BindEngine.m_lock;
    if ( v7 )
    {
      KeEnterCriticalRegion();
      ExAcquirePushLockExclusiveEx((PULONG_PTR)&a1->BindEngine.m_lock, 0);
      Rtl::KArray<void *,1>::resize(&this->m_bindContext.m_bufferSize);
      this->m_LastErrorCode = v7;
      if ( Ndis::BindState::SetBinding(this, BindingDisabled, Reason_LastBindAttemptFailed)
        && (unsigned __int8)byte_140121C1B >= 4u
        && WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
      {
        *(_DWORD *)v18 = v7;
        WPP_RECORDER_SF_LZq(
          WPP_GLOBAL_Control->AutoLogContext,
          v16,
          *((_QWORD *)this[1].m_AdditionalContext + 3),
          0x21u,
          (LPGUID)&WPP_253e38cb1efe38fa547bfa360b554d29_Traceguids,
          *(_QWORD *)v18,
          *((_QWORD *)this[1].m_AdditionalContext + 3),
          this->Miniport);
      }
      if ( Ndis::BindState::SetSource(this, RemoveBindSource, UnsolicitedOpen) )
      {
        if ( (unsigned __int8)byte_140121C1B >= 4u )
        {
          v14 = this->Miniport;
          v11 = *((_QWORD *)this[1].m_AdditionalContext + 3);
          if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
          {
            v15 = 34;
            goto LABEL_36;
          }
        }
      }
      goto LABEL_10;
    }
  }
  KeEnterCriticalRegion();
  ExAcquirePushLockExclusiveEx((PULONG_PTR)p_m_lock, 0);
  v9 = 0;
  m_pauseReasons = this->m_pauseReasons;
  v11 = m_pauseReasons & 0xFFFFFFFE;
  v12 = v5->MajorNdisVersion < 6u;
  this->m_pauseReasons = v11;
  v13 = 0;
  if ( v12 )
  {
    LOBYTE(v13) = (_DWORD)v11 != 0;
    LOBYTE(v9) = m_pauseReasons != 0;
    if ( v9 != v13 || !this->Miniport )
    {
      if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED
        && WPP_GLOBAL_Control->AutoLogVerboseEnabled )
      {
        LODWORD(Miniport) = m_pauseReasons & 0xFFFFFFFE;
        *(_DWORD *)v18 = m_pauseReasons;
        WPP_RECORDER_SF_Ld(
          WPP_GLOBAL_Control->AutoLogContext,
          5u,
          0x1Cu,
          0xFu,
          (LPGUID)&WPP_190ea6b10f113182d35a903b93524bb3_Traceguids,
          *(_QWORD *)v18,
          Miniport);
      }
      v12 = (unsigned __int8)byte_140121C1B < 4u;
      this->Miniport->BindEngine.m_isDirty = 1;
      if ( !v12 )
      {
        v14 = this->Miniport;
        v11 = *((_QWORD *)this[1].m_AdditionalContext + 3);
        if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
        {
          v15 = 36;
          goto LABEL_36;
        }
      }
    }
  }
  else
  {
    LOBYTE(v13) = (_DWORD)v11 != 0;
    LOBYTE(v9) = m_pauseReasons != 0;
    if ( v9 != v13 || !this->Miniport )
    {
      if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED
        && WPP_GLOBAL_Control->AutoLogVerboseEnabled )
      {
        LODWORD(Miniport) = m_pauseReasons & 0xFFFFFFFE;
        *(_DWORD *)v18 = m_pauseReasons;
        WPP_RECORDER_SF_Ld(
          WPP_GLOBAL_Control->AutoLogContext,
          5u,
          0x1Cu,
          0xFu,
          (LPGUID)&WPP_190ea6b10f113182d35a903b93524bb3_Traceguids,
          *(_QWORD *)v18,
          Miniport);
      }
      v12 = (unsigned __int8)byte_140121C1B < 4u;
      this->Miniport->BindEngine.m_isDirty = 1;
      if ( !v12 )
      {
        v14 = this->Miniport;
        v11 = *((_QWORD *)this[1].m_AdditionalContext + 3);
        if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
        {
          v15 = 35;
LABEL_36:
          WPP_RECORDER_SF_Zq(
            WPP_GLOBAL_Control->AutoLogContext,
            v11,
            0x1Cu,
            v15,
            (LPGUID)&WPP_253e38cb1efe38fa547bfa360b554d29_Traceguids,
            (unsigned __int16 *)v11,
            v14);
        }
      }
    }
  }
LABEL_10:
  Ndis::BindEngine::EndPolicyUpdates(&a1->BindEngine, (struct _NDIS_MINIPORT_BLOCK *)v11);
}
