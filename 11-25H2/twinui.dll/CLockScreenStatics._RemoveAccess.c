/*
 * XREFs of ?_RemoveAccess@CLockScreenStatics@@AEAAJPEBG@Z
 * Callers:
 *     ?RemoveAccess@CLockScreenStatics@@UEAAJXZ
 *     ?RemoveAccessForApplication@CLockScreenStatics@@UEAAJPEAUHSTRING__@@@Z
 * Callees:
 *     ?_CheckLockScreenCapable@CLockScreenStatics@@AEAAJPEBG@Z
 *     ?InternalRelease@?$ComPtr@UIProjectCharmSession@@@WRL@Microsoft@@IEAAKXZ
 *     ?OriginateErrorWithResourceString@@YAXJPEAUHINSTANCE__@@I@Z
 *     _guard_dispatch_icall$thunk$10345483385596137414
 */

__int64 __fastcall CLockScreenStatics::_RemoveAccess(CLockScreenStatics *this, const unsigned __int16 *a2)
{
  HRESULT v3; // ebx
  signed int v4; // eax
  LPVOID ppv; // [rsp+40h] [rbp+8h] BYREF

  ppv = this;
  v3 = CLockScreenStatics::_CheckLockScreenCapable(this, a2);
  if ( v3 >= 0 )
  {
    ppv = 0LL;
    Microsoft::WRL::ComPtr<IProjectCharmSession>::InternalRelease((__int64 *)&ppv);
    v3 = CoCreateInstance(
           &CLSID_LockScreenApplicationManager,
           0LL,
           1u,
           &GUID_b7ef4299_3fd3_4ef4_b75b_6d4fe925691d,
           &ppv);
    if ( v3 >= 0 )
    {
      v4 = (*(__int64 (__fastcall **)(LPVOID, const unsigned __int16 *, _QWORD))(*(_QWORD *)ppv + 48LL))(ppv, a2, 0LL);
      v3 = v4;
      if ( v4 < 0 )
      {
        OriginateErrorWithResourceString(v4, (HINSTANCE)&_ImageBase, 0x291Au);
      }
    }
    Microsoft::WRL::ComPtr<IProjectCharmSession>::InternalRelease((__int64 *)&ppv);
  }
  return (unsigned int)v3;
}
