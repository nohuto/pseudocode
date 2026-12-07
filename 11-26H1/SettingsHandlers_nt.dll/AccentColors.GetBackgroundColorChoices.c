/*
 * XREFs of ?GetBackgroundColorChoices@AccentColors@@SAJPEAHQEAK@Z
 * Callers:
 *     ?GetPossibleValues@Background_SuggestedColors@Personalization@SystemSettings@@UEAAJPEAPEAUIInspectable@@@Z
 *     ?GetValue@Background_SuggestedColors@Personalization@SystemSettings@@UEAAJPEAPEAUIInspectable@@@Z
 *     ?SetValue@Background_SuggestedColors@Personalization@SystemSettings@@UEAAJPEAUIPropertyValue@Foundation@Windows@@@Z
 * Callees:
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z
 */

__int64 __fastcall AccentColors::GetBackgroundColorChoices(unsigned int *a1, unsigned int *const a2)
{
  int v2; // r8d
  signed __int64 v4; // r9
  wil::details::in1diag3 *retaddr; // [rsp+28h] [rbp+0h]

  v2 = 0;
  if ( a1 )
  {
    if ( *a1 >= 0x18 )
    {
      if ( (int)*a1 > 0 )
      {
        v4 = &unk_1803416E0 - (_UNKNOWN *)a2;
        do
        {
          if ( (unsigned int)v2 >= 0x18 )
          {
            break;
          }
          ++v2;
          *a2 = *(unsigned int *const)((char *)a2 + v4);
          ++a2;
        }
        while ( v2 < (int)*a1 );
      }
      return 0LL;
    }
    else
    {
      *a1 = 24;
      wil::details::in1diag3::Return_Hr(
        retaddr,
        699LL,
        (__int64)"shell\\themes\\accentcolors\\accentcolors.cpp",
        (const char *)0x8007007ALL);
      return 2147942522LL;
    }
  }
  else
  {
    wil::details::in1diag3::Return_Hr(
      retaddr,
      694LL,
      (__int64)"shell\\themes\\accentcolors\\accentcolors.cpp",
      (const char *)0x80070057LL);
    return 2147942487LL;
  }
}
