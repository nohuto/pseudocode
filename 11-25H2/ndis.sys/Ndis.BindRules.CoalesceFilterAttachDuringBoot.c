/*
 * XREFs of ?CoalesceFilterAttachDuringBoot@BindRules@Ndis@@YAXPEAU_NDIS_MINIPORT_BLOCK@@PEAUBindStack@2@@Z
 * Callers:
 *     ?Apply@BindRules@Ndis@@YAXPEAU_NDIS_MINIPORT_BLOCK@@@Z
 *     ?ndisAttachFilter@@YAXPEAU_NDIS_MINIPORT_BLOCK@@PEAUNDIS_BIND_FILTER_LINK@@@Z
 *     ?ndisBindProtocol@@YAXPEAU_NDIS_MINIPORT_BLOCK@@PEAUNDIS_BIND_PROTOCOL_LINK@@@Z
 *     ?ndisRestartProtocol@@YAXPEAU_NDIS_MINIPORT_BLOCK@@PEAUNDIS_BIND_PROTOCOL_LINK@@PEAUNDIS_RESTART_INFORMATION@@@Z
 * Callees:
 *     ??0KLockThisShared@@QEAA@AEAVKPushLockBase@@@Z
 *     ??1KLockHolder@@QEAA@XZ
 *     ?IsAlive@BindState@Ndis@@QEBA_NXZ
 *     ?ndisGetBindLinkNameForTracing@@YAXPEAU_NDIS_MINIPORT_BLOCK@@PEAUNDIS_PNPTRACE_LOCALS@@@Z
 *     ?SetBinding@BindState@Ndis@@QEAA_NW4BINDING_ENABLED_OR_DISABLED@@W4NDIS_DO_NOT_BIND_REASON@@@Z
 *     ?SetPause@BindState@Ndis@@QEAA_NW4PAUSE_OR_RESTART@@W4NDIS_PAUSE_REASON@@@Z
 *     memset
 *     WPP_RECORDER_SF__guid_D
 *     WPP_RECORDER_SF_Ld
 *     WPP_RECORDER_SF_Zq
 */

void __fastcall Ndis::BindRules::CoalesceFilterAttachDuringBoot(
        struct _NDIS_MINIPORT_BLOCK *this,
        struct _NDIS_MINIPORT_BLOCK *a2,
        struct Ndis::BindStack *a3)
{
  int v3; // esi
  __int64 BaseMiniport_high; // r12
  unsigned __int64 i; // r14
  Ndis::BindState **v8; // r15
  __int64 v9; // r8
  _DWORD *m_AdditionalContext; // rdx
  int SpinLock; // ecx
  $89C15BDCBEED053022908B11946CDE91 *v12; // rsi
  $89C15BDCBEED053022908B11946CDE91 *v13; // r14
  __int64 v14; // rdx
  int v15; // edx
  __int64 v16; // rdx
  unsigned __int16 v17; // r9
  __int64 v18; // rdx
  int v19; // r8d
  __int64 v20; // rdx
  int SpinLock_high; // r8d
  int MessageGuid; // [rsp+20h] [rbp-A9h]
  char v23[8]; // [rsp+28h] [rbp-A1h]
  char v24[8]; // [rsp+30h] [rbp-99h]
  char v25[160]; // [rsp+40h] [rbp-89h] BYREF
  KLockHolder v26; // [rsp+E0h] [rbp+17h] BYREF

