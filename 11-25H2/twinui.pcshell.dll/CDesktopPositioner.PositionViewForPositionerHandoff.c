/*
 * XREFs of ?PositionViewForPositionerHandoff@CDesktopPositioner@@AEAAJPEAUIApplicationView@@PEAUIApplicationViewOperation@@W4SHELL_POSITIONER_TYPE@@PEAUIAppLayout@@PEAUIUnknown@@@Z
 * Callers:
 *     ?ControlGainedForActivation@CDesktopPositioner@@UEAAJPEAUIApplicationView@@W4SHELL_POSITIONER_TYPE@@PEAUIUnknown@@@Z
 *     _lambda_6a914591547a95ee609afd78767d2661_::operator()
 * Callees:
 *     __security_check_cookie
 *     _guard_dispatch_icall$thunk$10345483385596137414
 *     wil::ResultFromException__lambda_8b454e1137a63a08af271cf145abd5bf___
 */

__int64 __fastcall CDesktopPositioner::PositionViewForPositionerHandoff(
        __int64 a1,
        __int64 a2,
        __int64 a3,
        int a4,
        char a5,
        char a6)
{
  __int64 v8; // [rsp+28h] [rbp-29h] BYREF
  _QWORD v9[6]; // [rsp+30h] [rbp-21h] BYREF
  __int128 v10; // [rsp+60h] [rbp+Fh] BYREF
  _QWORD v11[3]; // [rsp+70h] [rbp+1Fh]
  int v12; // [rsp+88h] [rbp+37h]
  __int64 v13; // [rsp+B0h] [rbp+5Fh] BYREF
  int v14; // [rsp+C0h] [rbp+6Fh] BYREF

  v14 = a4;
  v13 = a2;
  v8 = a3;
  v12 = 0;
  v11[0] = 0LL;
  v10 = 0LL;
  *(__m128i *)&v11[1] = _mm_load_si128((const __m128i *)&_xmm);
  (*(void (__fastcall **)(__int64, __int128 *))(*(_QWORD *)a3 + 144LL))(a3, &v10);
  v9[0] = a1;
  v9[1] = &v13;
  v9[2] = &a5;
  v9[3] = &v14;
  v9[4] = &v8;
  v9[5] = &a6;
  wil::ResultFromException__lambda_8b454e1137a63a08af271cf145abd5bf___((__int64)v9);
  return 0LL;
}
