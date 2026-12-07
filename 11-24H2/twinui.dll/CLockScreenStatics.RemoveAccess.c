/*
 * XREFs of ?RemoveAccess@CLockScreenStatics@@UEAAJXZ
 * Callers:
 *     <none>
 * Callees:
 *     ?_RemoveAccess@CLockScreenStatics@@AEAAJPEBG@Z
 *     ?GetCallingProcessAppId@CallerIdentity@@YAJPEAPEAG@Z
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
