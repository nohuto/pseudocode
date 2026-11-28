/*
 * XREFs of ?Initialize@CCDBurn@@UEAAJH@Z @ 0x18001EC10
 * Callers:
 *     <none>
 * Callees:
 *     ?_GetCachedMediaInfo@CCDBurn@@CAJPEBG0PEAXK@Z @ 0x18001E8A0 (-_GetCachedMediaInfo@CCDBurn@@CAJPEBG0PEAXK@Z.c)
 *     ?DriveSupportsBurning@CCDBurn@@UEAAJH@Z @ 0x18001F710 (-DriveSupportsBurning@CCDBurn@@UEAAJH@Z.c)
 *     __security_check_cookie @ 0x180236460 (__security_check_cookie.c)
 */

__int64 __fastcall CCDBurn::Initialize(CCDBurn *this, int a2)
{
  int v4; // ebx
  int v6; // [rsp+20h] [rbp-18h] BYREF

  if ( SHRestricted(REST_NOCDBURNING) )
    return 2147500037LL;
  v4 = CCDBurn::DriveSupportsBurning(this, a2);
  if ( v4 >= 0 )
  {
    v6 = 0;
    if ( (int)CCDBurn::_GetCachedMediaInfo((const unsigned __int16 *)this + 26, L"Live FS", &v6, 4u) >= 0 )
    {
      if ( v6 )
        return (unsigned int)-2147467259;
    }
  }
  return (unsigned int)v4;
}
