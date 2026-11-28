/*
 * XREFs of ?_CreateLayoutService@CLockScreenCallBroker@@AEAAJXZ @ 0x1802633A4
 * Callers:
 *     ?DisplaySettingsChange@CLockScreenCallBroker@@UEAAJPEAUIImmersiveMonitor@@W4IMMERSIVE_MONITOR_DISPLAY_CHANGE_FLAGS@@@Z @ 0x180262DC0 (-DisplaySettingsChange@CLockScreenCallBroker@@UEAAJPEAUIImmersiveMonitor@@W4IMMERSIVE_MONITOR_DI.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@UIProjectCharmSession@@@WRL@Microsoft@@IEAAKXZ @ 0x1800130A8 (-InternalRelease@-$ComPtr@UIProjectCharmSession@@@WRL@Microsoft@@IEAAKXZ.c)
 *     _guard_dispatch_icall$thunk$10345483385596137414 @ 0x1803C5010 (_guard_dispatch_icall$thunk$10345483385596137414.c)
 */

__int64 __fastcall CLockScreenCallBroker::_CreateLayoutService(CLockScreenCallBroker *this)
{
  __int64 *v2; // r14
  __int64 v3; // rcx
  int v4; // ebx
  _DWORD *v5; // r15
  int v6; // eax
  __int64 v7; // rdi
  __int64 (__fastcall *v8)(__int64, _QWORD, SID *, GUID *, __int64 *); // rbx

  v2 = (__int64 *)((char *)this + 328);
  v3 = *((_QWORD *)this + 41);
  v4 = 0;
  v5 = (_DWORD *)((char *)this + 264);
  if ( !v3 )
    goto LABEL_5;
  if ( *v5 )
  {
    v6 = (*(__int64 (__fastcall **)(__int64))(*(_QWORD *)v3 + 48LL))(v3);
    *v5 = 0;
    v4 = v6;
  }
  Microsoft::WRL::ComPtr<IProjectCharmSession>::InternalRelease(v2);
  if ( v4 >= 0 )
  {
LABEL_5:
    v7 = *((_QWORD *)this + 39);
    v8 = *(__int64 (__fastcall **)(__int64, _QWORD, SID *, GUID *, __int64 *))(*(_QWORD *)v7 + 72LL);
    Microsoft::WRL::ComPtr<IProjectCharmSession>::InternalRelease(v2);
    v4 = v8(v7, 0LL, &SID_ImmersiveLayout, &GUID_d770b2ad_8f5e_4b8e_b3df_f05a2ab5287c, v2);
    if ( v4 >= 0 )
      return (unsigned int)(*(__int64 (__fastcall **)(__int64, __int64, unsigned __int64, _DWORD *))(*(_QWORD *)*v2 + 40LL))(
                             *v2,
                             10LL,
                             ((unsigned __int64)this + 64) & -(__int64)(this != 0LL),
                             v5);
  }
  return (unsigned int)v4;
}
