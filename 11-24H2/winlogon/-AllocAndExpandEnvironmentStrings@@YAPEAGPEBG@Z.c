/*
 * XREFs of ?AllocAndExpandEnvironmentStrings@@YAPEAGPEBG@Z @ 0x1400046D0
 * Callers:
 *     ?UpdateEnvironment@@YAKPEAPEAX@Z @ 0x140003A10 (-UpdateEnvironment@@YAKPEAPEAX@Z.c)
 *     ?WLGeneric_ShellStartup_Execute@@YAKPEAU_StateMachineCallContext@@@Z @ 0x140054040 (-WLGeneric_ShellStartup_Execute@@YAKPEAU_StateMachineCallContext@@@Z.c)
 *     ?WLGeneric_ShellRestart_Enter@@YAXPEAU_StateMachineCallContext@@@Z @ 0x140085880 (-WLGeneric_ShellRestart_Enter@@YAXPEAU_StateMachineCallContext@@@Z.c)
 * Callees:
 *     ?WLAlloc@@YAPEAX_K@Z @ 0x140005A90 (-WLAlloc@@YAPEAX_K@Z.c)
 *     UHHeapFree @ 0x140031830 (UHHeapFree.c)
 *     WPP_SF_ @ 0x140042AC4 (WPP_SF_.c)
 */

WCHAR *__fastcall AllocAndExpandEnvironmentStrings(LPCWSTR lpSrc)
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
    ++v2;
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
        break;
      if ( v7 <= v3 )
        return v5;
      if ( WPP_GLOBAL_Control != (CUser *)&WPP_GLOBAL_Control
        && (*((_BYTE *)WPP_GLOBAL_Control + 28) & 0x20) != 0
        && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 2u )
      {
        WPP_SF_(*((_QWORD *)WPP_GLOBAL_Control + 2), 12LL, &WPP_1548da81bc2035b30c7c377f18831895_Traceguids);
      }
      UHHeapFree(&v9);
      v9 = (WCHAR *)WLAlloc(2 * v8);
      v5 = v9;
      v3 = v8;
      if ( !v9 )
      {
        if ( WPP_GLOBAL_Control != (CUser *)&WPP_GLOBAL_Control
          && (*((_BYTE *)WPP_GLOBAL_Control + 28) & 0x20) != 0
          && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 2u )
        {
          WPP_SF_(*((_QWORD *)WPP_GLOBAL_Control + 2), 13LL, &WPP_1548da81bc2035b30c7c377f18831895_Traceguids);
        }
        return v5;
      }
    }
    if ( WPP_GLOBAL_Control != (CUser *)&WPP_GLOBAL_Control
      && (*((_BYTE *)WPP_GLOBAL_Control + 28) & 0x20) != 0
      && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 2u )
    {
      WPP_SF_(*((_QWORD *)WPP_GLOBAL_Control + 2), 11LL, &WPP_1548da81bc2035b30c7c377f18831895_Traceguids);
    }
    UHHeapFree(&v9);
    return v9;
  }
  else
  {
    if ( WPP_GLOBAL_Control != (CUser *)&WPP_GLOBAL_Control
      && (*((_BYTE *)WPP_GLOBAL_Control + 28) & 0x20) != 0
      && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 2u )
    {
      WPP_SF_(*((_QWORD *)WPP_GLOBAL_Control + 2), 10LL, &WPP_1548da81bc2035b30c7c377f18831895_Traceguids);
    }
    return 0LL;
  }
}
