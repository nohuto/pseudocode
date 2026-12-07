/*
 * XREFs of ?RequestAccessAsync@CAlarmApplicationManagerStatics@@UEAAJPEAPEAU?$IAsyncOperation@W4AlarmAccessStatus@Background@ApplicationModel@Windows@@@Foundation@Windows@@@Z
 * Callers:
 *     <none>
 * Callees:
 *     ?_CheckAlarmCapable@CAlarmApplicationManagerStatics@@AEAAJPEBG@Z
 *     ?_CreateAsyncOperation@CAlarmApplicationManagerStatics@@AEAAJPEAUHWND__@@PEBGPEAPEAU?$IAsyncOperation@W4AlarmAccessStatus@Background@ApplicationModel@Windows@@@Foundation@Windows@@@Z
 *     ?GetCallerWindow@@YAJPEAPEAUHWND__@@@Z
 *     ?GetCallingProcessAppId@CallerIdentity@@YAJPEAPEAG@Z
 */

__int64 __fastcall CAlarmApplicationManagerStatics::RequestAccessAsync(__int64 a1, unsigned __int16 **a2)
{
  unsigned __int16 **v3; // rdx
  int CallingProcessAppId; // ebx
  CAlarmApplicationManagerStatics *v5; // rcx
  __int64 v6; // rcx
  LPVOID pv; // [rsp+38h] [rbp+10h] BYREF
  HWND v9; // [rsp+40h] [rbp+18h] BYREF

  *a2 = 0LL;
  pv = 0LL;
  CallingProcessAppId = CallerIdentity::GetCallingProcessAppId((CallerIdentity *)&pv, a2);
  if ( CallingProcessAppId >= 0 )
  {
    *a2 = 0LL;
    v9 = 0LL;
    CallingProcessAppId = GetCallerWindow(&v9, v3);
    if ( CallingProcessAppId >= 0 )
    {
      CallingProcessAppId = CAlarmApplicationManagerStatics::_CheckAlarmCapable(v5, (const unsigned __int16 *)pv);
      if ( CallingProcessAppId >= 0 )
      {
        CallingProcessAppId = CAlarmApplicationManagerStatics::_CreateAsyncOperation(
                                v6,
                                (__int64)v9,
                                (const WCHAR *)pv,
                                (__int64 *)a2);
      }
    }
    CoTaskMemFree(pv);
  }
  return (unsigned int)CallingProcessAppId;
}
