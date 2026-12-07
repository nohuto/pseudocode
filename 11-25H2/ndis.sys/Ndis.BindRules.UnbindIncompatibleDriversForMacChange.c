/*
 * XREFs of ?UnbindIncompatibleDriversForMacChange@BindRules@Ndis@@YAXPEAU_NDIS_MINIPORT_BLOCK@@@Z
 * Callers:
 *     ?Apply@BindRules@Ndis@@YAXPEAU_NDIS_MINIPORT_BLOCK@@@Z
 *     ?ndisAttachFilter@@YAXPEAU_NDIS_MINIPORT_BLOCK@@PEAUNDIS_BIND_FILTER_LINK@@@Z
 *     ?ndisBindProtocol@@YAXPEAU_NDIS_MINIPORT_BLOCK@@PEAUNDIS_BIND_PROTOCOL_LINK@@@Z
 *     ?ndisRestartProtocol@@YAXPEAU_NDIS_MINIPORT_BLOCK@@PEAUNDIS_BIND_PROTOCOL_LINK@@PEAUNDIS_RESTART_INFORMATION@@@Z
 * Callees:
 *     ??1KLockHolder@@QEAA@XZ
 *     ?ndisGetBindLinkNameForTracing@@YAXPEAUNDIS_BIND_FILTER_LINK@@PEAUNDIS_PNPTRACE_LOCALS@@@Z
 *     ?ndisMDoesCurrentChangeNotificationRequireUnbind@@YA_NPEAU_NDIS_MINIPORT_BLOCK@@PEAU_NDIS_FILTER_DRIVER_BLOCK@@@Z
 *     ?SetBinding@BindState@Ndis@@QEAA_NW4BINDING_ENABLED_OR_DISABLED@@W4NDIS_DO_NOT_BIND_REASON@@@Z
 *     __security_check_cookie
 *     memset
 *     WPP_RECORDER_SF_Ld
 *     WPP_RECORDER_SF_Zq
 */

void __fastcall Ndis::BindRules::UnbindIncompatibleDriversForMacChange(
        struct _NDIS_MINIPORT_BLOCK *this,
        struct _NDIS_MINIPORT_BLOCK *a2)
{
  __int64 m_numElements; // rsi
  unsigned __int64 i; // rdi
  __int64 v5; // rbp
  unsigned __int64 j; // rsi
  wistd::unique_ptr<NDIS_BIND_PROTOCOL_LINK,wistd::default_delete<NDIS_BIND_PROTOCOL_LINK> > *p; // rax
  unsigned __int64 *v8; // rdi
  Ndis::BindState **v9; // r14
  Ndis::BindState *v10; // rax
  __int64 v11; // rdx
  unsigned int InterlockedFlags; // eax
  unsigned int v13; // ett
  unsigned int v14; // eax
  unsigned int v15; // ett
  Ndis::BindState *v16; // rdi
  unsigned int v17; // r8d
  PULONG_PTR v18; // rbp
  wistd::unique_ptr<NDIS_BIND_FILTER_LINK,wistd::default_delete<NDIS_BIND_FILTER_LINK> > *v19; // r14
  struct _NDIS_FILTER_DRIVER_BLOCK *RunningDriver; // rdx
  bool v21; // al
  NDIS_BIND_FILTER_LINK *value; // r15
  unsigned int m_unbindReasons; // r8d
  _NDIS_MINIPORT_BLOCK *Miniport; // rcx
  unsigned __int16 *v25; // rdx
  unsigned __int16 v26; // r9
  __int64 v27; // rdx
  __int64 v28; // rdx
  char v29[8]; // [rsp+28h] [rbp-1B0h]
  char v30[8]; // [rsp+30h] [rbp-1A8h]
  KLockHolder v31; // [rsp+40h] [rbp-198h] BYREF
  struct _UNICODE_STRING v32[10]; // [rsp+60h] [rbp-178h] BYREF
  struct _UNICODE_STRING v33[10]; // [rsp+100h] [rbp-D8h] BYREF

