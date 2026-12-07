/*
 * XREFs of ?v_HandleActivationRequested@LegacyUwpWindowWrapper@@EEAAXXZ
 * Callers:
 *     <none>
 * Callees:
 *     ?GetVisibility@NavigationLevelHelper@LegacyWindowWrapper@@QEBA?AW4Visibility@@XZ
 *     ?SendVisibilityToWindow@LegacyUwpWindowWrapper@@AEAAXW4Visibility@@@Z
 *     _guard_dispatch_icall$thunk$10345483385596137414
 */

void __fastcall LegacyUwpWindowWrapper::v_HandleActivationRequested(LegacyUwpWindowWrapper *this)
{
  BOOL Visibility; // eax

  (*(void (__fastcall **)(_QWORD))(**((_QWORD **)this + 35) + 224LL))(*((_QWORD *)this + 35));
  if ( !*((_BYTE *)this + 593) )
  {
    *((_BYTE *)this + 593) = 1;
    Visibility = LegacyWindowWrapper::NavigationLevelHelper::GetVisibility((unsigned int *)this + 154);
    LegacyUwpWindowWrapper::SendVisibilityToWindow((__int64)this - 8, Visibility);
  }
}
