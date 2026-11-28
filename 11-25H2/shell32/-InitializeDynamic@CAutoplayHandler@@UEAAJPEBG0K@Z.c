/*
 * XREFs of ?InitializeDynamic@CAutoplayHandler@@UEAAJPEBG0K@Z @ 0x18019A0B0
 * Callers:
 *     ?_AddHandlerToList@@YAJPEAVCAutoplayHandlerList@@PEBG1KHPEBU_FILETIME@@1@Z @ 0x180165734 (-_AddHandlerToList@@YAJPEAVCAutoplayHandlerList@@PEBG1KHPEBU_FILETIME@@1@Z.c)
 * Callees:
 *     ?InitializeStatic@CAutoplayHandler@@UEAAJPEBG@Z @ 0x18019A170 (-InitializeStatic@CAutoplayHandler@@UEAAJPEBG@Z.c)
 *     __security_check_cookie @ 0x180232D10 (__security_check_cookie.c)
 *     ?QueryDynamicInfo@CAutoplayHandler@@UEAAJPEBGKPEAPEAGPEAH@Z @ 0x1804027D0 (-QueryDynamicInfo@CAutoplayHandler@@UEAAJPEBGKPEAPEAGPEAH@Z.c)
 */

__int64 __fastcall CAutoplayHandler::InitializeDynamic(
        CAutoplayHandler *this,
        const unsigned __int16 *a2,
        const unsigned __int16 *a3,
        unsigned int a4)
{
  int v7; // esi
  int v8; // eax
  bool v9; // zf
  unsigned __int16 *v11; // [rsp+30h] [rbp-38h] BYREF

  v7 = CAutoplayHandler::InitializeStatic(this, a2);
  if ( v7 >= 0 )
  {
    v11 = 0LL;
    v7 = CAutoplayHandler::QueryDynamicInfo(this, a3, a4, &v11, (int *)this + 50);
    if ( !*((_DWORD *)this + 50) || (v8 = 1, v7 != 1) )
      v8 = 0;
    v9 = *((_DWORD *)this + 50) == 0;
    *((_DWORD *)this + 51) = v8;
    if ( !v9 && !v7 && v11 )
    {
      CoTaskMemFree(*((LPVOID *)this + 3));
      *((_QWORD *)this + 3) = v11;
    }
  }
  return (unsigned int)v7;
}
