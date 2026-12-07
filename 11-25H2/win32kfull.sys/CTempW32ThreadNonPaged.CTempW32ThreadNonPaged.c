/*
 * XREFs of ??0CTempW32ThreadNonPaged@@QEAA@XZ
 * Callers:
 *     ?DeviceCDROMNotifyWorker@@YAJPEAU_TARGET_DEVICE_CUSTOM_NOTIFICATION@@PEAU_CDROM_NOTIFY@@@Z
 *     ?HapticsDeviceNotifyWorker@SimpleHapticsController@@KAJPEAU_PLUGPLAY_NOTIFY_HDR@@PEAV1@@Z
 *     ?InputCoreProviderCallbackWorker@@YAXXZ
 * Callees:
 *     IsThreadCrossSessionAttached
 *     memset_0
 *     MicrosoftTelemetryAssertTriggeredArgsKM
 */

CTempW32ThreadNonPaged *__fastcall CTempW32ThreadNonPaged::CTempW32ThreadNonPaged(CTempW32ThreadNonPaged *this)
{
  __int64 v2; // rdx
  __int64 v3; // rcx
  __int64 *CurrentThreadWin32Thread; // rax
  __int64 *v5; // rdi

  memset_0(this, 0, 0xB0uLL);
  *((_BYTE *)this + 176) = 0;
  CurrentThreadWin32Thread = (__int64 *)PsGetCurrentThreadWin32Thread(v3, v2);
  v5 = CurrentThreadWin32Thread;
  if ( CurrentThreadWin32Thread )
  {
    if ( *CurrentThreadWin32Thread )
    {
      if ( !IsThreadCrossSessionAttached() )
      {
        if ( *(_DWORD *)(*v5 + 376) )
        {
          *(_QWORD *)this = *v5;
          if ( (int)ReferenceW32Thread(*v5) <= 1 )
          {
            MicrosoftTelemetryAssertTriggeredArgsKM((const size_t *)"IXPTelAssert", 0x20000, 98);
          }
        }
      }
    }
  }
  else
  {
    ExInitializeFastOwnerEntry((__int64)this + 32);
    ExInitializeFastOwnerEntry((__int64)this + 104);
    *((_DWORD *)this + 6) |= 1u;
    PsSetThreadWin32Thread((__int64)KeGetCurrentThread(), (__int64)this, 0LL);
    *((_BYTE *)this + 176) = 1;
  }
  return this;
}
