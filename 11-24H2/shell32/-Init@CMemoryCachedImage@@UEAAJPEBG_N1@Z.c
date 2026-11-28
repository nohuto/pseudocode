/*
 * XREFs of ?Init@CMemoryCachedImage@@UEAAJPEBG_N1@Z @ 0x1801574D0
 * Callers:
 *     ?Init@CTranscodedImage@@UEAAJPEBG_N1@Z @ 0x18001C3F0 (-Init@CTranscodedImage@@UEAAJPEBG_N1@Z.c)
 *     ?InitFromCache@CTranscodedImage@@QEAAJXZ @ 0x1801F02E4 (-InitFromCache@CTranscodedImage@@QEAAJXZ.c)
 *     ?_CommitTranscodeResult@CTranscodedImage@@QEAAJAEBUAsyncTranscodeResult@1@@Z @ 0x1804F7800 (-_CommitTranscodeResult@CTranscodedImage@@QEAAJAEBUAsyncTranscodeResult@1@@Z.c)
 * Callees:
 *     StringCopyWorkerW @ 0x180020AD8 (StringCopyWorkerW.c)
 *     ?_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x1800557C4 (-_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?_ValidateImageFile@CMemoryCachedImage@@IEAAJPEBG@Z @ 0x1801575BC (-_ValidateImageFile@CMemoryCachedImage@@IEAAJPEBG@Z.c)
 *     ??$SafeRelease@VCAutoColorImageData@@@@YAXPEAPEAVCAutoColorImageData@@@Z @ 0x180157784 (--$SafeRelease@VCAutoColorImageData@@@@YAXPEAPEAVCAutoColorImageData@@@Z.c)
 *     _guard_dispatch_icall$thunk$10345483385596137414 @ 0x1805F7010 (_guard_dispatch_icall$thunk$10345483385596137414.c)
 */

__int64 __fastcall CMemoryCachedImage::Init(wchar_t *this, const unsigned __int16 *a2, size_t *a3, char a4)
{
  char v4; // bp
  __int64 v7; // rcx
  const unsigned __int16 *v8; // rax
  signed int v9; // ebx
  size_t v11; // [rsp+20h] [rbp-28h]
  wil::details::in1diag3 *retaddr; // [rsp+48h] [rbp+0h]

  v4 = (char)a3;
  if ( a2 )
  {
    v7 = 260LL;
    v8 = a2;
    do
    {
      if ( !*v8 )
        break;
      ++v8;
      --v7;
    }
    while ( v7 );
    v9 = v7 == 0 ? 0x80070057 : 0;
    if ( v7 )
    {
      if ( !a4 )
        goto LABEL_11;
      v9 = CMemoryCachedImage::_ValidateImageFile((CMemoryCachedImage *)this, a2);
      if ( v9 >= 0 )
        goto LABEL_11;
    }
  }
  else
  {
    v9 = -2147024809;
  }
  wil::details::in1diag3::_Log_Hr(
    retaddr,
    (void *)0x117,
    (int)"shell\\shell32\\unicpp\\wallpaperrenderer.cpp",
    (const char *)(unsigned int)v9);
  if ( v9 >= 0 )
  {
LABEL_11:
    StringCopyWorkerW(this + 20, 0x104uLL, a3, a2, v11);
    *((_BYTE *)this + 592) = 1;
    *((_BYTE *)this + 572) = 0;
    SafeRelease<CAutoColorImageData>(this + 292);
    return (unsigned int)v9;
  }
  if ( v4 )
    (*(void (__fastcall **)(wchar_t *))(*(_QWORD *)this + 8LL))(this);
  return (unsigned int)v9;
}
