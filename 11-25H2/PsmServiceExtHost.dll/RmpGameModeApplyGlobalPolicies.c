/*
 * XREFs of ?RmpGameModeApplyGlobalPolicies@@YAXPEAU_RM_GAME_MODE_CONTEXT@@@Z
 * Callers:
 *     ?RmpGameModePolicyWorker@@YAXPEAU_TP_CALLBACK_INSTANCE@@PEAXPEAU_TP_WORK@@@Z
 * Callees:
 *     ?RmpGameModeAcquireLock@@YAXPEAU_RM_GAME_MODE_CONTEXT@@@Z
 *     _guard_dispatch_icall$thunk$10345483385596137414
 */

void __fastcall RmpGameModeApplyGlobalPolicies(_RTL_SRWLOCK *a1)
{
  _DWORD *Ptr; // rbp
  unsigned int v3; // esi
  __int64 (__fastcall **v4)(struct _RM_GAME_MODE_CONTEXT *, struct _RM_GAME_MODE_RECIPIENT_PROCESS *); // rdi
  int v5; // r14d
  int v6; // eax

  Ptr = a1[11].Ptr;
  if ( !Ptr[4] )
  {
    LODWORD(a1[10].Ptr) = 0;
    RtlReleaseSRWLockExclusive(a1 + 9);
    v3 = 0;
    v4 = off_1800A9050;
    do
    {
      if ( *((_BYTE *)v4 + 33) )
      {
        v5 = 1 << v3;
        if ( !*v4 || (v5 & (__int64)a1[16].Ptr) != 0 )
        {
          v6 = v4[1]((struct _RM_GAME_MODE_CONTEXT *)a1, (struct _RM_GAME_MODE_RECIPIENT_PROCESS *)(Ptr - 22));
          if ( v6 >= 0 && v6 != 255 )
          {
            HIDWORD(a1[16].Ptr) |= v5;
          }
        }
      }
      ++v3;
      v4 += 5;
    }
    while ( v3 < 5 );
    RmpGameModeAcquireLock(a1);
  }
}
