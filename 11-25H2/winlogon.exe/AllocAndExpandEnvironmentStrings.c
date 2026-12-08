/*
 * XREFs of ?AllocAndExpandEnvironmentStrings@@YAPEAGPEBG@Z
 * Callers:
 *     ?UpdateEnvironment@@YAKPEAPEAX@Z
 *     ?WLGeneric_ShellRestart_Enter@@YAXPEAU_StateMachineCallContext@@@Z
 *     ?WLGeneric_ShellStartup_Execute@@YAKPEAU_StateMachineCallContext@@@Z
 * Callees:
 *     ?WLAlloc@@YAPEAX_K@Z
 *     UHHeapFree
 *     WPP_SF_
 */

unsigned __int16 *__fastcall AllocAndExpandEnvironmentStrings(LPCWSTR lpSrc)
{
  __int64 v2; // rbx
  DWORD v3; // ebx
  HANDLE ProcessHeap; // rax
  WCHAR *v5; // rbp
  DWORD v7; // eax
  __int64 v8; // r14
  WCHAR *v9; // [rsp+48h] [rbp+10h] BYREF

  v2 = -1LL;
  do
  {
    ++v2;
  }
  while ( lpSrc[v2] );
  v3 = v2 + 60;
  ProcessHeap = GetProcessHeap();
  v9 = (WCHAR *)HeapAlloc(ProcessHeap, 8u, 2LL * v3);
  v5 = v9;
  if ( v9 )
  {
    while ( 1 )
    {
      v7 = ExpandEnvironmentStringsW(lpSrc, v5, v3);
      v8 = v7;
      if ( !v7 )
      {
        break;
      }
      if ( v7 <= v3 )
      {
        return v5;
      }
      if ( WPP_GLOBAL_Control != (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
        && (WPP_GLOBAL_Control->Flags[0] & 0x20) != 0
        && WPP_GLOBAL_Control->Level >= 2u )
      {
        WPP_SF_(WPP_GLOBAL_Control->Logger, 0xCu, (__int64)&WPP_1548da81bc2035b30c7c377f18831895_Traceguids);
      }
      UHHeapFree((void **)&v9);
      v9 = (WCHAR *)WLAlloc(2 * v8);
      v5 = v9;
      v3 = v8;
      if ( !v9 )
      {
        if ( WPP_GLOBAL_Control != (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
          && (WPP_GLOBAL_Control->Flags[0] & 0x20) != 0
          && WPP_GLOBAL_Control->Level >= 2u )
        {
          WPP_SF_(WPP_GLOBAL_Control->Logger, 0xDu, (__int64)&WPP_1548da81bc2035b30c7c377f18831895_Traceguids);
        }
        return v5;
      }
    }
    if ( WPP_GLOBAL_Control != (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
      && (WPP_GLOBAL_Control->Flags[0] & 0x20) != 0
      && WPP_GLOBAL_Control->Level >= 2u )
    {
      WPP_SF_(WPP_GLOBAL_Control->Logger, 0xBu, (__int64)&WPP_1548da81bc2035b30c7c377f18831895_Traceguids);
    }
    UHHeapFree((void **)&v9);
    return v9;
  }
  else
  {
    if ( WPP_GLOBAL_Control != (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
      && (WPP_GLOBAL_Control->Flags[0] & 0x20) != 0
      && WPP_GLOBAL_Control->Level >= 2u )
    {
      WPP_SF_(WPP_GLOBAL_Control->Logger, 0xAu, (__int64)&WPP_1548da81bc2035b30c7c377f18831895_Traceguids);
    }
    return 0LL;
  }
}
