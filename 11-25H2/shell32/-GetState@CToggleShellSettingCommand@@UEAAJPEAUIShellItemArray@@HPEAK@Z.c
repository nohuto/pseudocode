/*
 * XREFs of ?GetState@CToggleShellSettingCommand@@UEAAJPEAUIShellItemArray@@HPEAK@Z @ 0x180144A10
 * Callers:
 *     <none>
 * Callees:
 *     __security_check_cookie @ 0x180232D10 (__security_check_cookie.c)
 */

__int64 __fastcall CToggleShellSettingCommand::GetState(
        CToggleShellSettingCommand *this,
        struct IShellItemArray *a2,
        __int64 a3,
        unsigned int *a4)
{
  DWORD v4; // edx
  bool v7; // cf
  struct $D321FDA48A4D82B6F6ABB6499405B63E v9; // [rsp+20h] [rbp-38h] BYREF

  *a4 = 0;
  v4 = *((_DWORD *)this + 16);
  memset(&v9, 0, sizeof(v9));
  SHGetSetSettings(&v9, v4, 0);
  switch ( *((_DWORD *)this + 16) )
  {
    case 1:
      v7 = *(_BYTE *)&v9 & 1;
      break;
    case 2:
      v7 = __CFSHR__(*(_DWORD *)&v9, 2);
      break;
    case 0x800000:
      v7 = __CFSHR__(*((_DWORD *)&v9 + 7), 4);
      break;
    default:
      return 0LL;
  }
  if ( v7 )
    *a4 |= 8u;
  return 0LL;
}
