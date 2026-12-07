/*
 * XREFs of ?MakeOptionalFiltersMandatoryDuringBoot@BindRules@Ndis@@YAXPEAUBindStack@2@_N@Z
 * Callers:
 *     ?Apply@BindRules@Ndis@@YAXPEAU_NDIS_MINIPORT_BLOCK@@@Z
 *     ?ndisAttachFilter@@YAXPEAU_NDIS_MINIPORT_BLOCK@@PEAUNDIS_BIND_FILTER_LINK@@@Z
 *     ?ndisBindProtocol@@YAXPEAU_NDIS_MINIPORT_BLOCK@@PEAUNDIS_BIND_PROTOCOL_LINK@@@Z
 *     ?ndisRestartProtocol@@YAXPEAU_NDIS_MINIPORT_BLOCK@@PEAUNDIS_BIND_PROTOCOL_LINK@@PEAUNDIS_RESTART_INFORMATION@@@Z
 * Callees:
 *     ?IsAlive@BindState@Ndis@@QEBA_NXZ
 *     ?ndisGetBindLinkNameForTracing@@YAXPEAUNDIS_BIND_FILTER_LINK@@PEAUNDIS_PNPTRACE_LOCALS@@@Z
 *     ?SetBinding@BindState@Ndis@@QEAA_NW4BINDING_ENABLED_OR_DISABLED@@W4NDIS_DO_NOT_BIND_REASON@@@Z
 *     __security_check_cookie
 *     memset
 *     WPP_RECORDER_SF__guid_D
 *     WPP_RECORDER_SF_Zq
 */

void __fastcall Ndis::BindRules::MakeOptionalFiltersMandatoryDuringBoot(
        Ndis::BindRules *this,
        struct Ndis::BindStack *a2)
{
  __int64 v2; // rbp
  unsigned __int64 v3; // rbx
  enum BINDING_ENABLED_OR_DISABLED v4; // r14d
  unsigned __int64 v5; // rsi
  char v6; // r15
  __int64 v8; // rbp
  Ndis::BindState **v9; // rsi
  struct NDIS_BIND_FILTER_LINK **v10; // r12
  Ndis::BindState *v11; // rcx
  unsigned __int64 *v12; // r12
  _NDIS_MINIPORT_BLOCK *Miniport; // rcx
  unsigned __int16 *v14; // rdx
  unsigned __int16 v15; // r9
  __int64 v16; // rdx
  unsigned __int16 v17; // r9
  unsigned __int64 *v18; // r13
  struct NDIS_BIND_FILTER_LINK *v19; // r8
  KRef<NDIS_BIND_FILTER_DRIVER>::KRefHolder *p; // rdx
  __int64 v21; // rdx
  Ndis::BindState *v22; // rcx
  int MessageGuid; // [rsp+20h] [rbp-F8h]
  struct _UNICODE_STRING v24[10]; // [rsp+40h] [rbp-D8h] BYREF

