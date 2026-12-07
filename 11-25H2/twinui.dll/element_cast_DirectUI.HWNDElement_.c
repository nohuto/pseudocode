/*
 * XREFs of ??$element_cast@VHWNDElement@DirectUI@@@@YAPEAVHWNDElement@DirectUI@@PEAVElement@1@@Z
 * Callers:
 *     ?_CreateFlyout@CAutoPlayHandlerChooser@@AEAAJXZ
 *     ?_SelfLayoutDoLayout@CSplashScreenElement@@UEAAXHH@Z
 *     ?Show@AccountActionsUI@@QEAAJXZ
 *     ?Show@AccountsSettingsUI@@QEAAJPEAUIImmersiveMonitor@@@Z
 *     ?Show@SettingsUI@@QEAAJPEAUIImmersiveMonitor@@@Z
 * Callees:
 *     _guard_dispatch_icall$thunk$10345483385596137414
 */

__int64 __fastcall element_cast<DirectUI::HWNDElement>(__int64 a1)
{
  __int64 v1; // rsi
  __int64 v3; // rdi
  unsigned __int8 (__fastcall *v4)(__int64, __int64); // rbx
  __int64 ClassInfoPtr; // rax

  v1 = 0LL;
  if ( a1 )
  {
    v3 = (*(__int64 (__fastcall **)(__int64))(*(_QWORD *)a1 + 280LL))(a1);
    v4 = *(unsigned __int8 (__fastcall **)(__int64, __int64))(*(_QWORD *)v3 + 80LL);
    ClassInfoPtr = DirectUI::HWNDElement::GetClassInfoPtr();
    if ( v4(v3, ClassInfoPtr) )
    {
      return a1;
    }
  }
  return v1;
}
