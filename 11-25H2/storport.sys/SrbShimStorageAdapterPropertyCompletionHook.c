/*
 * XREFs of SrbShimStorageAdapterPropertyCompletionHook
 * Callers:
 *     <none>
 * Callees:
 *     WPP_SF_
 */

void __fastcall SrbShimStorageAdapterPropertyCompletionHook(__int64 a1, __int64 a2)
{
  __int64 v2; // rax

  if ( *(_QWORD *)(a2 + 56) >= 0x20uLL && *(int *)(a2 + 48) >= 0 )
  {
    v2 = *(_QWORD *)(a2 + 24);
    if ( v2 )
    {
      *(_WORD *)(v2 + 30) = 0;
      if ( WPP_GLOBAL_Control != (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
        && (WPP_GLOBAL_Control->Flags[0] & 0x10) != 0
        && WPP_GLOBAL_Control->Level >= 4u )
      {
        WPP_SF_(WPP_GLOBAL_Control->Logger, 0x11u, (__int64)&WPP_1d5a2ba97f123dad9c93a5c85ef78dad_Traceguids);
      }
    }
  }
}
