/*
 * XREFs of ?HandleMenuMsg2@CFolderMenu@@UEAAJI_K_JPEA_J@Z
 * Callers:
 *     ?HandleMenuMsg@CFolderMenu@@UEAAJI_K_J@Z
 * Callees:
 *     ?_MatchMenuItem@CFolderMenu@@AEAAJPEAUHMENU__@@GPEA_J@Z
 */

__int64 __fastcall CFolderMenu::HandleMenuMsg2(CFolderMenu *this, int a2, unsigned __int16 a3, HMENU a4, __int64 *a5)
{
  __int64 v5; // r10
  __int64 result; // rax
  int v7; // edx
  unsigned __int64 v8[3]; // [rsp+20h] [rbp-18h] BYREF

  v5 = 0LL;
  result = 0LL;
  v8[0] = 0LL;
  v7 = a2 - 279;
  if ( v7 )
  {
    if ( v7 == 9 )
    {
      result = CFolderMenu::_MatchMenuItem(this, a4, a3, v8);
      v5 = v8[0];
    }
    else
    {
      result = 2147500033LL;
    }
  }
  if ( a5 )
  {
    *a5 = v5;
  }
  return result;
}
