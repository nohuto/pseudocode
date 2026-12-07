/*
 * XREFs of ?UpdateKeyboardStateOnDesktopSwitch@@YAXW4InputDesktopTransition@@@Z
 * Callers:
 *     xxxSwitchDesktop
 * Callees:
 *     ClearKeyboardStates
 */

void __fastcall UpdateKeyboardStateOnDesktopSwitch(__int64 a1, __int64 a2)
{
  int v2; // ebx
  __int64 v3; // rdi
  _QWORD **v4; // rdi
  _QWORD *i; // rbx
  __int64 v6; // rcx
  __m128i si128; // xmm0

  v2 = a1;
  v3 = *(_QWORD *)(W32GetUserSessionState(a1, a2) + 20328);
  if ( v3 && v2 != 1 )
  {
    ClearKeyboardStates();
    v4 = (_QWORD **)(v3 + 176);
    for ( i = *v4; i != v4; i = (_QWORD *)*i )
    {
      v6 = *(i - 39);
      si128 = _mm_load_si128((const __m128i *)&_xmm_ffffffffffffffffffffffffffffffff);
      *(__m128i *)(v6 + 312) = si128;
      *(__m128i *)(v6 + 328) = si128;
      *(_DWORD *)(v6 + 500) |= 1u;
      PostUpdateKeyStateEvent(v6);
    }
  }
}
