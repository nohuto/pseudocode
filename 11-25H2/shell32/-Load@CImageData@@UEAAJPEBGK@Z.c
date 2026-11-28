/*
 * XREFs of ?Load@CImageData@@UEAAJPEBGK@Z @ 0x1801910E0
 * Callers:
 *     <none>
 * Callees:
 *     ?StringCchCopyW@@YAJPEAG_KPEBG@Z @ 0x18001DAA0 (-StringCchCopyW@@YAJPEAG_KPEBG@Z.c)
 *     ??2@YAPEAX_K@Z @ 0x18006D5D0 (--2@YAPEAX_K@Z.c)
 *     ?_SetDecodeStream@CImageData@@AEAAJPEAVCDecodeStream@@@Z @ 0x180191184 (-_SetDecodeStream@CImageData@@AEAAJPEAVCDecodeStream@@@Z.c)
 */

__int64 __fastcall CImageData::Load(CImageData *this, char *a2)
{
  CImageData *v4; // rdi
  LPVOID v5; // rax
  struct CDecodeStream *v6; // r10

  if ( *((_DWORD *)this + 18) )
    return 2147680512LL;
  if ( !*(_WORD *)a2 )
    return 2147942487LL;
  v4 = (CImageData *)((char *)this - 8);
  v5 = operator new(0x238uLL);
  if ( v5 )
  {
    *((_QWORD *)v5 + 1) = 0LL;
    *(_QWORD *)v5 = &CDecodeStream::`vftable';
    *((_QWORD *)v5 + 2) = v4;
    *((_DWORD *)v5 + 6) = 1;
    *((_DWORD *)v5 + 140) = 1;
    StringCchCopyW((char *)v5 + 40, 260LL, a2);
  }
  else
  {
    v6 = 0LL;
  }
  return CImageData::_SetDecodeStream(v4, v6);
}
