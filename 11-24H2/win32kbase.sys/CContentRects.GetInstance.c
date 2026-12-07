/*
 * XREFs of ?GetInstance@CContentRects@@CAPEAV1@XZ
 * Callers:
 *     ?GetContentRects@CContentRects@@SA_NIPEAUtagRECT@@PEAI@Z
 *     ?GetCount@CContentRects@@SAIXZ
 *     ?SetContentRects@CContentRects@@SA_NIPEBUtagRECT@@@Z
 *     InitializeInputComponents
 * Callees:
 *     ?Win32AllocPoolZInitImpl@@YAPEAX_K0K@Z
 *     memset
 */

struct CContentRects *__fastcall CContentRects::GetInstance(__int64 a1, __int64 a2)
{
  __int64 UserSessionState; // rdi
  __int64 v3; // rax
  __int64 v4; // rbx

  UserSessionState = W32GetUserSessionState(a1, a2);
  if ( !*(_QWORD *)(UserSessionState + 58200) )
  {
    v3 = Win32AllocPoolZInitImpl(256LL, 0x58uLL, 1919116117LL);
    *(_QWORD *)(UserSessionState + 58200) = v3;
    v4 = v3;
    if ( v3 )
    {
      *(_DWORD *)(v3 + 84) = 0;
      *(_QWORD *)v3 = 0LL;
      *(_QWORD *)(v3 + 8) = 0LL;
      memset((void *)(v3 + 16), 0, 0x40uLL);
      *(_DWORD *)(v4 + 80) = 0;
    }
  }
  return *(struct CContentRects **)(UserSessionState + 58200);
}
