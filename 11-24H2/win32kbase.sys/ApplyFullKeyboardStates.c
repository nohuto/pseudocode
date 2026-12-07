/*
 * XREFs of ?ApplyFullKeyboardStates@@YAXPEAX0@Z
 * Callers:
 *     ?ivHandleKeyboardStatesPacket@CBaseInput@@AEAA?AW4IVHandlerResult@@PEAXPEAURawInputManagerObject@@@Z
 * Callees:
 *     PostUpdateKeyStateEvent
 */

void __fastcall ApplyFullKeyboardStates(_OWORD *a1, _OWORD *a2)
{
  __int64 UserSessionState; // rax
  __int64 v5; // rdx
  __int64 v6; // rcx
  __int64 v7; // rax
  __int64 v8; // rdx
  __int64 v9; // rcx
  __int64 v10; // rdx
  __int64 v11; // rcx
  __int64 v12; // rdx
  _QWORD **v13; // rbx
  __int64 v14; // r8
  _QWORD *i; // rdi
  unsigned __int64 v16; // rcx
  __m128i si128; // xmm0

  UserSessionState = W32GetUserSessionState(a1, a2);
  *(_OWORD *)(UserSessionState + 15420) = *a1;
  *(_OWORD *)(UserSessionState + 15436) = a1[1];
  *(_OWORD *)(UserSessionState + 15452) = a1[2];
  *(_OWORD *)(UserSessionState + 15468) = a1[3];
  v7 = W32GetUserSessionState(v6, v5);
  *(_OWORD *)(v7 + 15356) = *a2;
  *(_OWORD *)(v7 + 15372) = a2[1];
  *(_OWORD *)(v7 + 15388) = a2[2];
  *(_OWORD *)(v7 + 15404) = a2[3];
  if ( *(_QWORD *)(W32GetUserSessionState(v9, v8) + 20328) )
  {
    v13 = (_QWORD **)(*(_QWORD *)(W32GetUserSessionState(v11, v10) + 20328) + 176LL);
    for ( i = *v13; i != v13; i = (_QWORD *)*i )
    {
      v16 = *(i - 39);
      si128 = _mm_load_si128((const __m128i *)&_xmm_ffffffffffffffffffffffffffffffff);
      *(_DWORD *)(v16 + 500) |= 1u;
      *(__m128i *)(v16 + 312) = si128;
      *(__m128i *)(v16 + 328) = si128;
      PostUpdateKeyStateEvent(v16, v12, v14);
    }
  }
}
