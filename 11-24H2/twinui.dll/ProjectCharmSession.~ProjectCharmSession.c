/*
 * XREFs of ??1ProjectCharmSession@@UEAA@XZ
 * Callers:
 *     ??_GProjectCharmSession@@UEAAPEAXI@Z
 * Callees:
 *     ??_G?$ComPtr@UDeviceDisplayItem@@@WRL@Microsoft@@QEAAPEAXI@Z
 *     ?DestroyMem@CTContainer_PolicyLocalMem@@SAHPEAX@Z
 *     ?InternalRelease@?$ComPtr@UIMarshal@@@WRL@Microsoft@@IEAAKXZ
 *     ?InternalRelease@?$ComPtr@UIProjectCharmSession@@@WRL@Microsoft@@IEAAKXZ
 */

// Hidden C++ exception states: #wind=3
void __fastcall ProjectCharmSession::~ProjectCharmSession(ProjectCharmSession *this)
{
  unsigned __int64 *v2; // rdi
  unsigned __int64 i; // rsi
  volatile int *v4; // rdx

  Microsoft::WRL::ComPtr<IProjectCharmSession>::InternalRelease((__int64 *)this + 25);
  Microsoft::WRL::ComPtr<IProjectCharmSession>::InternalRelease((__int64 *)this + 24);
  v2 = (unsigned __int64 *)((char *)this + 152);
  if ( *((_QWORD *)this + 18) )
  {
    for ( i = 0LL; i < *v2; ++i )
    {
      Microsoft::WRL::ComPtr<DeviceDisplayItem>::`scalar deleting destructor'((DeviceDisplayItem **)(*((_QWORD *)this + 18) + 8 * i));
    }
    CTContainer_PolicyLocalMem::DestroyMem(*((void **)this + 18));
    *((_QWORD *)this + 18) = 0LL;
  }
  *v2 = 0LL;
  *((_QWORD *)this + 21) = 0LL;
  Microsoft::WRL::ComPtr<IProjectCharmSession>::InternalRelease((__int64 *)this + 17);
  Microsoft::WRL::ComPtr<IProjectCharmSession>::InternalRelease((__int64 *)this + 15);
  DeleteCriticalSection((LPCRITICAL_SECTION)((char *)this + 72));
  *((_DWORD *)this + 17) = -1073741823;
  Microsoft::WRL::ComPtr<IMarshal>::InternalRelease((_QWORD **)this + 7, v4);
}
