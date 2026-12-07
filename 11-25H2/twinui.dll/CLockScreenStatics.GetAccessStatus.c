/*
 * XREFs of ?GetAccessStatus@CLockScreenStatics@@UEAAJPEAW4BackgroundAccessStatus@Background@ApplicationModel@Windows@@@Z
 * Callers:
 *     <none>
 * Callees:
 *     ?_GetAccessStatus@CLockScreenStatics@@AEAAJPEBGPEAW4BackgroundAccessStatus@Background@ApplicationModel@Windows@@@Z
 *     ?GetCallingProcessAppId@CallerIdentity@@YAJPEAPEAG@Z
 */

__int64 __fastcall CLockScreenStatics::GetAccessStatus(CLockScreenStatics *this, unsigned __int16 **a2)
{
  CLockScreenStatics *v3; // rcx
  int CallingProcessAppId; // ebx
  LPVOID pv; // [rsp+38h] [rbp+10h] BYREF

  *(_DWORD *)a2 = 0;
  pv = 0LL;
  CallingProcessAppId = CallerIdentity::GetCallingProcessAppId((CallerIdentity *)&pv, a2);
  if ( CallingProcessAppId >= 0 )
  {
    CallingProcessAppId = CLockScreenStatics::_GetAccessStatus(
                            v3,
                            (const unsigned __int16 *)pv,
                            (enum Windows::ApplicationModel::Background::BackgroundAccessStatus *)a2);
    CoTaskMemFree(pv);
  }
  return (unsigned int)CallingProcessAppId;
}
