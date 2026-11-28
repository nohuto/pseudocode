/*
 * XREFs of ??$make_shared@USharedPaintingState@@$$V@std@@YA?AV?$shared_ptr@USharedPaintingState@@@0@XZ @ 0x18021B940
 * Callers:
 *     ??$make_self@VWallpaper2@@AEAPEAUHWND__@@@winrt@@YA?AU?$com_ptr@VWallpaper2@@@0@AEAPEAUHWND__@@@Z @ 0x1804F901C (--$make_self@VWallpaper2@@AEAPEAUHWND__@@@winrt@@YA-AU-$com_ptr@VWallpaper2@@@0@AEAPEAUHWND__@@@.c)
 * Callees:
 *     ??2@YAPEAX_K@Z @ 0x18006D5D0 (--2@YAPEAX_K@Z.c)
 *     memset_0 @ 0x180234148 (memset_0.c)
 */

_QWORD *__fastcall std::make_shared<SharedPaintingState,>(_QWORD *a1)
{
  _DWORD *v2; // rax
  _DWORD *v3; // rdi
  _QWORD *result; // rax

  v2 = operator new(0x70uLL);
  v3 = v2;
  if ( v2 )
  {
    *(_OWORD *)v2 = 0LL;
    v2[2] = 1;
    v2[3] = 1;
    *(_QWORD *)v2 = &std::_Ref_count_obj2<SharedPaintingState>::`vftable';
    memset_0(v2 + 4, 0, 0x60uLL);
    v3[4] = 0;
    *((_QWORD *)v3 + 3) = 0LL;
    *((_QWORD *)v3 + 4) = 0LL;
    *((_QWORD *)v3 + 5) = 0LL;
    *((_QWORD *)v3 + 6) = 0LL;
    *((_BYTE *)v3 + 56) = 0;
    *((_QWORD *)v3 + 8) = 0LL;
    *((_QWORD *)v3 + 9) = 0LL;
    *((_BYTE *)v3 + 80) = 0;
    *(_OWORD *)(v3 + 21) = 0LL;
    v3[25] = 0;
    *((_BYTE *)v3 + 104) = 0;
  }
  else
  {
    v3 = 0LL;
  }
  *a1 = v3 + 4;
  result = a1;
  a1[1] = v3;
  return result;
}
