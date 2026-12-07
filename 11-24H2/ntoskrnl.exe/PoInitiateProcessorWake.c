/*
 * XREFs of PoInitiateProcessorWake
 * Callers:
 *     <none>
 * Callees:
 *     ?KiCopyAffinityEx@@YAXPEAU_KAFFINITY_EX@@G0@Z
 *     __security_check_cookie
 *     _guard_dispatch_icall_no_overrides
 *     HalRequestIpi
 *     KeGetPrcb
 *     KeIsEmptyAffinityEx
 *     memset_0
 *     PpmIdleTransitionStall
 *     PpmIdleUpdateSynchronizationState
 */

char __fastcall PoInitiateProcessorWake(unsigned int a1)
{
  __int64 Prcb; // r14
  __int64 v3; // r15
  unsigned __int32 *v4; // rsi
  int v5; // ebx
  char v6; // di
  __int64 v7; // r12
  char updated; // al
  _QWORD v10[2]; // [rsp+20h] [rbp-E0h] BYREF
  __int128 v11; // [rsp+30h] [rbp-D0h]
  struct _KAFFINITY_EX v12; // [rsp+40h] [rbp-C0h] BYREF

  memset_0(&v12, 0, sizeof(v12));
  Prcb = KeGetPrcb(a1);
  v3 = *(_QWORD *)(Prcb + 34880);
  v4 = (unsigned __int32 *)(Prcb + 34956);
  v5 = HIBYTE(*(_DWORD *)(Prcb + 34956));
  v6 = 0;
  v7 = *(_QWORD *)(v3 + 664);
  while ( (unsigned __int8)(v5 - 2) <= 4u || (unsigned __int8)v5 >= 9u )
  {
    if ( (_BYTE)v5 == 2 )
    {
      v5 = HIBYTE(*v4);
    }
    else if ( (((_BYTE)v5 - 4) & 0xFD) != 0 )
    {
      if ( (_BYTE)v5 == 5 )
      {
        LOBYTE(v5) = PpmIdleUpdateSynchronizationState(v4, 7u, 5u);
        if ( (_BYTE)v5 == 5 )
        {
          *(_QWORD *)&v12.Count = 2097153LL;
          memset_0(&v12.8, 0, sizeof(v12.8));
          KiCopyAffinityEx(&v12, v12.Size, (struct _KAFFINITY_EX *)(v3 + 72));
          if ( !(unsigned int)KeIsEmptyAffinityEx(&v12.Count) )
          {
            HalRequestIpi(0, &v12.Count);
          }
          return v6;
        }
      }
    }
    else
    {
      updated = PpmIdleUpdateSynchronizationState(v4, 8u, v5);
      if ( updated == (_BYTE)v5 )
      {
        if ( !*(_BYTE *)(Prcb + 34941) )
        {
          return 1;
        }
        v10[0] = 0LL;
        v10[1] = PopIdleTransitionTimeout;
        v11 = (unsigned __int64)Prcb;
        while ( !(unsigned __int8)guard_dispatch_icall_no_overrides(v7) )
        {
          if ( HIBYTE(*v4) != 8 )
          {
            return v6;
          }
          PpmIdleTransitionStall((__int64)v10);
        }
        return guard_dispatch_icall_no_overrides(v7);
      }
      LOBYTE(v5) = updated;
    }
    _mm_pause();
  }
  return v6;
}
