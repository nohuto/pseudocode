/*
 * XREFs of ?EndUpdates@CSwitchThumbnailDeviceManager@@UEAAX_N@Z
 * Callers:
 *     <none>
 * Callees:
 *     _guard_dispatch_icall$thunk$10345483385596137414
 */

void __fastcall CSwitchThumbnailDeviceManager::EndUpdates(CSwitchThumbnailDeviceManager *this)
{
  __int64 v1; // rax

  v1 = *(_QWORD *)this;
  --*((_DWORD *)this + 35);
  (*(void (**)(void))(v1 + 40))();
}
