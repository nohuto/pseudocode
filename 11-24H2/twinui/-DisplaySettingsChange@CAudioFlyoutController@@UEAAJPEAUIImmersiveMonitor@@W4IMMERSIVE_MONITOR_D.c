/*
 * XREFs of ?DisplaySettingsChange@CAudioFlyoutController@@UEAAJPEAUIImmersiveMonitor@@W4IMMERSIVE_MONITOR_DISPLAY_CHANGE_FLAGS@@@Z @ 0x18035CFA0
 * Callers:
 *     <none>
 * Callees:
 *     _guard_dispatch_icall$thunk$10345483385596137414 @ 0x1803C5010 (_guard_dispatch_icall$thunk$10345483385596137414.c)
 */

__int64 __fastcall CAudioFlyoutController::DisplaySettingsChange(__int64 a1, __int64 a2, char a3)
{
  __int64 v5; // rcx
  int v7; // [rsp+30h] [rbp+8h] BYREF

  v7 = 0;
  if ( *(_QWORD *)(a1 + 64) )
  {
    if ( (*(int (__fastcall **)(__int64, int *))(*(_QWORD *)a2 + 56LL))(a2, &v7) >= 0 )
    {
      if ( v7 )
      {
        if ( (a3 & 0x2B) != 0 )
        {
          v5 = *(_QWORD *)(a1 + 152);
          if ( v5 )
            (*(void (__fastcall **)(__int64))(*(_QWORD *)v5 + 112LL))(v5);
        }
      }
    }
  }
  return 0LL;
}
