/*
 * XREFs of ?_ShowTimerFired@CSplashScreenTimer@@AEAAJXZ @ 0x180347CF0
 * Callers:
 *     ?_WndProc@CSplashScreenTimer@@AEAA_JPEAUHWND__@@I_K_J@Z @ 0x180347F00 (-_WndProc@CSplashScreenTimer@@AEAA_JPEAUHWND__@@I_K_J@Z.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@UIProjectCharmSession@@@WRL@Microsoft@@IEAAKXZ @ 0x1800130B8 (-InternalRelease@-$ComPtr@UIProjectCharmSession@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ?InternalAddRef@?$ComPtr@UIInspectable@@@WRL@Microsoft@@IEBAXXZ @ 0x1800261BC (-InternalAddRef@-$ComPtr@UIInspectable@@@WRL@Microsoft@@IEBAXXZ.c)
 *     ?_MinLifetimeTimerFired@CSplashScreenTimer@@AEAAJXZ @ 0x180347C54 (-_MinLifetimeTimerFired@CSplashScreenTimer@@AEAAJXZ.c)
 *     ?_ShowImage@CSplashScreenTimer@@AEAAJXZ @ 0x180347C78 (-_ShowImage@CSplashScreenTimer@@AEAAJXZ.c)
 *     _guard_dispatch_icall$thunk$10345483385596137414 @ 0x1803C5010 (_guard_dispatch_icall$thunk$10345483385596137414.c)
 */

// Hidden C++ exception states: #wind=2
__int64 __fastcall CSplashScreenTimer::_ShowTimerFired(CSplashScreenTimer *this)
{
  __int64 *v2; // r14
  _RTL_CRITICAL_SECTION *v3; // r15
  int v4; // ebx
  _BYTE *v5; // rax
  __int64 v6; // rbx
  UINT v7; // r8d
  UINT v8; // esi
  bool v9; // zf
  int v10; // eax
  __int64 pvData; // [rsp+80h] [rbp+30h] BYREF
  DWORD pcbData; // [rsp+88h] [rbp+38h] BYREF

  v2 = (__int64 *)((char *)this + 40);
  v3 = (_RTL_CRITICAL_SECTION *)((char *)this + 56);
  EnterCriticalSection((LPCRITICAL_SECTION)((char *)this + 56));
  if ( *v2 )
  {
    v4 = 0;
    v5 = (char *)this + 114;
    if ( !*((_BYTE *)this + 114) )
    {
      v4 = CSplashScreenTimer::_ShowImage(this);
      v5 = (char *)this + 114;
      if ( v4 >= 0 && !*((_BYTE *)this + 113) )
      {
        pvData = *v2;
        v6 = pvData;
        Microsoft::WRL::ComPtr<IInspectable>::InternalAddRef(&pvData);
        v4 = (*(__int64 (__fastcall **)(__int64))(*(_QWORD *)v6 + 48LL))(v6);
        if ( v4 >= 0 )
        {
          *((_BYTE *)this + 114) = 1;
          if ( (*((_BYTE *)this + 120) & 0x40) != 0 || (v7 = *((_DWORD *)this + 31)) == 0 || *((_BYTE *)this + 112) )
            v4 = CSplashScreenTimer::_MinLifetimeTimerFired(this);
          else
            SetTimer(*((HWND *)this + 13), 1uLL, v7, 0LL);
        }
        Microsoft::WRL::ComPtr<IProjectCharmSession>::InternalRelease(&pvData);
        v5 = (char *)this + 114;
      }
    }
  }
  else
  {
    v4 = -2147418113;
    v5 = (char *)this + 114;
  }
  if ( *v5 && *((_BYTE *)this + 116) )
  {
    LODWORD(pvData) = 0;
    pcbData = 4;
    v8 = 17000;
    v9 = RegGetValueW(
           HKEY_LOCAL_MACHINE,
           L"Software\\Microsoft\\Windows\\CurrentVersion\\Explorer\\ActivateTimeout",
           0LL,
           0x10u,
           0LL,
           &pvData,
           &pcbData) == 0;
    v10 = 17000;
    if ( v9 )
      v10 = pvData;
    if ( v10 && (*((_BYTE *)this + 120) & 0x10) == 0 )
    {
      LODWORD(pvData) = 0;
      pcbData = 4;
      if ( !RegGetValueW(
              HKEY_LOCAL_MACHINE,
              L"Software\\Microsoft\\Windows\\CurrentVersion\\Explorer\\ActivateTimeout",
              0LL,
              0x10u,
              0LL,
              &pvData,
              &pcbData) )
        v8 = pvData;
      SetTimer(*((HWND *)this + 13), 3uLL, v8, 0LL);
    }
  }
  if ( v3 )
    LeaveCriticalSection(v3);
  return (unsigned int)v4;
}
