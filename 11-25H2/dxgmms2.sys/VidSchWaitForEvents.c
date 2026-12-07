/*
 * XREFs of VidSchWaitForEvents
 * Callers:
 *     VidSchiSuspendFlipQueues
 *     VidSchiSwitchNodeFromContext
 *     VidSchSuspendAdapter
 *     VidSchSuspendResumeDevice
 *     VidSchSwitchFromContext
 *     VidSchSwitchFromDevice
 *     VidSchWaitForCompletionEvent
 * Callees:
 *     VidSchiCheckHwProgress
 *     VidSchiIsMmIoFlipPending
 */

__int64 __fastcall VidSchWaitForEvents(__int64 a1, ULONG a2, PVOID *a3, LARGE_INTEGER *a4, BOOLEAN a5)
{
  LARGE_INTEGER *Timeout; // rbp
  char v9; // r14
  NTSTATUS v10; // eax
  unsigned __int32 v11; // esi
  __int64 i; // rdi
  __int64 result; // rax
  bool v14; // si
  char IsMmIoFlipPending; // al
  BOOLEAN Alertable; // si
  __int64 v17; // [rsp+40h] [rbp-28h] BYREF
  char v18; // [rsp+70h] [rbp+8h] BYREF

  Timeout = a4;
  if ( KeGetCurrentThread() == *(struct _KTHREAD **)(a1 + 176) )
  {
    v17 = 0LL;
    v9 = 0;
    if ( !a4 )
    {
      Timeout = (LARGE_INTEGER *)&v17;
      v9 = 1;
      v17 = -(__int64)((10000000 * (unsigned __int64)g_TdrConfig[1]) >> 1);
    }
    v18 = 0;
    while ( 1 )
    {
      v10 = KeWaitForMultipleObjects(a2, a3, WaitAny, Executive, 0, 0, Timeout, 0LL);
      v11 = v10;
      if ( !v9 || v10 != STATUS_TIMEOUT )
      {
        break;
      }
      if ( !(unsigned int)VidSchiCheckHwProgress(a1, &v18) )
      {
        if ( *(_DWORD *)(a1 + 3244) )
        {
          for ( i = 0LL; (unsigned int)i < a2; i = (unsigned int)(i + 1) )
          {
            if ( KeReadStateEvent((PRKEVENT)a3[i]) )
            {
              return (unsigned int)i;
            }
          }
        }
        return v11;
      }
    }
    return v11;
  }
  else
  {
    v14 = *(_DWORD *)(a1 + 784) || *(_DWORD *)(a1 + 68) || *(_DWORD *)(a1 + 72);
    IsMmIoFlipPending = VidSchiIsMmIoFlipPending(a1, 0LL);
    if ( (v14 || IsMmIoFlipPending) && *(_BYTE *)(a1 + 772) )
    {
      *(_QWORD *)(a1 + 1648) = SharedUserData.TickCountQuad;
      KeSetEvent((PRKEVENT)(a1 + 1616), 0, 1u);
    }
    Alertable = a5;
    while ( 1 )
    {
      LODWORD(i) = KeWaitForMultipleObjects(a2, a3, WaitAny, Executive, 0, Alertable, Timeout, 0LL);
      if ( Alertable )
      {
        if ( PsIsThreadTerminating(KeGetCurrentThread()) )
        {
          break;
        }
      }
      if ( (_DWORD)i != 257 )
      {
        return (unsigned int)i;
      }
    }
    WdLogSingleEntry0(3LL);
    result = 3221226166LL;
    WdLogGlobalForLineNumber = 8814;
  }
  return result;
}
