/*
 * XREFs of ?SetLabel@CMtPtLocal@@UEAAJPEAUHWND__@@PEBG@Z @ 0x1805AE320
 * Callers:
 *     <none>
 * Callees:
 *     ?CanUseVolume@CMtPtLocal@@QEBAHXZ @ 0x1800D9E74 (-CanUseVolume@CMtPtLocal@@QEBAHXZ.c)
 *     __security_check_cookie @ 0x180236460 (__security_check_cookie.c)
 *     ?CoCreateInstanceAsAdmin@@YAJPEAUHWND__@@AEBU_GUID@@1PEAPEAX@Z @ 0x1802501CC (-CoCreateInstanceAsAdmin@@YAJPEAUHWND__@@AEBU_GUID@@1PEAPEAX@Z.c)
 *     MessageBoxHelper::ShellMessageBoxTextScaled___9 @ 0x1805AC2F8 (MessageBoxHelper--ShellMessageBoxTextScaled___9.c)
 *     ??1Shell32Instance@@QEAA@XZ @ 0x1805AC5A0 (--1Shell32Instance@@QEAA@XZ.c)
 *     ?_ShowElevationDialog@CMtPtLocal@@AEAAJXZ @ 0x1805AF938 (-_ShowElevationDialog@CMtPtLocal@@AEAAJXZ.c)
 *     ?get@Shell32Instance@@QEAAPEAUHINSTANCE__@@XZ @ 0x1805B0924 (-get@Shell32Instance@@QEAAPEAUHINSTANCE__@@XZ.c)
 *     _guard_dispatch_icall$thunk$10345483385596137414 @ 0x1805F7010 (_guard_dispatch_icall$thunk$10345483385596137414.c)
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall CMtPtLocal::SetLabel(CMtPtLocal *this, HWND hWnd, LPCWSTR lpVolumeName)
{
  HRESULT v6; // ebx
  const WCHAR *v7; // rax
  DWORD LastError; // eax
  CMtPtLocal *v9; // rcx
  HINSTANCE v10; // rax
  HINSTANCE v11; // rax
  HINSTANCE v12; // rax
  HINSTANCE v13; // rax
  __int64 (__fastcall *v14)(void *, __int64, LPCWSTR); // rbx
  __int64 v15; // rax
  HINSTANCE v16; // rax
  HMODULE v18; // [rsp+30h] [rbp-20h] BYREF
  void *v19; // [rsp+38h] [rbp-18h] BYREF

  v6 = -2147467259;
  v7 = (const WCHAR *)(*(__int64 (__fastcall **)(CMtPtLocal *))(*(_QWORD *)this + 568LL))(this);
  if ( SetVolumeLabelW(v7, lpVolumeName) )
  {
    if ( !CMtPtLocal::CanUseVolume(this) )
      SHChangeNotify(0x20000, 5u, (char *)this + 52, (char *)this + 52);
    return 0;
  }
  else
  {
    v18 = 0LL;
    LastError = GetLastError();
    if ( LastError )
    {
      switch ( LastError )
      {
        case 5u:
          v6 = CMtPtLocal::_ShowElevationDialog(v9);
          if ( !v6 )
          {
            v19 = 0LL;
            v6 = CoCreateInstanceAsAdmin(
                   hWnd,
                   &CLSID_MountPointRename,
                   &GUID_92f8d886_ab61_4113_bd4f_2e894397386f,
                   &v19);
            if ( v6 >= 0 )
            {
              v14 = *(__int64 (__fastcall **)(void *, __int64, LPCWSTR))(*(_QWORD *)v19 + 24LL);
              v15 = (*(__int64 (__fastcall **)(CMtPtLocal *))(*(_QWORD *)this + 568LL))(this);
              v6 = v14(v19, v15, lpVolumeName);
              if ( v6 == -2147024891 )
              {
                v16 = Shell32Instance::get((Shell32Instance *)&v18);
                MessageBoxHelper::ShellMessageBoxTextScaled___9(v16, hWnd, (LPCWSTR)0x700C);
                v6 = 1;
              }
              (*(void (__fastcall **)(void *))(*(_QWORD *)v19 + 16LL))(v19);
            }
          }
          break;
        case 0x13u:
          v6 = 1;
          v13 = Shell32Instance::get((Shell32Instance *)&v18);
          MessageBoxHelper::ShellMessageBoxTextScaled___9(v13, hWnd, (LPCWSTR)0x700D);
          break;
        case 0x9Au:
          v12 = Shell32Instance::get((Shell32Instance *)&v18);
          MessageBoxHelper::ShellMessageBoxTextScaled___9(v12, hWnd, (LPCWSTR)0x1091);
          break;
        case 0x3EDu:
          v6 = 1;
          v11 = Shell32Instance::get((Shell32Instance *)&v18);
          MessageBoxHelper::ShellMessageBoxTextScaled___9(v11, hWnd, (LPCWSTR)0x1093);
          break;
        default:
          v10 = Shell32Instance::get((Shell32Instance *)&v18);
          MessageBoxHelper::ShellMessageBoxTextScaled___9(v10, hWnd, (LPCWSTR)0x7011);
          break;
      }
    }
    Shell32Instance::~Shell32Instance(&v18);
  }
  return (unsigned int)v6;
}
