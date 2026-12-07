/*
 * XREFs of ?HampClientReleaseLockExclusive@@YAXPEAU_HAM_CLIENT_CONTEXT@@@Z
 * Callers:
 *     ?HampActClose@@YAJPEAU_HAM_ACTIVITY@@@Z
 *     ?HampActInsert@@YAJPEAU_HAM_ACTIVITY@@@Z
 *     ?HampClientCompleteConnect@@YAJPEAU_HAM_CLIENT_CONTEXT@@@Z
 *     ?HampClientDisconnect@@YAXPEAU_HAM_CLIENT_CONTEXT@@@Z
 *     ?HampClientRundownObjects@@YAXPEAU_HAM_CLIENT_CONTEXT@@@Z
 *     ?HampClientRundownTimerCallback@@YAXPEAU_TP_CALLBACK_INSTANCE@@PEAXPEAU_TP_TIMER@@@Z
 *     ?HampClientStart@@YAJPEAU_HAM_CLIENT_CONTEXT@@PEAT_RM_SID@@PEAXKKPEAU_HAM_CLIENT_CONNECTION_PARAMETERS@@@Z
 * Callees:
 *     <none>
 */

void __fastcall HampClientReleaseLockExclusive(struct _HAM_CLIENT_CONTEXT *a1)
{
  __int64 *Value; // rax
  __int64 v3; // rdx

  if ( HampLockTrackerId != -1 )
  {
    Value = (__int64 *)TlsGetValue(HampLockTrackerId);
    v3 = *Value;
    if ( (*Value & 0x200) == 0 )
    {
      NT_ASSERT("(Tracker->Bitmap & LevelMask) != 0");
    }
    if ( Value[10]-- == 1 )
    {
      *Value = v3 & 0xFFFFFFFFFFFFFDFFuLL;
    }
  }
  *((_DWORD *)a1 + 12) = 0;
  RtlReleaseSRWLockExclusive((PRTL_SRWLOCK)a1 + 5);
}
