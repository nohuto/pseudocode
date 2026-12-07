/*
 * XREFs of ?VisualSetBlurredWallpaperSurface@CChannel@@UEAAJIIPEBUtagRECT@@@Z
 * Callers:
 *     <none>
 * Callees:
 *     ?CheckHandle@CChannel@@AEAAXIW4MIL_RESOURCE_TYPE@@@Z
 *     ?CheckOptionalHandle@CChannel@@AEAAXIW4MIL_RESOURCE_TYPE@@@Z
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z
 *     ?SendCommand@CChannel@@QEAAJPEAXI@Z
 *     _guard_dispatch_icall$thunk$10345483385596137414
 */

__int64 __fastcall CChannel::VisualSetBlurredWallpaperSurface(
        CChannel *this,
        unsigned int a2,
        unsigned int a3,
        const struct tagRECT *a4)
{
  __int64 v4; // rdi
  int v9; // eax
  unsigned int v10; // ebx
  int v11; // eax
  int v13[10]; // [rsp+20h] [rbp-28h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+48h] [rbp+0h]

  v4 = *((_QWORD *)this + 8);
  (*(void (__fastcall **)(__int64))(*(_QWORD *)v4 + 56LL))(v4);
  CChannel::CheckHandle((__int64)this, a2, 180);
  CChannel::CheckOptionalHandle((__int64)this, a3, 186);
  v13[0] = 400;
  v13[1] = a2;
  v13[2] = a3;
  v9 = CChannel::SendCommand((void ***)this, v13, 0xCu);
  v10 = v9;
  if ( v9 < 0 )
  {
    wil::details::in1diag3::Return_Hr(
      retaddr,
      1049LL,
      (__int64)"onecoreuap\\windows\\dwm\\dwmcore\\engine\\global\\channel.cpp",
      (const char *)(unsigned int)v9);
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v4 + 80LL))(v4);
  }
  else
  {
    v13[0] = 401;
    memset(&v13[1], 0, 20);
    v13[1] = a2;
    if ( a4 )
    {
      *(struct tagRECT *)&v13[2] = *a4;
    }
    v11 = CChannel::SendCommand((void ***)this, v13, 0x18u);
    v10 = v11;
    if ( v11 >= 0 )
    {
      (*(void (__fastcall **)(__int64))(*(_QWORD *)v4 + 80LL))(v4);
      return 0LL;
    }
    wil::details::in1diag3::Return_Hr(
      retaddr,
      1061LL,
      (__int64)"onecoreuap\\windows\\dwm\\dwmcore\\engine\\global\\channel.cpp",
      (const char *)(unsigned int)v11);
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v4 + 80LL))(v4);
  }
  return v10;
}
