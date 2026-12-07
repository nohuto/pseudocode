/*
 * XREFs of ?CreateHWND@CAppControlHost@@MEAAPEAUHWND__@@PEAU2@@Z
 * Callers:
 *     ?OnHosted@HWNDFloat@@MEAAXPEAVElement@DirectUI@@@Z
 * Callees:
 *     __security_check_cookie
 *     _guard_dispatch_icall$thunk$10345483385596137414
 */

__int64 __fastcall CAppControlHost::CreateHWND(CAppControlHost *this, __int64 a2)
{
  __int64 v5; // [rsp+30h] [rbp-18h] BYREF

  v5 = 0LL;
  *((_QWORD *)this + 45) = a2;
  SHSetWindowBits(a2, 4294967276LL, 0x10000LL, 0x10000LL);
  if ( (*(int (__fastcall **)(_QWORD, __int64, unsigned __int64, __int64 *))(**((_QWORD **)this + 42) + 24LL))(
         *((_QWORD *)this + 42),
         a2,
         ((unsigned __int64)this + 320) & -(__int64)(this != 0LL),
         &v5) >= 0 )
  {
    DirectUI::Element::AddListener(
      (__int64)this,
      ((unsigned __int64)this + 328) & ((unsigned __int128)-(__int128)(unsigned __int64)this >> 64));
  }
  return v5;
}