  m_numElements = this->Bindings.Filters.m_numElements;
  for ( i = 0LL; i != m_numElements; ++i )
  {
    if ( i >= this->Bindings.Filters.m_numElements )
    {
LABEL_35:
      __fastfail(5u);
    }
    v18 = qword_140133298;
    v19 = &this->Bindings.Filters._p[i];
    KeEnterCriticalRegion();
    ExAcquirePushLockSharedEx(v18 + 2, 0);
    RunningDriver = v19->__ptr_.__value_->BindDriver._p->_t.RunningDriver;
    if ( RunningDriver )
    {
      v21 = ndisMDoesCurrentChangeNotificationRequireUnbind(this, RunningDriver);
      value = v19->__ptr_.__value_;
      if ( v21 )
      {
        if ( Ndis::BindState::SetBinding(
               &v19->__ptr_.__value_->BindState,
               BindingDisabled,
               Reason_IncompatibleWithNotification) )
        {
          memset(v32, 0, sizeof(v32));
          if ( (unsigned __int8)byte_140132DC3 >= 4u )
          {
            ndisGetBindLinkNameForTracing(v19->__ptr_.__value_, v32);
            if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
            {
              WPP_RECORDER_SF_Zq(
                WPP_GLOBAL_Control->AutoLogContext,
                v27,
                0x1Cu,
                0x15u,
                (LPGUID)&WPP_065a33821845343ef30f5566aa9547e7_Traceguids,
                v32[0].Buffer,
                *(_QWORD *)&v32[0].Length);
            }
          }
        }
      }
      else
      {
        m_unbindReasons = value->BindState.m_unbindReasons;
        value->BindState.m_unbindReasons = m_unbindReasons & 0xFFBFFFFF;
        if ( (m_unbindReasons != 0) != ((m_unbindReasons & 0xFFBFFFFF) != 0) || !value->BindState.Miniport )
        {
          if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED
            && WPP_GLOBAL_Control->AutoLogVerboseEnabled )
          {
            *(_DWORD *)v30 = m_unbindReasons & 0xFFBFFFFF;
            *(_DWORD *)v29 = m_unbindReasons;
            WPP_RECORDER_SF_Ld(
              WPP_GLOBAL_Control->AutoLogContext,
              5u,
              0x1Cu,
              0xEu,
              (LPGUID)&WPP_190ea6b10f113182d35a903b93524bb3_Traceguids,
              *(_QWORD *)v29,
              *(_QWORD *)v30);
          }
          value->BindState.Miniport->BindEngine.m_isDirty = 1;
          memset(v33, 0, sizeof(v33));
          if ( (unsigned __int8)byte_140132DC3 >= 4u )
          {
            ndisGetBindLinkNameForTracing(v19->__ptr_.__value_, v33);
            if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
            {
              WPP_RECORDER_SF_Zq(
                WPP_GLOBAL_Control->AutoLogContext,
                v28,
                0x1Cu,
                0x16u,
                (LPGUID)&WPP_065a33821845343ef30f5566aa9547e7_Traceguids,
                v33[0].Buffer,
                *(_QWORD *)&v33[0].Length);
            }
          }
        }
      }
    }
    ExReleasePushLockEx((__int64)(v18 + 2), 0LL);
    KeLeaveCriticalRegion();
  }
  v5 = this->Bindings.Protocols.m_numElements;
  for ( j = 0LL; j != v5; ++j )
  {
    if ( j >= this->Bindings.Protocols.m_numElements )
    {
      goto LABEL_35;
    }
    p = this->Bindings.Protocols._p;
    v8 = qword_140133298 + 2;
    v31.m_Lock = (KPushLockBase *)(qword_140133298 + 2);
    v9 = (Ndis::BindState **)&p[j];
    KeEnterCriticalRegion();
    v31.m_Region.m_Entered = 1;
    ExAcquirePushLockSharedEx(v8, 0);
    v10 = *v9;
    v31.m_State = Shared;
    v11 = *((_QWORD *)v10[1].m_AdditionalContext + 5);
    if ( v11 )
    {
      _m_prefetchw(&this->InterlockedFlags);
      InterlockedFlags = this->InterlockedFlags;
      do
      {
        v13 = InterlockedFlags;
        InterlockedFlags = _InterlockedCompareExchange(
                             (volatile signed __int32 *)&this->InterlockedFlags,
                             InterlockedFlags,
                             InterlockedFlags);
      }
      while ( v13 != InterlockedFlags );
      if ( (InterlockedFlags & 0x20) != 0 && (*(_DWORD *)(v11 + 64) & 2) == 0 )
      {
        goto LABEL_53;
      }
      _m_prefetchw(&this->InterlockedFlags);
      v14 = this->InterlockedFlags;
      do
      {
        v15 = v14;
        v14 = _InterlockedCompareExchange((volatile signed __int32 *)&this->InterlockedFlags, v14, v14);
      }
      while ( v15 != v14 );
      if ( (v14 & 0x40) == 0 || (*(_DWORD *)(v11 + 64) & 4) != 0 )
      {
        v16 = *v9;
        v17 = (*v9)->m_unbindReasons;
        (*v9)->m_unbindReasons = v17 & 0xFFBFFFFF;
        if ( (v17 != 0) != ((v17 & 0xFFBFFFFF) != 0) || !v16->Miniport )
        {
          if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED
            && WPP_GLOBAL_Control->AutoLogVerboseEnabled )
          {
            *(_DWORD *)v30 = v17 & 0xFFBFFFFF;
            *(_DWORD *)v29 = v17;
            WPP_RECORDER_SF_Ld(
              WPP_GLOBAL_Control->AutoLogContext,
              5u,
              0x1Cu,
              0xEu,
              (LPGUID)&WPP_190ea6b10f113182d35a903b93524bb3_Traceguids,
              *(_QWORD *)v29,
              *(_QWORD *)v30);
          }
          v16->Miniport->BindEngine.m_isDirty = 1;
          if ( (unsigned __int8)byte_140132DC3 >= 4u )
          {
            Miniport = (*v9)->Miniport;
            v25 = (unsigned __int16 *)*((_QWORD *)(*v9)[1].m_AdditionalContext + 3);
            if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
            {
              v26 = 24;
              goto LABEL_50;
            }
          }
        }
      }
      else
      {
LABEL_53:
        if ( Ndis::BindState::SetBinding(*v9, BindingDisabled, Reason_IncompatibleWithNotification) )
        {
          if ( (unsigned __int8)byte_140132DC3 >= 4u )
          {
            Miniport = (*v9)->Miniport;
            v25 = (unsigned __int16 *)*((_QWORD *)(*v9)[1].m_AdditionalContext + 3);
            if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
            {
              v26 = 23;
LABEL_50:
              WPP_RECORDER_SF_Zq(
                WPP_GLOBAL_Control->AutoLogContext,
                (__int64)v25,
                0x1Cu,
                v26,
                (LPGUID)&WPP_065a33821845343ef30f5566aa9547e7_Traceguids,
                v25,
                Miniport);
            }
          }
        }
      }
      ExReleasePushLockEx((__int64)v31.m_Lock, 0LL);
      KeLeaveCriticalRegion();
      continue;
    }
    KLockHolder::~KLockHolder(&v31);
  }
}
