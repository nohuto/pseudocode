/*
 * XREFs of ?IsCallingProcessForeground@ApiPolicyChecker@CallerIdentity@@YAJPEAH@Z @ 0x18038A578
 * Callers:
 *     ?GetCallerWindow@@YAJPEAPEAUHWND__@@@Z @ 0x18025E980 (-GetCallerWindow@@YAJPEAPEAUHWND__@@@Z.c)
 * Callees:
 *     ?GetImmersiveAppIdFromWindow@CallerIdentity@@YAJPEAUHWND__@@PEAPEAG@Z @ 0x18003DFB8 (-GetImmersiveAppIdFromWindow@CallerIdentity@@YAJPEAUHWND__@@PEAPEAG@Z.c)
 *     ?GetCallingProcessAppId@CallerIdentity@@YAJPEAPEAG@Z @ 0x180076810 (-GetCallingProcessAppId@CallerIdentity@@YAJPEAPEAG@Z.c)
 *     CoTaskMemFree_0 @ 0x1801123C9 (CoTaskMemFree_0.c)
 *     ?IsApplicationForeground@ApiPolicyChecker@CallerIdentity@@YAJPEBGPEAH@Z @ 0x18038A550 (-IsApplicationForeground@ApiPolicyChecker@CallerIdentity@@YAJPEBGPEAH@Z.c)
 *     ?_IsWindowFromCallingProcess@ApiPolicyChecker@CallerIdentity@@YAJPEAUHWND__@@PEAH@Z @ 0x18038A998 (-_IsWindowFromCallingProcess@ApiPolicyChecker@CallerIdentity@@YAJPEAUHWND__@@PEAH@Z.c)
 */

__int64 __fastcall CallerIdentity::ApiPolicyChecker::IsCallingProcessForeground(
        CallerIdentity::ApiPolicyChecker *this,
        unsigned __int16 **a2)
{
  int CallingProcessAppId; // ebx
  int *v4; // r8
  HWND ForegroundWindow; // rax
  int *v6; // r8
  CallerIdentity *v7; // rsi
  unsigned __int16 **v8; // r8
  LPCWCH lpString2; // [rsp+40h] [rbp+8h] BYREF
  LPCWCH lpString1; // [rsp+48h] [rbp+10h] BYREF

  *(_DWORD *)this = 0;
  lpString2 = 0LL;
  CallingProcessAppId = CallerIdentity::GetCallingProcessAppId((CallerIdentity *)&lpString2, a2);
  if ( CallingProcessAppId >= 0 )
  {
    CallingProcessAppId = CallerIdentity::ApiPolicyChecker::IsApplicationForeground(
                            (struct IUnknown *)lpString2,
                            (const unsigned __int16 *)this,
                            v4);
    if ( CallingProcessAppId < 0 || !*(_DWORD *)this )
    {
      ForegroundWindow = GetForegroundWindow();
      v7 = (CallerIdentity *)ForegroundWindow;
      if ( ForegroundWindow )
      {
        CallingProcessAppId = CallerIdentity::ApiPolicyChecker::_IsWindowFromCallingProcess(
                                ForegroundWindow,
                                (HWND)this,
                                v6);
        if ( CallingProcessAppId < 0 || !*(_DWORD *)this )
        {
          lpString1 = 0LL;
          if ( (int)CallerIdentity::GetImmersiveAppIdFromWindow(v7, (HWND)&lpString1, v8) >= 0 )
          {
            if ( CompareStringOrdinal(lpString1, -1, lpString2, -1, 1) == 2 )
            {
              *(_DWORD *)this = 1;
              CallingProcessAppId = 0;
            }
            CoTaskMemFree_0((LPVOID)lpString1);
          }
        }
      }
    }
    CoTaskMemFree_0((LPVOID)lpString2);
  }
  return (unsigned int)CallingProcessAppId;
}
