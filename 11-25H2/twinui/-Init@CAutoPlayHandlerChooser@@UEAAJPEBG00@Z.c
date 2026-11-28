/*
 * XREFs of ?Init@CAutoPlayHandlerChooser@@UEAAJPEBG00@Z @ 0x180075F40
 * Callers:
 *     ?InitNoContentAutoplay@CAutoplayDialog@@UEAAJPEAUIAutoPlayDeviceDataManager@@AEBU_GUID@@PEBGKH222@Z @ 0x1801039D0 (-InitNoContentAutoplay@CAutoplayDialog@@UEAAJPEAUIAutoPlayDeviceDataManager@@AEBU_GUID@@PEBGKH22.c)
 *     ?InitDirectAutoPlay@CAutoplayDialog@@UEAAJPEAUIAutoPlayDeviceDataManager@@PEBGPEAUHWND__@@@Z @ 0x18016DAE0 (-InitDirectAutoPlay@CAutoplayDialog@@UEAAJPEAUIAutoPlayDeviceDataManager@@PEBGPEAUHWND__@@@Z.c)
 *     ?InitVolumeAutoplay@CAutoplayDialog@@UEAAJPEAUIAutoPlayDeviceDataManager@@PEBG1KKK11H11PEAUHWND__@@@Z @ 0x18016DCB0 (-InitVolumeAutoplay@CAutoplayDialog@@UEAAJPEAUIAutoPlayDeviceDataManager@@PEBG1KKK11H11PEAUHWND_.c)
 * Callees:
 *     ??$_AllocString@VCTCoAllocPolicy@@@@YAJPEAXKPEBGPEAPEAG@Z @ 0x1800760D0 (--$_AllocString@VCTCoAllocPolicy@@@@YAJPEAXKPEBGPEAPEAG@Z.c)
 *     memset_0 @ 0x180111CBC (memset_0.c)
 */

__int64 __fastcall CAutoPlayHandlerChooser::Init(
        CAutoPlayHandlerChooser *this,
        const unsigned __int16 *a2,
        const WCHAR *a3,
        const unsigned __int16 *a4)
{
  __int64 result; // rax
  unsigned __int64 v8; // rdi
  unsigned __int64 v9; // rbx
  const WCHAR *v10; // r9
  __int64 v11; // rdx
  __int64 v12; // r10
  signed __int64 v13; // r9
  _WORD *v14; // r11
  __int16 v15; // ax
  _WORD *v16; // rcx
  _WORD *v17; // rax
  __int64 v18; // rax
  unsigned __int64 v19; // r8
  unsigned __int64 v20; // r8
  _WORD *v21; // rax

  if ( !a2 || (result = _AllocString<CTCoAllocPolicy>(this, a2, a2, (char *)this + 248), (int)result >= 0) )
  {
    v8 = -1LL;
    do
      ++v8;
    while ( a3[v8] );
    v9 = v8 + 1;
    *((_QWORD *)this + 39) = 0LL;
    if ( v8 + 1 < v8 )
      return 2147942934LL;
    *((_QWORD *)this + 39) = 0LL;
    if ( !is_mul_ok(v9, 2uLL) )
      return 2147942934LL;
    v21 = CoTaskMemAlloc(2 * v9);
    *((_QWORD *)this + 39) = v21;
    v16 = v21;
    if ( !v21 )
      return 2147942414LL;
    if ( v9 > 0x7FFFFFFF )
      goto LABEL_23;
    if ( v8 < 0x7FFFFFFF )
    {
      v10 = &pszDefault;
      if ( a3 )
        v10 = a3;
      v11 = (v8 & ((unsigned __int128)-(__int128)(unsigned __int64)a3 >> 64)) - v9;
      v12 = 0LL;
      v13 = (char *)v10 - (char *)v21;
      v14 = v21;
      do
      {
        if ( !(v11 + v9) )
          break;
        v15 = *(_WORD *)((char *)v16 + v13);
        if ( !v15 )
          break;
        *v16 = v15;
        ++v12;
        ++v16;
        --v9;
      }
      while ( v9 );
      v17 = v16 - 1;
      if ( v9 )
        v17 = v16;
      *v17 = 0;
      v18 = v12 - 1;
      if ( v9 )
        v18 = v12;
      v19 = v8 + 1 - v18;
      if ( v9 && v19 > 1 )
      {
        v20 = 2 * v19;
        if ( v20 > 2 )
          memset_0(&v14[v18 + 1], 0, v20 - 2);
      }
      return _AllocString<CTCoAllocPolicy>(v16, v11, a4, (char *)this + 304);
    }
    if ( v8 != -1LL )
LABEL_23:
      *v21 = 0;
    return _AllocString<CTCoAllocPolicy>(v16, v11, a4, (char *)this + 304);
  }
  return result;
}
