/*
 * XREFs of ?SetValue@LockScreenOverlayEnabled@Personalization@SystemSettings@@EEAAJ_N@Z @ 0x180141A90
 * Callers:
 *     <none>
 * Callees:
 *     _guard_dispatch_icall$thunk$10345483385596137414 @ 0x18028D010 (_guard_dispatch_icall$thunk$10345483385596137414.c)
 */

__int64 __fastcall SystemSettings::Personalization::LockScreenOverlayEnabled::SetValue(
        SystemSettings::Personalization::LockScreenOverlayEnabled *this,
        char a2)
{
  __int64 v2; // rax

  v2 = *(_QWORD *)this;
  *((_BYTE *)this + 272) = a2;
  (*(void (__fastcall **)(SystemSettings::Personalization::LockScreenOverlayEnabled *, SystemSettings::Personalization::LockScreenOverlayEnabled *))(v2 + 192))(
    this,
    this);
  return 0LL;
}
