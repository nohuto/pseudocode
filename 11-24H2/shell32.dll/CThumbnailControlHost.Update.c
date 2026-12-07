/*
 * XREFs of ?Update@CThumbnailControlHost@@QEAAJXZ
 * Callers:
 *     ?OnNewImageAvailable@CThumbnailControlCallback@@UEAAJXZ
 * Callees:
 *     __security_check_cookie
 *     _guard_dispatch_icall$thunk$10345483385596137414
 */

// Hidden C++ exception states: #wind=2
__int64 __fastcall CThumbnailControlHost::Update(CThumbnailControlHost *this)
{
  int v2; // edi
  __int64 DisplayNode; // rax
  unsigned int v5; // [rsp+28h] [rbp-38h] BYREF
  __int128 v6; // [rsp+30h] [rbp-30h] BYREF
  _DWORD v7[4]; // [rsp+40h] [rbp-20h] BYREF

  v7[0] = 0;
  v7[1] = 0;
  v7[2] = *((_DWORD *)this + 54);
  v7[3] = *((_DWORD *)this + 55);
  v6 = 0LL;
  v2 = (*(__int64 (__fastcall **)(_QWORD, _DWORD *, __int128 *))(**((_QWORD **)this + 25) + 56LL))(
         *((_QWORD *)this + 25),
         v7,
         &v6);
  if ( v2 >= 0 )
  {
    *((_DWORD *)this + 56) = 1;
    v5 = 0;
    DirectUI::Element::StartDefer((__int64)this, (__int64)&v5);
    DirectUI::Element::SetWidth((__int64)this, (unsigned int)(DWORD2(v6) - v6));
    DirectUI::Element::SetHeight((__int64)this, (unsigned int)(HIDWORD(v6) - DWORD1(v6)));
    if ( v5 )
    {
      DirectUI::Element::EndDefer((__int64)this, v5);
      v5 = 0;
    }
    DisplayNode = DirectUI::Element::GetDisplayNode((__int64)this);
    InvalidateGadget(DisplayNode);
    *((_DWORD *)this + 56) = 0;
    if ( v5 )
    {
      DirectUI::Element::EndDefer((__int64)this, v5);
    }
  }
  return (unsigned int)v2;
}
