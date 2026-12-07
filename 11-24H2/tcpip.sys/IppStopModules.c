/*
 * XREFs of IppStopModules
 * Callers:
 *     IppStopProtocolManager
 *     NlCleanup
 * Callees:
 *     _guard_dispatch_icall
 *     WPP_SF_s
 *     WPP_SF_sd
 */

__int64 __fastcall IppStopModules(__int64 a1, int a2, int a3, __int64 a4)
{
  __int64 v4; // rdi
  int v7; // esi
  __int64 v8; // rbx
  __int64 (__fastcall *v9)(__int64); // rax
  int v10; // eax
  __int64 v12; // [rsp+20h] [rbp-28h]

  v4 = a2 - 1;
  v7 = 0;
  if ( a2 - 1 >= 0 )
  {
    v8 = a1 + 48LL * (a2 - 1) + 8;
    do
    {
      if ( (a3 & *(_DWORD *)(v8 - 8)) != 0 )
      {
        v9 = *(__int64 (__fastcall **)(__int64))(v8 + 16);
        if ( !v9 || (v10 = v9(a4), v10 == 259) )
        {
          if ( WPP_GLOBAL_Control != (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
            && WPP_GLOBAL_Control->Level >= 4u
            && (WPP_GLOBAL_Control->Flags[0] & 0x40) != 0 )
          {
            WPP_SF_s(
              WPP_GLOBAL_Control->Logger,
              0xCu,
              (__int64)&WPP_2b8ef09dcd3c30b72c285c80c7fdef3e_Traceguids,
              *(const char **)v8);
          }
          ++v7;
        }
        else if ( v10 < 0 )
        {
          if ( WPP_GLOBAL_Control != (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
            && WPP_GLOBAL_Control->Level >= 3u
            && (WPP_GLOBAL_Control->Flags[0] & 0x40) != 0 )
          {
            LODWORD(v12) = v10;
            WPP_SF_sd(
              WPP_GLOBAL_Control->Logger,
              0xEu,
              (__int64)&WPP_2b8ef09dcd3c30b72c285c80c7fdef3e_Traceguids,
              *(const char **)v8,
              v12);
          }
        }
        else if ( WPP_GLOBAL_Control != (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
               && WPP_GLOBAL_Control->Level >= 4u
               && (WPP_GLOBAL_Control->Flags[0] & 0x40) != 0 )
        {
          WPP_SF_s(
            WPP_GLOBAL_Control->Logger,
            0xDu,
            (__int64)&WPP_2b8ef09dcd3c30b72c285c80c7fdef3e_Traceguids,
            *(const char **)v8);
        }
      }
      v8 -= 48LL;
      --v4;
    }
    while ( v4 >= 0 );
  }
  return v7 != 0 ? 0x103 : 0;
}