  v3 = 0;
  if ( this->InitMode )
  {
    BaseMiniport_high = HIDWORD(a2->BaseMiniport);
    for ( i = 0LL; i != BaseMiniport_high; ++i )
    {
      if ( i >= HIDWORD(a2->BaseMiniport) )
      {
        __fastfail(5u);
      }
      v8 = (Ndis::BindState **)((char *)a2->MiniportAdapterContext + 8 * i);
      if ( Ndis::BindState::IsAlive(*v8) )
      {
        KLockThisShared::KLockThisShared((KLockThisShared *)&v26, (struct KPushLockBase *)qword_140133298 + 2);
        v9 = (__int64)*v8;
        m_AdditionalContext = (*v8)[1].m_AdditionalContext;
        if ( (m_AdditionalContext[10] & 1) == 0 && !*((_QWORD *)m_AdditionalContext + 7) && !*(_BYTE *)(v9 + 8) )
        {
          if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED
            && WPP_GLOBAL_Control->AutoLogVerboseEnabled )
          {
            WPP_RECORDER_SF__guid_D(
              WPP_GLOBAL_Control->AutoLogContext,
              (__int64)(m_AdditionalContext + 6),
              v9,
              0x22u,
              MessageGuid,
              (__int64)(m_AdditionalContext + 6));
          }
          KLockHolder::~KLockHolder(&v26);
          SpinLock = a2->ShortRef.SpinLock;
          v12 = &a2->32;
          LODWORD(a2->ShortRef.SpinLock) = SpinLock | 0x100;
          if ( !SpinLock || !*(_QWORD *)&v12->Reserved4.Length )
          {
            v13 = &a2->32;
            if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED
              && WPP_GLOBAL_Control->AutoLogVerboseEnabled )
            {
              *(_DWORD *)v23 = SpinLock;
              WPP_RECORDER_SF_Ld(
                WPP_GLOBAL_Control->AutoLogContext,
                5u,
                0x1Cu,
                0xEu,
                (LPGUID)&WPP_190ea6b10f113182d35a903b93524bb3_Traceguids,
                *(_QWORD *)v23,
                SpinLock | 0x100);
              v13 = &a2->32;
            }
            *(_BYTE *)(*(_QWORD *)&v12->Reserved4.Length + 5224LL) = 1;
            memset(v25, 0, sizeof(v25));
            v12 = v13;
            if ( (unsigned __int8)byte_140132DC3 >= 4u )
            {
              ndisGetBindLinkNameForTracing(this, (struct NDIS_PNPTRACE_LOCALS *)v25);
              if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
              {
                WPP_RECORDER_SF_Zq(
                  WPP_GLOBAL_Control->AutoLogContext,
                  v14,
                  0x1Cu,
                  0x23u,
                  (LPGUID)&WPP_065a33821845343ef30f5566aa9547e7_Traceguids,
                  *(unsigned __int16 **)&v25[8],
                  *(_QWORD *)v25);
              }
            }
          }
          v15 = *(_DWORD *)(&v12[2].MinorNdisVersion + 3);
          *(_DWORD *)(&v12[2].MinorNdisVersion + 3) = v15 | 0x40;
          if ( !v15 || !*(_QWORD *)&v12->Reserved4.Length )
          {
            if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED
              && WPP_GLOBAL_Control->AutoLogVerboseEnabled )
            {
              *(_DWORD *)v24 = v15 | 0x40;
              *(_DWORD *)v23 = v15;
              WPP_RECORDER_SF_Ld(
                WPP_GLOBAL_Control->AutoLogContext,
                5u,
                0x1Cu,
                0xFu,
                (LPGUID)&WPP_190ea6b10f113182d35a903b93524bb3_Traceguids,
                *(_QWORD *)v23,
                *(_QWORD *)v24);
            }
            *(_BYTE *)(*(_QWORD *)&v12->Reserved4.Length + 5224LL) = 1;
            memset(v25, 0, sizeof(v25));
            if ( (unsigned __int8)byte_140132DC3 >= 4u )
            {
              ndisGetBindLinkNameForTracing(this, (struct NDIS_PNPTRACE_LOCALS *)v25);
              if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
              {
                v17 = 36;
                goto LABEL_56;
              }
            }
          }
          return;
        }
        KLockHolder::~KLockHolder(&v26);
      }
    }
  }
  if ( this->InitMode )
  {
    if ( Ndis::BindState::SetBinding((Ndis::BindState *)&a2->32, BindingEnabled, Reason_MandatoryMissingDuringBoot) )
    {
      memset(v25, 0, sizeof(v25));
      if ( (unsigned __int8)byte_140132DC3 >= 4u )
      {
        ndisGetBindLinkNameForTracing(this, (struct NDIS_PNPTRACE_LOCALS *)v25);
        if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
        {
          WPP_RECORDER_SF_Zq(
            WPP_GLOBAL_Control->AutoLogContext,
            v18,
            0x1Cu,
            0x25u,
            (LPGUID)&WPP_065a33821845343ef30f5566aa9547e7_Traceguids,
            *(unsigned __int16 **)&v25[8],
            *(_QWORD *)v25);
        }
      }
    }
    if ( Ndis::BindState::SetPause((Ndis::BindState *)&a2->32, DatapathRunning, PauseReason_MandatoryMissingDuringBoot) )
    {
      memset(v25, 0, sizeof(v25));
      if ( (unsigned __int8)byte_140132DC3 >= 4u )
      {
        ndisGetBindLinkNameForTracing(this, (struct NDIS_PNPTRACE_LOCALS *)v25);
        if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
        {
          v17 = 38;
LABEL_56:
          WPP_RECORDER_SF_Zq(
            WPP_GLOBAL_Control->AutoLogContext,
            v16,
            0x1Cu,
            v17,
            (LPGUID)&WPP_065a33821845343ef30f5566aa9547e7_Traceguids,
            *(unsigned __int16 **)&v25[8],
            *(_QWORD *)v25);
        }
      }
    }
  }
  else
  {
    v19 = a2->ShortRef.SpinLock;
    LODWORD(a2->ShortRef.SpinLock) = v19 & 0xFFFFFEFF;
    if ( (v19 != 0) != ((v19 & 0xFFFFFEFF) != 0) || !*(_QWORD *)&a2->Reserved4.Length )
    {
      if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED
        && WPP_GLOBAL_Control->AutoLogVerboseEnabled )
      {
        WPP_RECORDER_SF_Ld(
          WPP_GLOBAL_Control->AutoLogContext,
          5u,
          0x1Cu,
          0xEu,
          (LPGUID)&WPP_190ea6b10f113182d35a903b93524bb3_Traceguids,
          v19,
          v19 & 0xFFFFFEFF);
      }
      *(_BYTE *)(*(_QWORD *)&a2->Reserved4.Length + 5224LL) = 1;
      memset(v25, 0, sizeof(v25));
      if ( (unsigned __int8)byte_140132DC3 >= 4u )
      {
        ndisGetBindLinkNameForTracing(this, (struct NDIS_PNPTRACE_LOCALS *)v25);
        if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
        {
          WPP_RECORDER_SF_Zq(
            WPP_GLOBAL_Control->AutoLogContext,
            v20,
            0x1Cu,
            0x27u,
            (LPGUID)&WPP_065a33821845343ef30f5566aa9547e7_Traceguids,
            *(unsigned __int16 **)&v25[8],
            *(_QWORD *)v25);
        }
      }
    }
    SpinLock_high = HIDWORD(a2->ShortRef.SpinLock);
    HIDWORD(a2->ShortRef.SpinLock) = SpinLock_high & 0xFFFFFFBF;
    LOBYTE(v3) = SpinLock_high != 0;
    if ( v3 != ((SpinLock_high & 0xFFFFFFBF) != 0) || !*(_QWORD *)&a2->Reserved4.Length )
    {
      if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED
        && WPP_GLOBAL_Control->AutoLogVerboseEnabled )
      {
        *(_DWORD *)v24 = SpinLock_high & 0xFFFFFFBF;
        *(_DWORD *)v23 = SpinLock_high;
        WPP_RECORDER_SF_Ld(
          WPP_GLOBAL_Control->AutoLogContext,
          5u,
          0x1Cu,
          0xFu,
          (LPGUID)&WPP_190ea6b10f113182d35a903b93524bb3_Traceguids,
          *(_QWORD *)v23,
          *(_QWORD *)v24);
      }
      *(_BYTE *)(*(_QWORD *)&a2->Reserved4.Length + 5224LL) = 1;
      memset(v25, 0, sizeof(v25));
      if ( (unsigned __int8)byte_140132DC3 >= 4u )
      {
        ndisGetBindLinkNameForTracing(this, (struct NDIS_PNPTRACE_LOCALS *)v25);
        if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
        {
          v17 = 40;
          goto LABEL_56;
        }
      }
    }
  }
}
