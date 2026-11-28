/*
 * XREFs of ?SetMaxSize@CThumbnailControlHost@@QEAAJUtagSIZE@@PEAPEAUIFrameWorkItem@@@Z @ 0x1801A6F80
 * Callers:
 *     ?_FetchThumbnail@CPreviewThumbnailInner@@AEAAJPEAVCThumbnailControlHost@@UtagSIZE@@@Z @ 0x1801A6E20 (-_FetchThumbnail@CPreviewThumbnailInner@@AEAAJPEAVCThumbnailControlHost@@UtagSIZE@@@Z.c)
 * Callees:
 *     ??2@YAPEAX_K@Z @ 0x18003EA70 (--2@YAPEAX_K@Z.c)
 *     ?_EnsureItemThumbnail@CThumbnailControlHost@@IEAAJXZ @ 0x180232D70 (-_EnsureItemThumbnail@CThumbnailControlHost@@IEAAJXZ.c)
 *     ??0CThumbnailControlCallback@@QEAA@XZ @ 0x18034E18C (--0CThumbnailControlCallback@@QEAA@XZ.c)
 *     _guard_dispatch_icall$thunk$10345483385596137414 @ 0x1805F7010 (_guard_dispatch_icall$thunk$10345483385596137414.c)
 */

__int64 __fastcall CThumbnailControlHost::SetMaxSize(
        CThumbnailControlHost *this,
        struct tagSIZE a2,
        struct IFrameWorkItem **a3)
{
  __int64 result; // rax
  CThumbnailControlCallback *v7; // rax
  CThumbnailControlCallback *v8; // rax
  unsigned int cy; // [rsp+4Ch] [rbp+14h]

  cy = a2.cy;
  *a3 = 0LL;
  result = 1LL;
  if ( !*((_DWORD *)this + 56) )
  {
    result = CThumbnailControlHost::_EnsureItemThumbnail(this);
    if ( (int)result >= 0 )
    {
      if ( *((_QWORD *)this + 26) )
        goto LABEL_7;
      v7 = (CThumbnailControlCallback *)operator new(0x18uLL);
      if ( v7 )
      {
        v8 = CThumbnailControlCallback::CThumbnailControlCallback(v7);
        *((_QWORD *)this + 26) = v8;
        if ( v8 )
        {
          *((_QWORD *)v8 + 2) = this;
LABEL_7:
          result = (*(__int64 (__fastcall **)(_QWORD, _QWORD, _QWORD, _QWORD, struct IFrameWorkItem **))(**((_QWORD **)this + 25) + 48LL))(
                     *((_QWORD *)this + 25),
                     (unsigned int)a2.cx,
                     cy,
                     *((_QWORD *)this + 26),
                     a3);
          if ( (int)result >= 0 )
            *((struct tagSIZE *)this + 27) = a2;
          return result;
        }
      }
      else
      {
        *((_QWORD *)this + 26) = 0LL;
      }
      return 2147942414LL;
    }
  }
  return result;
}
