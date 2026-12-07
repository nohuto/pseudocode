/*
 * XREFs of MNCreateAnimationBitmap
 * Callers:
 *     xxxMenuWindowProc
 * Callees:
 *     GreCreateCompatibleBitmapEx
 */

__int64 __fastcall MNCreateAnimationBitmap(__int64 a1, unsigned int a2, unsigned int a3)
{
  __int64 UserSessionState; // rax
  __int64 result; // rax
  __int64 v8; // rcx
  __int64 v9; // rbx

  UserSessionState = W32GetUserSessionState(a1);
  result = GreCreateCompatibleBitmapEx(
             *(Gre::Base **)(*(_QWORD *)(UserSessionState + 44480) + 64LL),
             a2,
             a3,
             0,
             0LL,
             0LL);
  v9 = result;
  if ( result )
  {
    if ( a1 == W32GetUserSessionState(v8) + 53400 )
    {
      GreSetBitmapOwner(v9, 0LL);
    }
    GreSelectBitmap(*(_QWORD *)(a1 + 136), v9);
    result = 1LL;
    *(_QWORD *)(a1 + 128) = v9;
  }
  return result;
}
