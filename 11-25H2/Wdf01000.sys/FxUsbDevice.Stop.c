/*
 * XREFs of ?Stop@FxUsbDevice@@MEAAXW4_WDF_IO_TARGET_SENT_IO_ACTION@@@Z
 * Callers:
 *     <none>
 * Callees:
 *     ?_CancelSentRequests@FxIoTarget@@KAXPEAU_SINGLE_LIST_ENTRY@@@Z
 *     ?AcquireInterfaceIterationLock@FxUsbDevice@@IEAAXXZ
 *     ?Lock@FxVerifierLock@@QEAAXPEAEE@Z
 *     ?ReleaseInterfaceIterationLock@FxUsbDevice@@IEAAXXZ
 *     ?Stop@FxIoTarget@@UEAAXW4_WDF_IO_TARGET_SENT_IO_ACTION@@@Z
 *     ?Unlock@FxNonPagedObject@@QEAAXE@Z
 *     _guard_dispatch_icall
 */

void __fastcall FxUsbDevice::Stop(FxUsbDevice *this, __int64 Action)
{
  _WDF_IO_TARGET_SENT_IO_ACTION v2; // r15d
  _FX_DRIVER_GLOBALS *v4; // rdx
  unsigned __int8 v5; // r8
  unsigned __int8 v6; // r8
  KIRQL v7; // r12
  __int64 v8; // rdi
  unsigned __int8 *p_m_NumInterfaces; // rsi
  unsigned __int8 *v10; // r14
  _FX_DRIVER_GLOBALS *v11; // rdx
  __int64 v12; // rdi
  FxUsbInterface *v13; // rbp
  __int64 j; // rsi
  FxUsbPipe *v15; // rcx
  FxUsbInterface *v16; // r14
  __int64 i; // rbp
  FxUsbPipe *v18; // rcx
  _LIST_ENTRY *Blink; // rcx
  int v20; // [rsp+20h] [rbp-38h]
  _SINGLE_LIST_ENTRY head; // [rsp+60h] [rbp+8h] BYREF
  unsigned __int8 wait; // [rsp+68h] [rbp+10h] BYREF

  head.Next = 0LL;
  v2 = (int)Action;
  wait = 0;
  FxIoTarget::Stop(this, Action);
  if ( v2 != WdfIoTargetLeaveSentIoPending )
  {
    FxUsbDevice::AcquireInterfaceIterationLock(this, v4);
  }
  if ( SLOBYTE(this->m_ObjectFlags) < 0
    && (Blink = this[-1].m_InterfaceIterationLock.m_Event.m_Event.Header.WaitListHead.Blink) != 0LL )
  {
    FxVerifierLock::Lock((FxVerifierLock *)Blink, &wait, v5);
    v7 = wait;
  }
  else
  {
    v7 = KeAcquireSpinLockRaiseToDpc(&this->m_NPLock.m_Lock);
  }
  v8 = 0LL;
  p_m_NumInterfaces = &this->m_NumInterfaces;
  if ( this->m_NumInterfaces )
  {
    do
    {
      v16 = this->m_Interfaces[v8];
      if ( v16->m_ConfiguredPipes )
      {
        for ( i = 0LL; (unsigned int)i < v16->m_NumberOfConfiguredPipes; i = (unsigned int)(i + 1) )
        {
          v18 = v16->m_ConfiguredPipes[i];
          if ( v18 )
          {
            wait = 0;
            LOBYTE(v20) = 1;
            v18->GotoStopState(v18, v2, &head, &wait, v20);
          }
        }
      }
      v8 = (unsigned int)(v8 + 1);
    }
    while ( (unsigned int)v8 < *p_m_NumInterfaces );
    v10 = &this->m_NumInterfaces;
  }
  else
  {
    v10 = &this->m_NumInterfaces;
  }
  FxNonPagedObject::Unlock(this, v7, v6);
  if ( head.Next )
  {
    FxIoTarget::_CancelSentRequests(&head);
  }
  v12 = 0LL;
  if ( *p_m_NumInterfaces )
  {
    do
    {
      v13 = this->m_Interfaces[v12];
      if ( v13->m_ConfiguredPipes )
      {
        for ( j = 0LL; (unsigned int)j < v13->m_NumberOfConfiguredPipes; j = (unsigned int)(j + 1) )
        {
          v15 = v13->m_ConfiguredPipes[j];
          if ( v15 )
          {
            v15->WaitForSentIoToComplete(v15);
          }
        }
      }
      v12 = (unsigned int)(v12 + 1);
    }
    while ( (unsigned int)v12 < *v10 );
  }
  if ( v2 != WdfIoTargetLeaveSentIoPending )
  {
    FxUsbDevice::ReleaseInterfaceIterationLock(this, v11);
  }
}
