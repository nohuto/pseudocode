/*
 * XREFs of ?RemoveAccessForApplication@CLockScreenStatics@@UEAAJPEAUHSTRING__@@@Z @ 0x1802617B0
 * Callers:
 *     <none>
 * Callees:
 *     ?_RemoveAccess@CLockScreenStatics@@AEAAJPEBG@Z @ 0x180262004 (-_RemoveAccess@CLockScreenStatics@@AEAAJPEBG@Z.c)
 *     ?GenerateAppUserModelId@@YAJPEBG0PEAPEAG@Z @ 0x180380950 (-GenerateAppUserModelId@@YAJPEBG0PEAPEAG@Z.c)
 *     ?GetCallingProcessPackageFamilyName@CallerIdentity@@YAJPEAPEAG@Z @ 0x18038A23C (-GetCallingProcessPackageFamilyName@CallerIdentity@@YAJPEAPEAG@Z.c)
 */

__int64 __fastcall CLockScreenStatics::RemoveAccessForApplication(CLockScreenStatics *this, HSTRING a2)
{
  unsigned __int16 **v2; // rdx
  const unsigned __int16 *StringRawBuffer; // rdi
  int CallingProcessPackageFamilyName; // ebx
  CLockScreenStatics *v5; // rcx
  LPVOID pv; // [rsp+38h] [rbp+10h] BYREF
  unsigned __int16 *v8; // [rsp+40h] [rbp+18h] BYREF

  if ( a2 && (StringRawBuffer = (const unsigned __int16 *)WindowsGetStringRawBuffer(a2, 0LL)) != 0LL )
  {
    v8 = 0LL;
    CallingProcessPackageFamilyName = CallerIdentity::GetCallingProcessPackageFamilyName((CallerIdentity *)&v8, v2);
    if ( CallingProcessPackageFamilyName >= 0 )
    {
      pv = 0LL;
      CallingProcessPackageFamilyName = GenerateAppUserModelId(v8, StringRawBuffer, (unsigned __int16 **)&pv);
      if ( CallingProcessPackageFamilyName >= 0 )
      {
        CallingProcessPackageFamilyName = CLockScreenStatics::_RemoveAccess(v5, (const unsigned __int16 *)pv);
        CoTaskMemFree(pv);
      }
      CoTaskMemFree(v8);
    }
  }
  else
  {
    return (unsigned int)-2147024809;
  }
  return (unsigned int)CallingProcessPackageFamilyName;
}
