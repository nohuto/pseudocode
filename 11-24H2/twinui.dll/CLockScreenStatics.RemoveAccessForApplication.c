/*
 * XREFs of ?RemoveAccessForApplication@CLockScreenStatics@@UEAAJPEAUHSTRING__@@@Z
 * Callers:
 *     <none>
 * Callees:
 *     ?_RemoveAccess@CLockScreenStatics@@AEAAJPEBG@Z
 *     ?GenerateAppUserModelId@@YAJPEBG0PEAPEAG@Z
 *     ?GetCallingProcessPackageFamilyName@CallerIdentity@@YAJPEAPEAG@Z
 */

__int64 __fastcall CLockScreenStatics::RemoveAccessForApplication(CLockScreenStatics *this, HSTRING a2)
{
  unsigned __int16 **v2; // rdx
  const unsigned __int16 *StringRawBuffer; // rdi
  void **v4; // r8
  int CallingProcessPackageFamilyName; // ebx
  CLockScreenStatics *v6; // rcx
  LPVOID pv; // [rsp+38h] [rbp+10h] BYREF
  unsigned __int16 *v9; // [rsp+40h] [rbp+18h] BYREF

  if ( a2 && (StringRawBuffer = WindowsGetStringRawBuffer(a2, 0LL)) != 0LL )
  {
    v9 = 0LL;
    CallingProcessPackageFamilyName = CallerIdentity::GetCallingProcessPackageFamilyName(&v9, v2, v4);
    if ( CallingProcessPackageFamilyName >= 0 )
    {
      pv = 0LL;
      CallingProcessPackageFamilyName = GenerateAppUserModelId(v9, StringRawBuffer, (unsigned __int16 **)&pv);
      if ( CallingProcessPackageFamilyName >= 0 )
      {
        CallingProcessPackageFamilyName = CLockScreenStatics::_RemoveAccess(v6, (const unsigned __int16 *)pv);
        CoTaskMemFree(pv);
      }
      CoTaskMemFree(v9);
    }
  }
  else
  {
    return (unsigned int)-2147024809;
  }
  return (unsigned int)CallingProcessPackageFamilyName;
}
