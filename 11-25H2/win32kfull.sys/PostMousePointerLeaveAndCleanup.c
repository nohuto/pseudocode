/*
 * XREFs of PostMousePointerLeaveAndCleanup
 * Callers:
 *     xxxProcessEventMessage
 * Callees:
 *     ?GetMiPWindowFlags@@YA_KPEAUtagWND@@@Z
 *     ?PtiCurrent@@YAPEAUtagTHREADINFO@@XZ
 *     ?SetMiPWindowFlags@@YAXPEAUtagWND@@_K@Z
 *     ?StopMiPIdleNotificationTimer@@YAXPEAUtagWND@@@Z
 *     _PostTransformableMessage
 *     IsMiPEnabledForWindow
 */

__int64 __fastcall PostMousePointerLeaveAndCleanup(__int64 a1, struct tagWND *a2)
{
  struct tagTHREADINFO *v4; // rdi
  __int64 v5; // rdx
  __int64 MiPWindowFlags; // rax
  struct tagWND *v8; // rcx
  __int64 v9; // r9

  if ( a2 )
  {
    v4 = (struct tagTHREADINFO *)*((_QWORD *)a2 + 2);
  }
  else
  {
    v4 = PtiCurrent();
  }
  if ( !*((_QWORD *)v4 + 194) || (GetMiPWindowFlags(a2, (__int64)a2) & 1) != 0 )
  {
    return 1LL;
  }
  MiPWindowFlags = GetMiPWindowFlags(a2, v5);
  SetMiPWindowFlags(a2, MiPWindowFlags | 1);
  if ( !a1 || v4 != *(struct tagTHREADINFO **)(a1 + 16) )
  {
    **((_DWORD **)v4 + 194) &= ~4u;
    **((_DWORD **)v4 + 194) &= ~0x10u;
    **((_DWORD **)v4 + 194) &= ~2u;
    **((_DWORD **)v4 + 194) &= ~8u;
  }
  if ( (**((_DWORD **)v4 + 194) & 1) != 0 )
  {
    if ( a2 )
    {
      if ( IsMiPEnabledForWindow((__int64)a2) )
      {
        PostTransformableMessage(v8, 0x24Au, ((unsigned __int64)(*(_WORD *)(v9 + 36) & 0xE1F7) << 16) | 1, 0LL, 0);
      }
LABEL_9:
      if ( *(_QWORD *)a2 != *(_QWORD *)(*((_QWORD *)v4 + 59) + 528LL) )
      {
LABEL_11:
        StopMiPIdleNotificationTimer(a2);
        return 1LL;
      }
    }
  }
  else if ( a2 )
  {
    goto LABEL_9;
  }
  *(_QWORD *)(*((_QWORD *)v4 + 59) + 528LL) = 0LL;
  if ( a2 )
  {
    goto LABEL_11;
  }
  return 1LL;
}
