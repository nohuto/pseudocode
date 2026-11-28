/*
 * XREFs of ?RemoveAccess@CLockScreenStatics@@UEAAJXZ @ 0x180261760
 * Callers:
 *     <none>
 * Callees:
 *     ?GetCallingProcessAppId@CallerIdentity@@YAJPEAPEAG@Z @ 0x180076800 (-GetCallingProcessAppId@CallerIdentity@@YAJPEAPEAG@Z.c)
 *     ?_RemoveAccess@CLockScreenStatics@@AEAAJPEBG@Z @ 0x180262004 (-_RemoveAccess@CLockScreenStatics@@AEAAJPEBG@Z.c)
 */

__int64 __fastcall CLockScreenStatics::RemoveAccess(CLockScreenStatics *this, unsigned __int16 **a2)
{
  CLockScreenStatics *v2; // rcx
  int CallingProcessAppId; // ebx
  LPVOID pv; // [rsp+38h] [rbp+10h] BYREF

  pv = 0LL;
  CallingProcessAppId = CallerIdentity::GetCallingProcessAppId((CallerIdentity *)&pv, a2);
  if ( CallingProcessAppId >= 0 )
  {
    CallingProcessAppId = CLockScreenStatics::_RemoveAccess(v2, (const unsigned __int16 *)pv);
    CoTaskMemFree(pv);
  }
  return (unsigned int)CallingProcessAppId;
}
