/*
 * XREFs of ?UpdateKeyboardStateOnDesktopSwitch@@YAXW4InputDesktopTransition@@@Z
 * Callers:
 *     xxxSwitchDesktop
 * Callees:
 *     ClearKeyboardStates
 */

void __fastcall UpdateKeyboardStateOnDesktopSwitch(__int64 a1)
{
  int v1; // ebx
  __int64 v2; // rdi
  _QWORD **v3; // rdi
  _QWORD *i; // rbx
  __int64 v5; // rcx
  __m128i si128; // xmm0

  v1 = a1;
  v2 = *(_QWORD *)(W32GetUserSessionState(a1) + 20328);
  if ( v2 && v1 != 1 )
  {
    ClearKeyboardStates();
    v3 = (_QWORD **)(v2 + 176);
    for ( i = *v3; i != v3; i = (_QWORD *)*i )
    {
      v5 = *(i - 39);
      si128 = _mm_load_si128((const __m128i *)&_xmm_ffffffffffffffffffffffffffffffff);
      *(__m128i *)(v5 + 312) = si128;
      *(__m128i *)(v5 + 328) = si128;
      *(_DWORD *)(v5 + 500) |= 1u;
      PostUpdateKeyStateEvent(v5);
    }
  }
}