  v2 = *((unsigned int *)this + 5);
  v3 = 0LL;
  v4 = BindingEnabled;
  v5 = 0LL;
  v6 = (char)a2;
  while ( v5 != v2 )
  {
    if ( v5 >= *((unsigned int *)this + 5) )
    {
LABEL_18:
      __fastfail(5u);
    }
    v10 = (struct NDIS_BIND_FILTER_LINK **)(*((_QWORD *)this + 3) + 8 * v5);
    if ( Ndis::BindState::IsAlive(&(*v10)->BindState) )
    {
      if ( !v6 )
      {
        if ( v4 == BindingEnabled )
        {
          if ( Ndis::BindState::SetBinding(v11, BindingEnabled, Reason_MissingOptionalFilter) )
          {
            memset(v24, 0, sizeof(v24));
            if ( (unsigned __int8)byte_140132DC3 >= 4u )
            {
              ndisGetBindLinkNameForTracing(*v10, v24);
              if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
              {
                WPP_RECORDER_SF_Zq(
                  WPP_GLOBAL_Control->AutoLogContext,
                  v21,
                  0x1Cu,
                  0x2Bu,
                  (LPGUID)&WPP_065a33821845343ef30f5566aa9547e7_Traceguids,
                  v24[0].Buffer);
              }
            }
          }
        }
        v12 = qword_140133298 + 2;
        KeEnterCriticalRegion();
        ExAcquirePushLockSharedEx(v12, 0);
LABEL_17:
        ExReleasePushLockEx((__int64)v12, 0LL);
        KeLeaveCriticalRegion();
        goto LABEL_13;
      }
      if ( v4 )
      {
        if ( Ndis::BindState::SetBinding(v11, v4, Reason_MissingOptionalFilter) )
        {
          memset(v24, 0, sizeof(v24));
          if ( (unsigned __int8)byte_140132DC3 >= 4u )
          {
            ndisGetBindLinkNameForTracing(*v10, v24);
            if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
            {
              v17 = 42;
LABEL_31:
              WPP_RECORDER_SF_Zq(
                WPP_GLOBAL_Control->AutoLogContext,
                v16,
                0x1Cu,
                v17,
                (LPGUID)&WPP_065a33821845343ef30f5566aa9547e7_Traceguids,
                v24[0].Buffer,
                *(_QWORD *)&v24[0].Length);
            }
          }
        }
      }
      else if ( Ndis::BindState::SetBinding(v11, BindingEnabled, Reason_MissingOptionalFilter) )
      {
        memset(v24, 0, sizeof(v24));
        if ( (unsigned __int8)byte_140132DC3 >= 4u )
        {
          ndisGetBindLinkNameForTracing(*v10, v24);
          if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
          {
            v17 = 41;
            goto LABEL_31;
          }
        }
      }
      v18 = qword_140133298 + 2;
      KeEnterCriticalRegion();
      ExAcquirePushLockSharedEx(v18, 0);
      v19 = *v10;
      v12 = v18;
      p = v19->BindDriver._p;
      if ( (p->_t.FilterBindFlags & 0x11) == 1 && !p->_t.RunningDriver )
      {
        if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED
          && WPP_GLOBAL_Control->AutoLogVerboseEnabled )
        {
          WPP_RECORDER_SF__guid_D(
            WPP_GLOBAL_Control->AutoLogContext,
            (__int64)&p->_t.Guid,
            (__int64)v19,
            0x2Cu,
            MessageGuid,
            (__int64)&p->_t.Guid);
        }
        v4 = BindingDisabled;
      }
      goto LABEL_17;
    }
LABEL_13:
    ++v5;
  }
  v8 = *((unsigned int *)this + 1);
  while ( v3 != v8 )
  {
    if ( v3 >= *((unsigned int *)this + 1) )
    {
      goto LABEL_18;
    }
    v9 = (Ndis::BindState **)(*((_QWORD *)this + 1) + 8 * v3);
    if ( v6 )
    {
      v22 = *v9;
      if ( v4 )
      {
        if ( Ndis::BindState::SetBinding(v22, v4, Reason_MissingOptionalFilter) )
        {
          if ( (unsigned __int8)byte_140132DC3 >= 4u )
          {
            Miniport = (*v9)->Miniport;
            v14 = (unsigned __int16 *)*((_QWORD *)(*v9)[1].m_AdditionalContext + 3);
            if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
            {
              v15 = 46;
              goto LABEL_52;
            }
          }
        }
      }
      else if ( Ndis::BindState::SetBinding(v22, BindingEnabled, Reason_MissingOptionalFilter) )
      {
        if ( (unsigned __int8)byte_140132DC3 >= 4u )
        {
          Miniport = (*v9)->Miniport;
          v14 = (unsigned __int16 *)*((_QWORD *)(*v9)[1].m_AdditionalContext + 3);
          if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
          {
            v15 = 45;
            goto LABEL_52;
          }
        }
      }
    }
    else if ( v4 == BindingEnabled )
    {
      if ( Ndis::BindState::SetBinding(*v9, BindingEnabled, Reason_MissingOptionalFilter) )
      {
        if ( (unsigned __int8)byte_140132DC3 >= 4u )
        {
          Miniport = (*v9)->Miniport;
          v14 = (unsigned __int16 *)*((_QWORD *)(*v9)[1].m_AdditionalContext + 3);
          if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
          {
            v15 = 47;
LABEL_52:
            WPP_RECORDER_SF_Zq(
              WPP_GLOBAL_Control->AutoLogContext,
              (__int64)v14,
              0x1Cu,
              v15,
              (LPGUID)&WPP_065a33821845343ef30f5566aa9547e7_Traceguids,
              v14,
              Miniport);
          }
        }
      }
    }
    ++v3;
  }
}
