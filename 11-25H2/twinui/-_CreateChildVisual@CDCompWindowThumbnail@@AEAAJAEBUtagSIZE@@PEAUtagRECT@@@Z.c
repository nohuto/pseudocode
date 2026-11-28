/*
 * XREFs of ?_CreateChildVisual@CDCompWindowThumbnail@@AEAAJAEBUtagSIZE@@PEAUtagRECT@@@Z @ 0x180045038
 * Callers:
 *     ?SourceSizeChanged@CDCompWindowThumbnail@@UEAAJPEAXAEBUtagSIZE@@AEBUtagRECT@@W4DCompThumbnailAnimation@@PEAUIUIAnimationStoryboardEventHandler2@@@Z @ 0x1801C7D30 (-SourceSizeChanged@CDCompWindowThumbnail@@UEAAJPEAXAEBUtagSIZE@@AEBUtagRECT@@W4DCompThumbnailAni.c)
 *     ?WindowChanged@CDCompWindowThumbnail@@UEAAJPEAUHWND__@@PEAUtagSIZE@@PEAUtagRECT@@@Z @ 0x1801C81B0 (-WindowChanged@CDCompWindowThumbnail@@UEAAJPEAUHWND__@@PEAUtagSIZE@@PEAUtagRECT@@@Z.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x18000D2E4 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     __security_check_cookie @ 0x180110C90 (__security_check_cookie.c)
 *     _guard_dispatch_icall$thunk$10345483385596137414 @ 0x1803C5010 (_guard_dispatch_icall$thunk$10345483385596137414.c)
 */

__int64 __fastcall CDCompWindowThumbnail::_CreateChildVisual(
        CDCompWindowThumbnail *this,
        const struct tagSIZE *a2,
        struct tagRECT *a3)
{
  _QWORD *v3; // rsi
  int v7; // ecx
  __int64 result; // rax
  __int128 v9; // xmm0
  _DWORD v10[5]; // [rsp+40h] [rbp-40h] BYREF
  __int128 v11; // [rsp+54h] [rbp-2Ch]
  char v12; // [rsp+64h] [rbp-1Ch]
  int v13; // [rsp+65h] [rbp-1Bh]
  BOOL v14; // [rsp+69h] [rbp-17h]

  v3 = (_QWORD *)((char *)this + 616);
  if ( *((_QWORD *)this + 77) )
  {
    (*(void (__fastcall **)(_QWORD))(**((_QWORD **)this + 57) + 136LL))(*((_QWORD *)this + 57));
    *v3 = 0LL;
  }
  if ( *((_QWORD *)this + 79) )
    (*(void (__fastcall **)(_QWORD))(**((_QWORD **)this + 18) + 136LL))(*((_QWORD *)this + 18));
  v7 = *((_DWORD *)this + 156);
  v10[1] = 0;
  v10[2] = 0;
  v10[0] = v7 | 9;
  v10[3] = a2->cx;
  v10[4] = a2->cy;
  v12 = 0;
  v13 = 1;
  v11 = 0LL;
  if ( a3 )
  {
    v9 = (__int128)*a3;
    v10[0] = v7 | 0xB;
    v11 = v9;
  }
  v14 = (v7 & 0x10) != 0;
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)this + 79);
  result = DwmpCreateSharedThumbnailVisual(
             *((_QWORD *)this + 76),
             *((_QWORD *)this + 75),
             2LL,
             v10,
             *((_QWORD *)this + 59),
             (char *)this + 632,
             v3);
  if ( (int)result >= 0 )
    return (*(__int64 (__fastcall **)(_QWORD, _QWORD, __int64, _QWORD))(**((_QWORD **)this + 18) + 128LL))(
             *((_QWORD *)this + 18),
             *((_QWORD *)this + 79),
             1LL,
             0LL);
  return result;
}
