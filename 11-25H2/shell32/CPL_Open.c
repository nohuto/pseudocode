/*
 * XREFs of CPL_Open @ 0x18027FCA4
 * Callers:
 *     ?Open@COpenControlPanel@@UEAAJPEBG0PEAUIUnknown@@@Z @ 0x18032CA80 (-Open@COpenControlPanel@@UEAAJPEBG0PEAUIUnknown@@@Z.c)
 *     ?CallBack@CControlPanelFolder@@UEAAJPEAUIShellFolder@@PEAUHWND__@@PEAUIDataObject@@I_K_J@Z @ 0x1803B07B0 (-CallBack@CControlPanelFolder@@UEAAJPEAUIShellFolder@@PEAUHWND__@@PEAUIDataObject@@I_K_J@Z.c)
 * Callees:
 *     __security_check_cookie @ 0x180232D10 (__security_check_cookie.c)
 *     ?CPL_SwitchToOrLaunch@@YAHPEAUHWND__@@PEAUHINSTANCE__@@PEBGHKPEAKPEAUIUnknown@@@Z @ 0x18027E4A4 (-CPL_SwitchToOrLaunch@@YAHPEAUHWND__@@PEAUHINSTANCE__@@PEBGHKPEAKPEAUIUnknown@@@Z.c)
 *     CPL_LaunchRunDLLProcess @ 0x18027FBB8 (CPL_LaunchRunDLLProcess.c)
 */

__int64 __fastcall CPL_Open(unsigned __int16 *a1, HWND a2, int a3, struct IUnknown *a4)
{
  unsigned int v4; // ebx
  unsigned __int16 *v8; // rdi
  unsigned int v10[4]; // [rsp+40h] [rbp-258h] BYREF
  WCHAR Buffer[264]; // [rsp+50h] [rbp-248h] BYREF

  v4 = 0;
  v8 = a1;
  if ( (unsigned __int64)a1 < 0x10000 )
  {
    if ( !LoadStringW(g_hinst, (UINT)a1, Buffer, 260) )
      return v4;
    v8 = Buffer;
  }
  v10[0] = 0;
  if ( a3 )
    return (unsigned int)CPL_LaunchRunDLLProcess((__int64)v8, a2, a3, (HINSTANCE)a4);
  v4 = CPL_SwitchToOrLaunch(0LL, (HINSTANCE)a2, v8, 1, 2, v10, a4);
  if ( !v4 && v10[0] != 1223 )
    return (unsigned int)CPL_LaunchRunDLLProcess((__int64)v8, a2, a3, (HINSTANCE)a4);
  return v4;
}
