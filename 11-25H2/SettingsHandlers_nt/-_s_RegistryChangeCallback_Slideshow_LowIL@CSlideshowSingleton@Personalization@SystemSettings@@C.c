/*
 * XREFs of ?_s_RegistryChangeCallback_Slideshow_LowIL@CSlideshowSingleton@Personalization@SystemSettings@@CAXPEAX@Z @ 0x1801FDBB0
 * Callers:
 *     <none>
 * Callees:
 *     ?LoadErrorCodeFromRegistryIfNecessary@CSlideshowFolderHelper@Personalization@SystemSettings@@QEAAJXZ @ 0x1801F9464 (-LoadErrorCodeFromRegistryIfNecessary@CSlideshowFolderHelper@Personalization@SystemSettings@@QEA.c)
 *     _guard_dispatch_icall$thunk$10345483385596137414 @ 0x1802F6010 (_guard_dispatch_icall$thunk$10345483385596137414.c)
 */

void __fastcall SystemSettings::Personalization::CSlideshowSingleton::_s_RegistryChangeCallback_Slideshow_LowIL(
        char *a1)
{
  char *v1; // rdi

  v1 = a1 + 232;
  (*(void (__fastcall **)(char *, _QWORD))(*((_QWORD *)a1 + 29) + 16LL))(a1 + 232, 0LL);
  SystemSettings::Personalization::CSlideshowFolderHelper::LoadErrorCodeFromRegistryIfNecessary((SystemSettings::Personalization::CSlideshowFolderHelper *)(a1 + 240));
  (*(void (__fastcall **)(char *))(*(_QWORD *)v1 + 88LL))(v1);
}
