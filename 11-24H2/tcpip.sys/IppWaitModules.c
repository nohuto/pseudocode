/*
 * XREFs of IppWaitModules
 * Callers:
 *     IppWaitProtocolManager
 *     NlCleanup
 * Callees:
 *     _guard_dispatch_icall
 *     WPP_SF_s
 */

__int64 __fastcall IppWaitModules(__int64 a1, int a2, int a3, __int64 a4)
{
  __int64 v5; // rdi
  void (__fastcall **v7)(__int64); // rbx

  v5 = a2 - 1;
  if ( a2 - 1 >= 0 )
  {
    v7 = (void (__fastcall **)(__int64))(a1 + 48LL * (a2 - 1) + 32);
    do
    {
      if ( (a3 & *(_DWORD *)(v7 - 4)) != 0 && *v7 )
      {
        if ( WPP_GLOBAL_Control != (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
          && WPP_GLOBAL_Control->Level >= 4u
          && (WPP_GLOBAL_Control->Flags[0] & 0x40) != 0 )
        {
          WPP_SF_s(
            WPP_GLOBAL_Control->Logger,
            0xFu,
            (__int64)&WPP_2b8ef09dcd3c30b72c285c80c7fdef3e_Traceguids,
            (const char *)*(v7 - 3));
        }
        (*v7)(a4);
      }
      v7 -= 6;
      --v5;
    }
    while ( v5 >= 0 );
  }
  return 0LL;
}
