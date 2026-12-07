/*
 * XREFs of KeRegisterProcessorChangeCallback
 * Callers:
 *     PoInitSystem
 * Callees:
 *     __security_check_cookie
 *     _guard_dispatch_icall_no_overrides
 *     ExAcquireFastMutex
 *     ExCreateCallback
 *     ExRegisterCallback
 *     ExUnregisterCallback
 *     HalGetProcessorIdByNtNumber
 *     KeReleaseGuardedMutex
 *     ObfDereferenceObject
 *     RtlInitUnicodeString
 */

PVOID __stdcall KeRegisterProcessorChangeCallback(
        PPROCESSOR_CALLBACK_FUNCTION CallbackFunction,
        PVOID CallbackContext,
        ULONG Flags)
{
  unsigned int v5; // ebx
  char v6; // di
  PVOID v8; // rsi
  unsigned int v9; // r15d
  __int64 *v10; // r12
  unsigned int v11; // edi
  __int64 *v12; // r14
  __int64 v13; // rcx
  int v14; // eax
  PVOID v15; // rsi
  __int64 v16; // rcx
  NTSTATUS v17; // [rsp+20h] [rbp-59h]
  PCALLBACK_OBJECT CallbackObject; // [rsp+28h] [rbp-51h] BYREF
  PVOID v19; // [rsp+30h] [rbp-49h]
  PVOID v20; // [rsp+38h] [rbp-41h]
  UNICODE_STRING DestinationString; // [rsp+40h] [rbp-39h] BYREF
  OBJECT_ATTRIBUTES ObjectAttributes; // [rsp+50h] [rbp-29h] BYREF
  __int128 v23; // [rsp+80h] [rbp+7h]
  int v24; // [rsp+90h] [rbp+17h] BYREF

  v19 = CallbackContext;
  *(_QWORD *)&ObjectAttributes.Length = 48LL;
  *(_QWORD *)&ObjectAttributes.Attributes = 576LL;
  v24 = 0;
  v5 = 0;
  CallbackObject = 0LL;
  v6 = Flags;
  DestinationString = 0LL;
  v23 = 0LL;
  RtlInitUnicodeString(&DestinationString, L"\\Callback\\ProcessorAdd");
  ObjectAttributes.RootDirectory = 0LL;
  ObjectAttributes.ObjectName = &DestinationString;
  *(_OWORD *)&ObjectAttributes.SecurityDescriptor = 0LL;
  v17 = ExCreateCallback(&CallbackObject, &ObjectAttributes, 0, 0);
  if ( v17 < 0 )
  {
    return 0LL;
  }
  ExAcquireFastMutex(&KiDynamicProcessorLock);
  v8 = ExRegisterCallback(CallbackObject, (PCALLBACK_FUNCTION)CallbackFunction, CallbackContext);
  v20 = v8;
  ObfDereferenceObject(CallbackObject);
  if ( v8 && (v6 & 1) != 0 )
  {
    v9 = KeNumberProcessors_0;
    v10 = KiProcessorBlock;
    v11 = 0;
    if ( (_DWORD)KeNumberProcessors_0 )
    {
      v12 = KiProcessorBlock;
      do
      {
        v13 = *v12;
        *(_QWORD *)((char *)&v23 + 4) = v11;
        WORD6(v23) = *(unsigned __int8 *)(v13 + 208);
        BYTE14(v23) = *(_BYTE *)(v13 + 209);
        HalGetProcessorIdByNtNumber(v11, (__int64)&v24);
        LODWORD(v23) = 0;
        v17 = 0;
        guard_dispatch_icall_no_overrides(v19);
        v14 = 0;
        ++v11;
        ++v12;
      }
      while ( v11 < v9 );
    }
    else
    {
      v14 = v17;
    }
    if ( v14 < 0 )
    {
      LODWORD(v23) = 2;
      ExUnregisterCallback(v8);
      v14 = v17;
      v8 = 0LL;
      v20 = 0LL;
    }
    else
    {
      LODWORD(v23) = 1;
    }
    DWORD2(v23) = v14;
    if ( v11 )
    {
      v15 = v19;
      do
      {
        v16 = *v10;
        DWORD1(v23) = v5;
        WORD6(v23) = *(unsigned __int8 *)(v16 + 208);
        BYTE14(v23) = *(_BYTE *)(v16 + 209);
        HalGetProcessorIdByNtNumber(v5, (__int64)&v24);
        guard_dispatch_icall_no_overrides(v15);
        ++v5;
        ++v10;
      }
      while ( v5 < v11 );
      v8 = v20;
    }
  }
  KeReleaseGuardedMutex(&KiDynamicProcessorLock);
  return v8;
}
