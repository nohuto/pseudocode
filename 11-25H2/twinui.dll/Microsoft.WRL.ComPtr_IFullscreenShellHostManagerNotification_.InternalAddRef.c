/*
 * XREFs of ?InternalAddRef@?$ComPtr@UIFullscreenShellHostManagerNotification@@@WRL@Microsoft@@IEBAXXZ
 * Callers:
 *     ?_ToggleDebuggingMode@OOBEExperienceManager@@AEAAJ_N@Z
 *     ?RegisterShellHostComponent@FullscreenCXHExperienceManagerBase@@UEAAJPEAUIFullscreenShellHostManagerNotification@@PEBG@Z
 * Callees:
 *     _guard_dispatch_icall$thunk$10345483385596137414
 */

__int64 __fastcall Microsoft::WRL::ComPtr<IFullscreenShellHostManagerNotification>::InternalAddRef(__int64 *a1)
{
  __int64 v1; // rcx
  __int64 result; // rax

  v1 = *a1;
  if ( v1 )
  {
    return (*(__int64 (__fastcall **)(__int64))(*(_QWORD *)v1 + 8LL))(v1);
  }
  return result;
}
