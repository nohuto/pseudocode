/*
 * XREFs of ?ReleaseAudioResourceHandle@@YAX_K@Z
 * Callers:
 *     ??1SaDeviceParams@@QEAA@XZ
 *     ?Move_Resource_To_SaDeviceParam@CSaDeviceProxy@@UEAAXPEAUSaDeviceParams@@@Z
 * Callees:
 *     _guard_dispatch_icall$thunk$10345483385596137414
 */

void __fastcall ReleaseAudioResourceHandle(__int64 a1)
{
  __int64 v1; // [rsp+30h] [rbp+8h] BYREF

  v1 = a1;
  (*(void (__fastcall **)(struct IAudioResourceManager *, __int64 *))(*(_QWORD *)g_AudioResourceManager + 40LL))(
    g_AudioResourceManager,
    &v1);
}
