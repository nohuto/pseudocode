/*
 * XREFs of ?GetAccessStatusForApplication@CLockScreenStatics@@UEAAJPEAUHSTRING__@@PEAW4BackgroundAccessStatus@Background@ApplicationModel@Windows@@@Z @ 0x180261260
 * Callers:
 *     <none>
 * Callees:
 *     ?_GetAccessStatus@CLockScreenStatics@@AEAAJPEBGPEAW4BackgroundAccessStatus@Background@ApplicationModel@Windows@@@Z @ 0x180261F30 (-_GetAccessStatus@CLockScreenStatics@@AEAAJPEBGPEAW4BackgroundAccessStatus@Background@Applicatio.c)
 *     ?GenerateAppUserModelId@@YAJPEBG0PEAPEAG@Z @ 0x180380950 (-GenerateAppUserModelId@@YAJPEBG0PEAPEAG@Z.c)
 *     ?GetCallingProcessPackageFamilyName@CallerIdentity@@YAJPEAPEAG@Z @ 0x18038A23C (-GetCallingProcessPackageFamilyName@CallerIdentity@@YAJPEAPEAG@Z.c)
 */

__int64 __fastcall CLockScreenStatics::GetAccessStatusForApplication(
        CLockScreenStatics *this,
        HSTRING a2,
        enum Windows::ApplicationModel::Background::BackgroundAccessStatus *a3)
{
  unsigned __int16 **v4; // rdx
  const unsigned __int16 *StringRawBuffer; // rdi
  int CallingProcessPackageFamilyName; // ebx
  CLockScreenStatics *v7; // rcx
  LPVOID pv; // [rsp+20h] [rbp-18h] BYREF
  unsigned __int16 *v10; // [rsp+28h] [rbp-10h] BYREF

  *(_DWORD *)a3 = 0;
  if ( a2 && (StringRawBuffer = (const unsigned __int16 *)WindowsGetStringRawBuffer(a2, 0LL)) != 0LL )
  {
    v10 = 0LL;
    CallingProcessPackageFamilyName = CallerIdentity::GetCallingProcessPackageFamilyName((CallerIdentity *)&v10, v4);
    if ( CallingProcessPackageFamilyName >= 0 )
    {
      pv = 0LL;
      CallingProcessPackageFamilyName = GenerateAppUserModelId(v10, StringRawBuffer, (unsigned __int16 **)&pv);
      if ( CallingProcessPackageFamilyName >= 0 )
      {
        CallingProcessPackageFamilyName = CLockScreenStatics::_GetAccessStatus(v7, (const unsigned __int16 *)pv, a3);
        CoTaskMemFree(pv);
      }
      CoTaskMemFree(v10);
    }
  }
  else
  {
    return (unsigned int)-2147024809;
  }
  return (unsigned int)CallingProcessPackageFamilyName;
}
