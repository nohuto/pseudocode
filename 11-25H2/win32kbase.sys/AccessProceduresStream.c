/*
 * XREFs of ?AccessProceduresStream@@YAHPEAUtagKE@@KH@Z
 * Callers:
 *     ?xxxFKAcceptanceDelayTimer@@YAXPEAUtagWND@@I_K_J@Z
 *     ?xxxFKRepeatRateTimer@@YAXPEAUtagWND@@I_K_J@Z
 *     ?xxxStickyKeys@@YAHPEAUtagKE@@KH@Z
 *     ?xxxToggleKeysTimer@@YAXPEAUtagWND@@I_K_J@Z
 *     ?xxxUpdateModifierState@@YAXHH@Z
 *     ProcessKeyboardInputWorker
 * Callees:
 *     ?DropInput@Keyboard@InputTraceLogging@@SAXW4DropReason@12@@Z
 *     ?FilterKeys@@YAHPEAUtagKE@@KH@Z
 *     ?HighContrastHotKey@@YAHPEAUtagKE@@KH@Z
 *     ?ToggleKeys@@YAHPEAUtagKE@@KH@Z
 *     _guard_dispatch_icall
 */

__int64 __fastcall AccessProceduresStream(struct tagKE *a1, unsigned int a2, int a3)
{
  unsigned int v3; // ebx
  __int64 (__fastcall **i)(struct tagKE *, __int64, int); // rdi
  __int64 (__fastcall *v7)(struct tagKE *, __int64, int); // rax
  int v8; // eax

  v3 = a3 + 1;
  for ( i = (__int64 (__fastcall **)(struct tagKE *, __int64, int))&off_140255E00[a3]; ; ++i )
  {
    if ( v3 - 1 >= 5 )
    {
      return 1LL;
    }
    v7 = *i;
    if ( (char *)*i == (char *)HighContrastHotKey )
    {
      v8 = HighContrastHotKey(a1, a2);
    }
    else if ( v7 == FilterKeys )
    {
      v8 = FilterKeys(a1, a2, v3);
    }
    else
    {
      v8 = v7 == ToggleKeys ? ToggleKeys(a1, a2, v3) : v7(a1, a2, v3);
    }
    if ( !v8 )
    {
      break;
    }
    ++v3;
  }
  InputTraceLogging::Keyboard::DropInput(10);
  return 0LL;
}
