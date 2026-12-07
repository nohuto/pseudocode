/*
 * XREFs of ?Initialize@CCDBurn@@UEAAJH@Z
 * Callers:
 *     <none>
 * Callees:
 *     ?_GetCachedMediaInfo@CCDBurn@@CAJPEBG0PEAXK@Z
 *     ?DriveSupportsBurning@CCDBurn@@UEAAJH@Z
 *     __security_check_cookie
 */

__int64 __fastcall CCDBurn::Initialize(CCDBurn *this, unsigned int a2)
{
  int v4; // ebx
  int v6; // [rsp+20h] [rbp-18h] BYREF

  if ( SHRestricted(REST_NOCDBURNING) )
  {
    return 2147500037LL;
  }
  v4 = CCDBurn::DriveSupportsBurning(this, a2);
  if ( v4 >= 0 )
  {
    v6 = 0;
    if ( (int)CCDBurn::_GetCachedMediaInfo((const unsigned __int16 *)this + 26, L"Live FS", &v6, 4u) >= 0 )
    {
      if ( v6 )
      {
        return (unsigned int)-2147467259;
      }
    }
  }
  return (unsigned int)v4;
}
