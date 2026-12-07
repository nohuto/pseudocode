/*
 * XREFs of ExCreateCallback
 * Callers:
 *     DifExCreateCallbackWrapper
 *     EtwpInitializeKsrSupport
 *     ExInitLicenseCallback
 *     ExpInitializeCallbacks
 *     HaliInitPowerManagement
 *     HalpMiscInitializeKsr
 *     HvlPhase2Initialize
 *     IopInitializeSessionNotifications
 *     IoRegisterBootDriverCallback
 *     KeRegisterProcessorChangeCallback
 *     KiFilterFiberContext
 *     PiCslInitialize
 *     PiKsrNotifyInitialize
 *     PopSetupKsrCallbacks
 *     PopUmpoInitializeChannel
 *     PopUmpoInitializeMonitorChannel
 *     SshpAlpcInitialize
 * Callees:
 *     ExpLockCallbackListExclusive
 *     ExpUnlockCallbackListExclusive
 *     ObCreateObjectEx
 *     ObInsertObjectEx
 *     ObOpenObjectByNameEx
 *     ObReferenceObjectByHandle
 *     PsGetCurrentSilo
 *     ZwClose
 */

NTSTATUS __stdcall ExCreateCallback(
        PCALLBACK_OBJECT *CallbackObject,
        POBJECT_ATTRIBUTES ObjectAttributes,
        BOOLEAN Create,
        BOOLEAN AllowMultipleCallbacks)
{
  struct _KTHREAD *CurrentThread; // rsi
  __int128 v5; // xmm0
  __int128 v7; // xmm1
  ULONG v8; // eax
  __int128 v11; // xmm0
  struct _OBJECT_TYPE *v12; // rbx
  _EJOB *CurrentSilo; // rax
  NTSTATUS inserted; // ebx
  char *v16; // rbx
  _QWORD *v17; // rax
  _QWORD *v18; // rcx
  int Object; // [rsp+20h] [rbp-39h]
  PVOID v20; // [rsp+50h] [rbp-9h] BYREF
  __int128 v21; // [rsp+58h] [rbp-1h] BYREF
  __int128 v22; // [rsp+68h] [rbp+Fh]
  __int128 v23; // [rsp+78h] [rbp+1Fh]
  HANDLE Handle; // [rsp+C8h] [rbp+6Fh] BYREF

  CurrentThread = KeGetCurrentThread();
  v5 = *(_OWORD *)&ObjectAttributes->Length;
  v7 = *(_OWORD *)&ObjectAttributes->ObjectName;
  v8 = ObjectAttributes->Attributes | 0x200;
  Handle = 0LL;
  v21 = v5;
  v11 = *(_OWORD *)&ObjectAttributes->SecurityDescriptor;
  v20 = 0LL;
  v22 = v7;
  DWORD2(v22) = v8;
  v23 = v11;
  if ( (_QWORD)v7 )
  {
    v12 = ExCallbackObjectType;
    CurrentSilo = PsGetCurrentSilo();
    inserted = ObOpenObjectByNameEx((__int64)&v21, v12, 0, 0LL, 0, 0LL, CurrentSilo, &Handle);
    if ( inserted >= 0 )
    {
LABEL_3:
      v20 = 0LL;
      inserted = ObReferenceObjectByHandle(Handle, 0, ExCallbackObjectType, 0, &v20, 0LL);
      ZwClose(Handle);
      if ( inserted >= 0 )
      {
        *CallbackObject = (PCALLBACK_OBJECT)v20;
      }
      return inserted;
    }
  }
  else
  {
    inserted = STATUS_UNSUCCESSFUL;
  }
  if ( Create )
  {
    inserted = ObCreateObjectEx(0, ExCallbackObjectType, (__int64)&v21, 0, Object, 56, 0, 0, &v20, 0LL);
    if ( inserted >= 0 )
    {
      v16 = (char *)v20;
      *(_DWORD *)v20 = 1819042115;
      v16[32] = AllowMultipleCallbacks;
      *((_QWORD *)v16 + 3) = v16 + 16;
      *((_QWORD *)v16 + 2) = v16 + 16;
      *((_QWORD *)v16 + 1) = 0LL;
      ExpLockCallbackListExclusive((__int64)CurrentThread);
      v17 = (_QWORD *)qword_140EFAF08;
      v18 = v16 + 40;
      if ( *(__int64 **)qword_140EFAF08 != &ExpCallbackListHead )
      {
        __fastfail(3u);
      }
      *v18 = &ExpCallbackListHead;
      *((_QWORD *)v16 + 6) = v17;
      *v17 = v18;
      qword_140EFAF08 = (__int64)(v16 + 40);
      ExpUnlockCallbackListExclusive((__int64)CurrentThread);
      inserted = ObInsertObjectEx(v16, 0LL, 1, 0, 0, 0LL, (__int64)&Handle);
      if ( inserted >= 0 )
      {
        goto LABEL_3;
      }
    }
  }
  return inserted;
}
