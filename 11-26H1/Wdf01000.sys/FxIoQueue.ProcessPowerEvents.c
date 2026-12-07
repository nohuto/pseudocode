/*
 * XREFs of ?ProcessPowerEvents@FxIoQueue@@AEAAEPEAE@Z
 * Callers:
 *     ?DispatchEvents@FxIoQueue@@QEAAEEPEAVFxRequest@@@Z
 * Callees:
 *     ?AddRef@FxObject@@QEAAKPEAXJPEBD@Z
 *     ?Invoke@FxIoQueueIoResume@@QEAAXPEAUWDFQUEUE__@@PEAUWDFREQUEST__@@@Z
 *     ?Invoke@FxIoQueueIoStop@@QEAAXPEAUWDFQUEUE__@@PEAUWDFREQUEST__@@K@Z
 *     ?Lock@FxNonPagedObject@@QEAAXPEAE@Z
 *     ?ProcessAcknowledgedRequests@FxIoQueue@@QEAAXPEAVFxRequest@@PEAE@Z
 *     ?SetVerifierFlags@FxRequestBase@@QEAAXF@Z
 *     ?Unlock@FxNonPagedObject@@QEAAXE@Z
 *     ?Unlock@FxVerifierLock@@QEAAXEE@Z
 *     ?UpdateTagHistory@FxTagTracker@@QEAAXPEAXJPEBDW4FxTagRefType@@K@Z
 *     _guard_dispatch_icall
 *     WPP_IFR_SF_q
 *     WPP_IFR_SF_qq
 */

