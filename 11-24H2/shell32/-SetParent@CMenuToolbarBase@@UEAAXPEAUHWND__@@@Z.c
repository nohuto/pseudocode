/*
 * XREFs of ?SetParent@CMenuToolbarBase@@UEAAXPEAUHWND__@@@Z @ 0x180565660
 * Callers:
 *     <none>
 * Callees:
 *     __security_check_cookie @ 0x180236460 (__security_check_cookie.c)
 *     _guard_dispatch_icall$thunk$10345483385596137414 @ 0x1805F7010 (_guard_dispatch_icall$thunk$10345483385596137414.c)
 */

void __fastcall CMenuToolbarBase::SetParent(CMenuToolbarBase *this, HWND a2)
{
  __int64 v4; // rax
  HWND v5; // rcx
  __m128i si128; // [rsp+30h] [rbp-28h] BYREF

  if ( a2 )
  {
    if ( !*((_QWORD *)this + 2) )
      (*(void (__fastcall **)(CMenuToolbarBase *))(*(_QWORD *)this + 192LL))(this);
  }
  else
  {
    v4 = *(_QWORD *)this;
    si128 = _mm_load_si128((const __m128i *)&_xmm_ffffffffffffffffffffffffffffffff);
    (*(void (__fastcall **)(CMenuToolbarBase *, _QWORD, __m128i *, _QWORD))(v4 + 176))(this, 0LL, &si128, 0LL);
  }
  v5 = (HWND)*((_QWORD *)this + 2);
  if ( v5 )
  {
    SetParent(v5, a2);
    SendMessageW(*((HWND *)this + 2), 0x425u, (WPARAM)a2, 0LL);
  }
}
