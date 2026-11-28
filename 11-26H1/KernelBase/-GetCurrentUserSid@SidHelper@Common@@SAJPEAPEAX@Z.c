/*
 * XREFs of ?GetCurrentUserSid@SidHelper@Common@@SAJPEAPEAX@Z @ 0x18010B6A4
 * Callers:
 *     _lambda_ab847ca6ef09e7e9991c2922a5556920_::operator() @ 0x180123F70 (_lambda_ab847ca6ef09e7e9991c2922a5556920_--operator().c)
 *     ?Open@AppXMiniRepository@@SAJPEAX_NPEAPEAV1@@Z @ 0x18015B818 (-Open@AppXMiniRepository@@SAJPEAX_NPEAPEAV1@@Z.c)
 * Callees:
 *     ?GetUserSidFromToken@SidHelper@Common@@SAJPEAXPEAPEAX@Z @ 0x18004202C (-GetUserSidFromToken@SidHelper@Common@@SAJPEAXPEAPEAX@Z.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x1800586DC (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 */

__int64 __fastcall Common::SidHelper::GetCurrentUserSid(void **a1)
{
  int UserSidFromToken; // eax
  unsigned int v2; // ebx
  wil::details::in1diag3 *retaddr; // [rsp+28h] [rbp+0h]

  UserSidFromToken = Common::SidHelper::GetUserSidFromToken((HANDLE)0xFFFFFFFFFFFFFFFALL, a1);
  v2 = UserSidFromToken;
  if ( UserSidFromToken < 0 )
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)0x5F,
      (int)"onecore\\base\\appmodel\\common\\sidhelper.cpp",
      (const char *)(unsigned int)UserSidFromToken);
  return v2;
}