char __fastcall FxIoQueue::ProcessPowerEvents(
        FxIoQueue *this,
        unsigned __int8 *PreviousIrql,
        unsigned __int8 a3,
        _LIST_ENTRY *a4)
{
  _FX_DRIVER_GLOBALS *m_Globals; // rsi
  FxIoQueuePowerState *p_m_PowerState; // r14
  FxIoQueuePowerState m_PowerState; // ecx
  __int32 v9; // ecx
  __int32 v10; // ecx
  __int32 v11; // ecx
  _LIST_ENTRY *p_m_DriverOwned; // r14
  unsigned __int8 v14; // al
  __int32 v15; // ecx
  __int32 v16; // ecx
  __int32 v17; // ecx
  _LIST_ENTRY *v18; // rcx
  _LIST_ENTRY *v19; // rax
  _LIST_ENTRY *v20; // rdx
  _LIST_ENTRY *v21; // rdx
  _LIST_ENTRY *v22; // r14
  FxIoQueue *j; // rcx
  unsigned int v24; // r15d
  unsigned int v25; // edx
  KIRQL v26; // dl
  unsigned __int8 v27; // r8
  WDFREQUEST__ *v28; // r8
  WDFQUEUE__ *v29; // rdx
  __int64 v30; // r8
  unsigned __int8 v31; // r8
  unsigned __int8 *v32; // rdx
  _LIST_ENTRY *v33; // rcx
  _LIST_ENTRY *v34; // rax
  _LIST_ENTRY *v35; // rax
  _LIST_ENTRY *p_acknowledgedList; // rdx
  char v37; // r14
  unsigned __int8 v38; // cl
  unsigned __int8 FxVerboseOn; // al
  unsigned __int16 v40; // r9
  int v41; // ecx
  unsigned __int8 v42; // al
  _LIST_ENTRY *p_m_PowerNotify; // rcx
  _LIST_ENTRY *Flink; // rax
  _LIST_ENTRY *v45; // rcx
  FxTagTracker *v46; // rcx
  FxVerifierLock *v47; // rcx
  unsigned __int16 v48; // r9
  unsigned __int64 v49; // rdx
  void *v50; // rdx
  const void *v51; // rcx
  _LIST_ENTRY *v52; // rdx
  _LIST_ENTRY *Blink; // rdx
  FxRequestBase *v54; // r14
  FxIoQueueIoStop m_IoStop; // xmm0
  FxIoQueue *i; // rcx
  unsigned int v57; // r13d
  void *v58; // rcx
  WDFQUEUE__ *v59; // r15
  const void *v60; // rax
  unsigned __int8 v61; // r8
  unsigned __int8 v62; // r8
  WDFREQUEST__ *v63; // r8
  unsigned __int16 m_ObjectSize; // ax
  const void *v65; // rbx
  _LIST_ENTRY *v66; // rdx
  _LIST_ENTRY *v67; // rdx
  void *v68; // rcx
  WDFQUEUE__ *v69; // r15
  const void *v70; // rax
  unsigned __int8 v71; // r8
  WDFREQUEST__ *v72; // r8
  unsigned __int64 v73; // rcx
  unsigned __int16 v74; // ax
  const void *v75; // rbx
  char v76; // dl
  _LIST_ENTRY *v77; // rcx
  _LIST_ENTRY *v78; // rdx
  _LIST_ENTRY *v79; // rdx
  _LIST_ENTRY *v80; // rax
  unsigned __int16 v81; // r9
  const void *v82; // rcx
  unsigned __int16 v83; // ax
  const void *v84; // rbx
  unsigned int RefCount[2]; // [rsp+28h] [rbp-38h]
  void *_a2; // [rsp+30h] [rbp-30h]
  _LIST_ENTRY acknowledgedList; // [rsp+40h] [rbp-20h] BYREF
  FxIoQueueIoResume resumeCallback; // [rsp+50h] [rbp-10h] BYREF

  m_Globals = this->m_Globals;
  p_m_PowerState = &this->m_PowerState;
  m_PowerState = this->m_PowerState;
  if ( m_PowerState <= FxIoQueuePowerPurgeNotifyingDriver )
  {
    if ( m_PowerState == FxIoQueuePowerPurgeNotifyingDriver )
    {
      p_m_PowerNotify = &this->m_PowerNotify;
      Flink = this->m_PowerNotify.Flink;
      if ( Flink == &this->m_PowerNotify )
      {
        *p_m_PowerState = FxIoQueuePowerPurgeDriverNotified;
        return 1;
      }
      if ( Flink->Blink == p_m_PowerNotify )
      {
        v52 = Flink->Flink;
        if ( Flink->Flink->Blink == Flink )
        {
          p_m_PowerNotify->Flink = v52;
          v52->Blink = p_m_PowerNotify;
          Blink = this->m_PowerDriverNotified.Blink;
          if ( Blink->Flink == &this->m_PowerDriverNotified )
          {
            Flink->Flink = &this->m_PowerDriverNotified;
            v54 = (FxRequestBase *)&Flink[-19];
            Flink->Blink = Blink;
            Blink->Flink = Flink;
            this->m_PowerDriverNotified.Blink = Flink;
            m_IoStop = this->m_IoStop;
            BYTE1(Flink[3].Flink) = 0;
            resumeCallback = (FxIoQueueIoResume)m_IoStop;
            if ( !_mm_srli_si128((__m128i)m_IoStop, 8).m128i_u64[0] || v54->m_Canceled )
            {
              return 1;
            }
            for ( i = (FxIoQueue *)this->m_DriverCancelable.m_Queue.Flink;
                  i != (FxIoQueue *)&this->m_DriverCancelable;
                  i = (FxIoQueue *)i->FxNonPagedObject::FxObject::__vftable )
            {
              if ( ($6AFA8965930ADA3D50583951CD3D1CF0 *)i[-1].m_IoPkgListNode.m_ListEntry.Blink == &v54->120 )
              {
                v57 = 268435458;
                goto LABEL_93;
              }
            }
            v57 = 2;
LABEL_93:
            if ( m_Globals->FxVerboseOn )
            {
              if ( v54->m_ObjectSize )
              {
                v58 = (void *)((unsigned __int64)v54 ^ 0xFFFFFFFFFFFFFFF8uLL);
              }
              else
              {
                v58 = 0LL;
              }
              _a2 = v58;
              v59 = (WDFQUEUE__ *)((unsigned __int64)this ^ 0xFFFFFFFFFFFFFFF8uLL);
              v60 = (const void *)((unsigned __int64)this ^ 0xFFFFFFFFFFFFFFF8uLL);
              if ( !this->m_ObjectSize )
              {
                v60 = 0LL;
              }
              WPP_IFR_SF_qq(m_Globals, 5u, 0xDu, 0x5Bu, WPP_FxIoQueue_cpp_Traceguids, v60, _a2);
            }
            else
            {
              v59 = (WDFQUEUE__ *)((unsigned __int64)this ^ 0xFFFFFFFFFFFFFFF8uLL);
            }
            FxObject::AddRef(
              v54,
              (void *)0x646C6F48,
              5361,
              "minkernel\\wdf\\framework\\shared\\irphandlers\\io\\fxioqueue.cpp");
            FxNonPagedObject::Unlock(this, *PreviousIrql, v61);
            if ( m_Globals->FxVerifierOn )
            {
              FxRequestBase::SetVerifierFlags(v54, 512, v62);
            }
            if ( v54->m_ObjectSize )
            {
              v63 = (WDFREQUEST__ *)((unsigned __int64)v54 ^ 0xFFFFFFFFFFFFFFF8uLL);
            }
            else
            {
              v63 = 0LL;
            }
            if ( !this->m_ObjectSize )
            {
              v59 = 0LL;
            }
            FxIoQueueIoStop::Invoke((FxIoQueueIoStop *)&resumeCallback, v59, v63, v57);
            v54->Release(
              v54,
              (void *)1684827976,
              5371,
              "minkernel\\wdf\\framework\\shared\\irphandlers\\io\\fxioqueue.cpp");
            v32 = PreviousIrql;
            goto LABEL_37;
          }
        }
      }
      goto LABEL_67;
    }
    v15 = m_PowerState - 3;
    if ( !v15 )
    {
      if ( this->m_Dispatching == 1 )
      {
        KeSetEvent(&this->m_PowerIdle.m_Event, 0, 0);
      }
      return 0;
    }
    v16 = v15 - 1;
    if ( !v16 )
    {
      *p_m_PowerState = FxIoQueuePowerStoppingNotifyingDriver;
      p_m_DriverOwned = &this->m_DriverOwned;
      FxVerboseOn = m_Globals->FxVerboseOn;
      if ( p_m_DriverOwned->Flink == p_m_DriverOwned )
      {
        if ( !FxVerboseOn )
        {
          return 1;
        }
        v40 = 87;
        goto LABEL_140;
      }
      if ( FxVerboseOn )
      {
        v48 = 86;
LABEL_135:
        v73 = (unsigned __int64)this ^ 0xFFFFFFFFFFFFFFF8uLL;
        if ( !this->m_ObjectSize )
        {
          v73 = 0LL;
        }
        *(_QWORD *)RefCount = v73;
LABEL_138:
        WPP_IFR_SF_q(m_Globals, 5u, 0xDu, v48, WPP_FxIoQueue_cpp_Traceguids, *(const void **)RefCount);
      }
LABEL_61:
      v45 = p_m_DriverOwned->Flink;
      this->m_PowerNotify.Blink = this->m_DriverOwned.Blink;
      this->m_PowerNotify.Flink = v45;
      v45->Blink = &this->m_PowerNotify;
      this->m_PowerNotify.Blink->Flink = &this->m_PowerNotify;
      p_m_DriverOwned->Blink = p_m_DriverOwned;
      p_m_DriverOwned->Flink = p_m_DriverOwned;
      return 1;
    }
    v17 = v16 - 1;
    if ( !v17 )
    {
      v18 = &this->m_PowerNotify;
      v19 = this->m_PowerNotify.Flink;
      if ( v19 == &this->m_PowerNotify )
      {
        *p_m_PowerState = FxIoQueuePowerStoppingDriverNotified;
        return 1;
      }
      if ( v19->Blink == v18 )
      {
        v20 = v19->Flink;
        if ( v19->Flink->Blink == v19 )
        {
          v18->Flink = v20;
          v20->Blink = v18;
          v21 = this->m_PowerDriverNotified.Blink;
          if ( v21->Flink == &this->m_PowerDriverNotified )
          {
            v19->Flink = &this->m_PowerDriverNotified;
            v22 = v19 - 19;
            v19->Blink = v21;
            v21->Flink = v19;
            this->m_PowerDriverNotified.Blink = v19;
            resumeCallback = (FxIoQueueIoResume)this->m_IoStop;
            if ( !this->m_IoStop.Method || HIBYTE(v22[13].Flink) )
            {
              return 1;
            }
            for ( j = (FxIoQueue *)this->m_DriverCancelable.m_Queue.Flink;
                  ;
                  j = (FxIoQueue *)j->FxNonPagedObject::FxObject::__vftable )
            {
              if ( j == (FxIoQueue *)&this->m_DriverCancelable )
              {
                v24 = 1;
                goto LABEL_25;
              }
              if ( j[-1].m_IoPkgListNode.m_ListEntry.Blink == (_LIST_ENTRY *)&v22[7].Blink )
              {
                break;
              }
            }
            v24 = 268435457;
LABEL_25:
            if ( m_Globals->FxVerboseOn )
            {
              if ( WORD1(v22->Blink) )
              {
                v50 = (void *)((unsigned __int64)v22 ^ 0xFFFFFFFFFFFFFFF8uLL);
              }
              else
              {
                v50 = 0LL;
              }
              _a2 = v50;
              v51 = (const void *)((unsigned __int64)this ^ 0xFFFFFFFFFFFFFFF8uLL);
              if ( !this->m_ObjectSize )
              {
                v51 = 0LL;
              }
              WPP_IFR_SF_qq(m_Globals, 5u, 0xDu, 0x5Au, WPP_FxIoQueue_cpp_Traceguids, v51, _a2);
            }
            v25 = _InterlockedIncrement((volatile signed __int32 *)&v22->Blink + 1);
            if ( SLOBYTE(v22[1].Blink) < 0 )
            {
              v46 = (FxTagTracker *)v22[-3].Flink;
              if ( v46 )
              {
                FxTagTracker::UpdateTagHistory(
                  v46,
                  (void *)0x646C6F48,
                  5279,
                  "minkernel\\wdf\\framework\\shared\\irphandlers\\io\\fxioqueue.cpp",
                  TagAddRef,
                  v25);
              }
            }
            v26 = *PreviousIrql;
            if ( SLOBYTE(this->m_ObjectFlags) < 0
              && (v47 = *(FxVerifierLock **)&this[-1].m_PowerIdle.m_DbgFlagIsInitialized) != 0LL )
            {
              FxVerifierLock::Unlock(v47, v26, a3);
            }
            else
            {
              KeReleaseSpinLock(&this->m_NPLock.m_Lock, v26);
            }
            if ( m_Globals->FxVerifierOn )
            {
              FxRequestBase::SetVerifierFlags((FxRequestBase *)v22, 512, v27);
            }
            if ( WORD1(v22->Blink) )
            {
              v28 = (WDFREQUEST__ *)((unsigned __int64)v22 ^ 0xFFFFFFFFFFFFFFF8uLL);
            }
            else
            {
              v28 = 0LL;
            }
            v29 = (WDFQUEUE__ *)((unsigned __int64)this ^ 0xFFFFFFFFFFFFFFF8uLL);
            if ( !this->m_ObjectSize )
            {
              v29 = 0LL;
            }
            FxIoQueueIoStop::Invoke((FxIoQueueIoStop *)&resumeCallback, v29, v28, v24);
            v30 = 5289LL;
            goto LABEL_36;
          }
        }
      }
      goto LABEL_67;
    }
    v41 = v17 - 1;
    if ( v41 )
    {
      if ( v41 != 1 )
      {
        return 0;
      }
      *p_m_PowerState = FxIoQueuePowerPurgeNotifyingDriver;
      p_m_DriverOwned = &this->m_DriverOwned;
      v42 = m_Globals->FxVerboseOn;
      if ( p_m_DriverOwned->Flink == p_m_DriverOwned )
      {
        if ( !v42 )
        {
          return 1;
        }
        v40 = 89;
        goto LABEL_140;
      }
      if ( v42 )
      {
        v48 = 88;
        v49 = (unsigned __int64)this ^ 0xFFFFFFFFFFFFFFF8uLL;
        if ( !this->m_ObjectSize )
        {
          v49 = 0LL;
        }
        *(_QWORD *)RefCount = v49;
        goto LABEL_138;
      }
      goto LABEL_61;
    }
  }
  else
  {
    v9 = m_PowerState - 9;
    if ( v9 )
    {
      v10 = v9 - 1;
      if ( v10 )
      {
        v11 = v10 - 1;
        if ( v11 )
        {
          if ( v11 == 1 )
          {
            if ( m_Globals->FxVerboseOn )
            {
              m_ObjectSize = this->m_ObjectSize;
              v65 = (const void *)((unsigned __int64)this ^ 0xFFFFFFFFFFFFFFF8uLL);
              if ( !m_ObjectSize )
              {
                v65 = 0LL;
              }
              WPP_IFR_SF_q(m_Globals, 5u, 0xDu, 0x64u, WPP_FxIoQueue_cpp_Traceguids, v65);
            }
            *p_m_PowerState = FxIoQueuePowerOn;
          }
          return 0;
        }
        v33 = &this->m_PowerNotify;
        v34 = this->m_PowerNotify.Flink;
        if ( v34 == &this->m_PowerNotify )
        {
          *p_m_PowerState = FxIoQueuePowerRestartingDriverNotified;
          return 1;
        }
        if ( v34->Blink == v33 )
        {
          v66 = v34->Flink;
          if ( v34->Flink->Blink == v34 )
          {
            v33->Flink = v66;
            v66->Blink = v33;
            v67 = this->m_DriverOwned.Blink;
            if ( v67->Flink == &this->m_DriverOwned )
            {
              v34->Flink = &this->m_DriverOwned;
              v22 = v34 - 19;
              v34->Blink = v67;
              v67->Flink = v34;
              this->m_DriverOwned.Blink = v34;
              resumeCallback = this->m_IoResume;
              if ( this->m_IoResume.Method && !HIBYTE(v22[13].Flink) )
              {
                if ( m_Globals->FxVerboseOn )
                {
                  if ( WORD1(v22->Blink) )
                  {
                    v68 = (void *)((unsigned __int64)v22 ^ 0xFFFFFFFFFFFFFFF8uLL);
                  }
                  else
                  {
                    v68 = 0LL;
                  }
                  _a2 = v68;
                  v69 = (WDFQUEUE__ *)((unsigned __int64)this ^ 0xFFFFFFFFFFFFFFF8uLL);
                  v70 = (const void *)((unsigned __int64)this ^ 0xFFFFFFFFFFFFFFF8uLL);
                  if ( !this->m_ObjectSize )
                  {
                    v70 = 0LL;
                  }
                  WPP_IFR_SF_qq(m_Globals, 5u, 0xDu, 0x62u, WPP_FxIoQueue_cpp_Traceguids, v70, _a2);
                }
                else
                {
                  v69 = (WDFQUEUE__ *)((unsigned __int64)this ^ 0xFFFFFFFFFFFFFFF8uLL);
                }
                FxObject::AddRef(
                  (FxObject *)v22,
                  (void *)0x646C6F48,
                  5602,
                  "minkernel\\wdf\\framework\\shared\\irphandlers\\io\\fxioqueue.cpp");
                FxNonPagedObject::Unlock(this, *PreviousIrql, v71);
                if ( WORD1(v22->Blink) )
                {
                  v72 = (WDFREQUEST__ *)((unsigned __int64)v22 ^ 0xFFFFFFFFFFFFFFF8uLL);
                }
                else
                {
                  v72 = 0LL;
                }
                if ( !this->m_ObjectSize )
                {
                  v69 = 0LL;
                }
                FxIoQueueIoResume::Invoke(&resumeCallback, v69, v72);
                v30 = 5608LL;
LABEL_36:
                ((void (__fastcall *)(_LIST_ENTRY *, __int64, __int64, const char *))v22->Flink[1].Flink)(
                  v22,
                  1684827976LL,
                  v30,
                  "minkernel\\wdf\\framework\\shared\\irphandlers\\io\\fxioqueue.cpp");
                v32 = PreviousIrql;
LABEL_37:
                FxNonPagedObject::Lock(this, v32, v31);
                return 1;
              }
              if ( !m_Globals->FxVerboseOn )
              {
                return 1;
              }
              v40 = 99;
LABEL_140:
              v74 = this->m_ObjectSize;
              v75 = (const void *)((unsigned __int64)this ^ 0xFFFFFFFFFFFFFFF8uLL);
              if ( !v74 )
              {
                v75 = 0LL;
              }
              WPP_IFR_SF_q(m_Globals, 5u, 0xDu, v40, WPP_FxIoQueue_cpp_Traceguids, v75);
              return 1;
            }
          }
        }
LABEL_67:
        __fastfail(3u);
      }
      *p_m_PowerState = FxIoQueuePowerRestartingNotifyingDriver;
      p_m_DriverOwned = &this->m_DriverOwned;
      v14 = m_Globals->FxVerboseOn;
      if ( p_m_DriverOwned->Flink == p_m_DriverOwned )
      {
        if ( !v14 )
        {
          return 1;
        }
        v40 = 97;
        goto LABEL_140;
      }
      if ( v14 )
      {
        v48 = 96;
        goto LABEL_135;
      }
      goto LABEL_61;
    }
  }
  acknowledgedList.Blink = &acknowledgedList;
  v35 = this->m_PowerDriverNotified.Flink;
  p_acknowledgedList = &acknowledgedList;
  acknowledgedList.Flink = &acknowledgedList;
  v37 = 0;
  if ( v35 != &this->m_PowerDriverNotified )
  {
    while ( 1 )
    {
      v76 = BYTE1(v35[3].Flink);
      v77 = v35->Flink;
      if ( v76 == 1 || v76 == 2 )
      {
        if ( v77->Blink != v35 )
        {
          goto LABEL_67;
        }
        v78 = v35->Blink;
        if ( v78->Flink != v35 )
        {
          goto LABEL_67;
        }
        v78->Flink = v77;
        v77->Blink = v78;
        v79 = acknowledgedList.Blink;
        if ( acknowledgedList.Blink->Flink != &acknowledgedList )
        {
          goto LABEL_67;
        }
        v35->Blink = acknowledgedList.Blink;
        a4 = &acknowledgedList;
        v35->Flink = &acknowledgedList;
        v79->Flink = v35;
        acknowledgedList.Blink = v35;
      }
      v35 = v77;
      if ( v77 == &this->m_PowerDriverNotified )
      {
        goto LABEL_150;
      }
    }
  }
  while ( p_acknowledgedList != &acknowledgedList )
  {
    if ( p_acknowledgedList->Blink != &acknowledgedList )
    {
      goto LABEL_67;
    }
    v80 = p_acknowledgedList->Flink;
    if ( p_acknowledgedList->Flink->Blink != p_acknowledgedList )
    {
      goto LABEL_67;
    }
    acknowledgedList.Flink = p_acknowledgedList->Flink;
    v80->Blink = &acknowledgedList;
    FxIoQueue::ProcessAcknowledgedRequests(
      this,
      (FxRequest *)&p_acknowledgedList[-19],
      PreviousIrql,
      (unsigned __int16)a4);
    v37 = 1;
LABEL_150:
    p_acknowledgedList = acknowledgedList.Flink;
  }
  if ( this->m_PowerDriverNotified.Flink == &this->m_PowerDriverNotified )
  {
    if ( this->m_TwoPhaseCompletions )
    {
      if ( m_Globals->FxVerboseOn )
      {
        v81 = 93;
LABEL_163:
        v83 = this->m_ObjectSize;
        v84 = (const void *)((unsigned __int64)this ^ 0xFFFFFFFFFFFFFFF8uLL);
        if ( !v83 )
        {
          v84 = 0LL;
        }
        WPP_IFR_SF_q(m_Globals, 5u, 0xDu, v81, WPP_FxIoQueue_cpp_Traceguids, v84);
      }
    }
    else
    {
      v38 = m_Globals->FxVerboseOn;
      if ( this->m_Dispatching == 1 )
      {
        if ( v38 )
        {
          v82 = (const void *)((unsigned __int64)this ^ 0xFFFFFFFFFFFFFFF8uLL);
          if ( !this->m_ObjectSize )
          {
            v82 = 0LL;
          }
          WPP_IFR_SF_q(m_Globals, 5u, 0xDu, 0x5Eu, WPP_FxIoQueue_cpp_Traceguids, v82);
        }
        this->m_PowerState = FxIoQueuePowerOff;
        KeSetEvent(&this->m_PowerIdle.m_Event, 0, 0);
        return 1;
      }
      if ( v38 )
      {
        v81 = 95;
        goto LABEL_163;
      }
    }
  }
  else if ( m_Globals->FxVerboseOn )
  {
    v81 = 92;
    goto LABEL_163;
  }
  return v37;
}
