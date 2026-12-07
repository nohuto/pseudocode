/*
 * XREFs of ?xxxTrackSystemMenu@Menus@@YAXPEAUtagWND@@I_J_N@Z
 * Callers:
 *     xxxRealDefWindowProc
 * Callees:
 *     __security_check_cookie
 *     PostShellHookMessagesEx
 *     xxxClientTrackSystemMenu
 *     xxxSendMinRectMessages
 */

void __fastcall Menus::xxxTrackSystemMenu(struct tagWND *a1, int a2, __int64 a3, char a4)
{
  __m128i v8; // [rsp+40h] [rbp-48h] BYREF
  int v9; // [rsp+50h] [rbp-38h]
  __m128i v10; // [rsp+54h] [rbp-34h] BYREF

  PostShellHookMessagesEx((LastWokenThread *)9, *(_QWORD *)a1);
  if ( a3 == 0xFFFFFFFFLL )
  {
    if ( a4 )
    {
      v9 = 20;
      v10 = 0LL;
      if ( (unsigned int)xxxSendMinRectMessages((__int64 *)a1, (__int64)&v10) )
      {
        v8 = _mm_loadu_si128(&v10);
        xxxClientTrackSystemMenu(
          *(_QWORD *)a1,
          576LL,
          _mm_cvtsi128_si32(v8),
          _mm_cvtsi128_si32(_mm_srli_si128(v8, 4)),
          a2,
          1,
          (__int128 *)v8.m128i_i8);
      }
    }
  }
  else
  {
    v8 = 0LL;
    xxxClientTrackSystemMenu(*(_QWORD *)a1, 514LL, (__int16)a3, SWORD1(a3), a2, 0, (__int128 *)v8.m128i_i8);
  }
}
