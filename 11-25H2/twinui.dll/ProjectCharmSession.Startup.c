/*
 * XREFs of ?Startup@ProjectCharmSession@@UEAAJ_N@Z
 * Callers:
 *     <none>
 * Callees:
 *     ??$MakeAndInitialize@VAvailableMiracastDeviceEnumerator@@UIAvailableMiracastDeviceEnumerator@@PEAVProjectCharmSession@@@Details@WRL@Microsoft@@YAJPEAPEAUIAvailableMiracastDeviceEnumerator@@$$QEAPEAVProjectCharmSession@@@Z
 *     ?GetDevicesCharmProjectionManagerInstance@@YAJPEAPEAUIDevicesCharmProjectionManager@@@Z
 *     ?InternalRelease@?$ComPtr@UIProjectCharmSession@@@WRL@Microsoft@@IEAAKXZ
 *     _guard_dispatch_icall$thunk$10345483385596137414
 *     WPP_SF_d
 */

__int64 __fastcall ProjectCharmSession::Startup(ProjectCharmSession *this, unsigned __int8 a2)
{
  int DevicesCharmProjectionManagerInstance; // ebx
  _QWORD *v5; // rsi
  ProjectCharmSession *v7; // [rsp+30h] [rbp+8h] BYREF

  DevicesCharmProjectionManagerInstance = 0;
  if ( WPP_GLOBAL_Control != (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
    && (WPP_GLOBAL_Control[2].Flags[0] & 1) != 0
    && WPP_GLOBAL_Control[2].Level >= 4u )
  {
    WPP_SF_d(WPP_GLOBAL_Control[2].Logger, 0xAu, (__int64)&WPP_08a38aee5c4c3eec5ed65a40d635d4f6_Traceguids, a2);
  }
  *((_BYTE *)this + 112) = a2;
  v5 = (_QWORD *)((char *)this + 120);
  if ( !*((_QWORD *)this + 15)
    && ((Microsoft::WRL::ComPtr<IProjectCharmSession>::InternalRelease((__int64 *)this + 15),
         DevicesCharmProjectionManagerInstance = GetDevicesCharmProjectionManagerInstance((struct IDevicesCharmProjectionManager **)this + 15),
         DevicesCharmProjectionManagerInstance < 0)
     || (DevicesCharmProjectionManagerInstance = (*(__int64 (__fastcall **)(_QWORD))(*(_QWORD *)*v5 + 24LL))(*v5),
         DevicesCharmProjectionManagerInstance < 0)
     || (DevicesCharmProjectionManagerInstance = (*(__int64 (__fastcall **)(_QWORD, unsigned __int64, char *))(*(_QWORD *)*v5 + 40LL))(
                                                   *v5,
                                                   ((unsigned __int64)this + 8) & -(__int64)(this != 0LL),
                                                   (char *)this + 128),
         DevicesCharmProjectionManagerInstance < 0))
    || !*((_QWORD *)this + 17)
    && (v7 = this,
        Microsoft::WRL::ComPtr<IProjectCharmSession>::InternalRelease((__int64 *)this + 17),
        DevicesCharmProjectionManagerInstance = Microsoft::WRL::Details::MakeAndInitialize<AvailableMiracastDeviceEnumerator,IAvailableMiracastDeviceEnumerator,ProjectCharmSession *>(
                                                  (_QWORD *)this + 17,
                                                  (__int64 *)&v7),
        DevicesCharmProjectionManagerInstance < 0) )
  {
    (*(void (__fastcall **)(ProjectCharmSession *))(*(_QWORD *)this + 32LL))(this);
  }
  return (unsigned int)DevicesCharmProjectionManagerInstance;
}
