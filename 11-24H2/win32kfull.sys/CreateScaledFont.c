/*
 * XREFs of CreateScaledFont
 * Callers:
 *     EnsureDpiMetricsForDpi
 *     EnsureDpiServerInfoForDpi
 * Callees:
 *     __security_check_cookie
 *     GetCharDimensions
 *     GreCreateFontIndirectW
 *     GreExtGetObjectW
 *     GreSelectFont
 */

__int64 __fastcall CreateScaledFont(Gre::Base *a1, __int64 *a2, __int64 a3, INT a4, _DWORD *a5, _DWORD *a6, __int64 a7)
{
  unsigned int v8; // ebx
  INT v10; // eax
  __int64 FontIndirectW; // rax
  __int64 v12; // rcx
  __int64 v13; // r14
  __int64 UserSessionState; // rax
  HFONT v15; // rbx
  __int64 v16; // rcx
  __int64 v17; // rax
  int CharDimensions; // eax
  __int64 v19; // rcx
  __int64 v20; // rax
  INT a[23]; // [rsp+20h] [rbp-98h] BYREF
  __int16 v23; // [rsp+7Ch] [rbp-3Ch]

  *a2 = 0LL;
  v8 = 0;
  v23 = 0;
  if ( (unsigned int)GreExtGetObjectW(a1, 96LL, (__int64)a) )
  {
    a[0] = EngMulDiv(a[0], a4, 96);
    v10 = EngMulDiv(a[1], a4, 96);
    v23 = 257;
    a[1] = v10;
    FontIndirectW = GreCreateFontIndirectW((__int128 *)a);
    *a2 = FontIndirectW;
    v13 = FontIndirectW;
    if ( FontIndirectW )
    {
      if ( a5 || a6 || (v8 = 1, a7) )
      {
        UserSessionState = W32GetUserSessionState(v12);
        v15 = GreSelectFont(*(Gre::Base **)(*(_QWORD *)(UserSessionState + 44480) + 72LL), v13);
        v17 = W32GetUserSessionState(v16);
        CharDimensions = GetCharDimensions(*(_QWORD *)(*(_QWORD *)(v17 + 44480) + 72LL), a7, a6);
        if ( a5 )
        {
          *a5 = CharDimensions;
        }
        v20 = W32GetUserSessionState(v19);
        GreSelectFont(*(Gre::Base **)(*(_QWORD *)(v20 + 44480) + 72LL), (__int64)v15);
        return 1;
      }
    }
  }
  return v8;
}
