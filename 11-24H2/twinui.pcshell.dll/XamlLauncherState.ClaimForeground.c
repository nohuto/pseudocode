/*
 * XREFs of ?ClaimForeground@XamlLauncherState@@UEAAXXZ
 * Callers:
 *     ?DismissStartAndCortana@XamlLauncherState@@UEAAXW4IMMERSIVELAUNCHERDISMISSMETHOD@@@Z
 * Callees:
 *     ??$ClaimForeground@AEAW4InternalState@XamlLauncherState@@@StartWindowTelemetry@@SAXAEAW4InternalState@XamlLauncherState@@@Z
 *     _guard_dispatch_icall$thunk$10345483385596137414
 */

void __fastcall XamlLauncherState::ClaimForeground(XamlLauncherState *this)
{
  _DWORD *v1; // rbx
  void (*v3)(void); // rax

  v1 = (_DWORD *)((char *)this + 40);
  StartWindowTelemetry::ClaimForeground<enum XamlLauncherState::InternalState &>((int *)this + 10);
  if ( *v1 == 5 )
  {
    v3 = *(void (**)(void))(**((_QWORD **)this + 8) + 120LL);
  }
  else
  {
    if ( *v1 != 16 )
    {
      return;
    }
    v3 = *(void (**)(void))(**((_QWORD **)this + 7) + 144LL);
  }
  v3();
}
