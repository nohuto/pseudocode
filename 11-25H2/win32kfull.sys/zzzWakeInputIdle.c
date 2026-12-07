/*
 * XREFs of zzzWakeInputIdle
 * Callers:
 *     xxxDesktopThreadWaiter
 *     xxxRealInternalGetMessage
 * Callees:
 *     Feature_StartGlassModern__private_IsEnabledDeviceUsageNoInline
 *     zzzCalcStartCursorHide
 *     zzzClearStartGlass
 */

__int64 __fastcall zzzWakeInputIdle(__int64 a1)
{
  __int64 CurrentProcessWin32Process; // rax
  __int64 v3; // rbx
  __int64 v4; // rax
  _KEVENT *v5; // rcx
  __int64 result; // rax
  __int64 v7; // rdx

  CurrentProcessWin32Process = PsGetCurrentProcessWin32Process(a1);
  v3 = CurrentProcessWin32Process;
  if ( CurrentProcessWin32Process )
  {
    v3 = -(__int64)(*(_QWORD *)CurrentProcessWin32Process != 0LL) & CurrentProcessWin32Process;
  }
  v4 = *(_QWORD *)(a1 + 464);
  if ( !*(_QWORD *)(v4 + 344) )
  {
    *(_QWORD *)(v4 + 344) = a1;
  }
  if ( *(_QWORD *)(*(_QWORD *)(a1 + 464) + 344LL) == a1 )
  {
    EtwTraceWakeInputIdle(0LL, a1);
    v5 = *(_KEVENT **)(v3 + 16);
    if ( !v5 )
    {
LABEL_7:
      *(_QWORD *)(v3 + 16) = -1LL;
      goto LABEL_8;
    }
    if ( v5 != (_KEVENT *)-1LL )
    {
      KeSetEvent(v5, 1, 0);
      ObfDereferenceObject(*(PVOID *)(v3 + 16));
      goto LABEL_7;
    }
  }
LABEL_8:
  result = *(unsigned int *)(v3 + 12);
  if ( (result & 4) != 0 )
  {
    if ( (unsigned int)Feature_StartGlassModern__private_IsEnabledDeviceUsageNoInline() )
    {
      return zzzClearStartGlass(v3, v7);
    }
    else
    {
      *(_DWORD *)(v3 + 12) &= ~4u;
      return zzzCalcStartCursorHide(0LL, 0LL);
    }
  }
  return result;
}
