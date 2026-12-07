/*
 * XREFs of ?Initialize@CPerUserGlobalMutex@@QEAAJPEBG0@Z
 * Callers:
 *     ?InitializeAndLock@CPerUserGlobalMutex@@UEAAJPEBG0K@Z
 * Callees:
 *     ?_GetUserSid@CPerUserGlobalMutex@@AEAAJPEAPEAG@Z
 *     ?StringCchPrintfW@@YAJPEAG_KPEBGZZ
 *     __security_check_cookie
 */

__int64 __fastcall CPerUserGlobalMutex::Initialize(
        CPerUserGlobalMutex *this,
        const unsigned __int16 *a2,
        unsigned __int16 *a3)
{
  unsigned __int16 *v3; // rdi
  unsigned int v5; // ebx
  int UserSid; // eax
  unsigned int v8; // eax
  HLOCAL hMem; // [rsp+30h] [rbp-28h] BYREF

  v3 = (unsigned __int16 *)((char *)this + 8);
  v5 = -2147023649;
  if ( !*((_WORD *)this + 4) )
  {
    hMem = 0LL;
    if ( a3
      || (UserSid = CPerUserGlobalMutex::_GetUserSid(this, (unsigned __int16 **)&hMem),
          a3 = (unsigned __int16 *)hMem,
          v5 = UserSid,
          UserSid >= 0) )
    {
      v8 = StringCchPrintfW(v3, 260LL, L"Global\\%s_%s", a2, a3);
      a3 = (unsigned __int16 *)hMem;
      v5 = v8;
    }
    LocalFree(a3);
  }
  return v5;
}
