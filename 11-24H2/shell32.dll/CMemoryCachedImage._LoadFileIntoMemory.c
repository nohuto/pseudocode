/*
 * XREFs of ?_LoadFileIntoMemory@CMemoryCachedImage@@IEAAJPEBGPEAX@Z
 * Callers:
 *     ?_CreateImageResources@CMemoryCachedImage@@IEAAJPEAX@Z
 * Callees:
 *     ?_Log_GetLastError@in1diag3@details@wil@@YAXPEAXIPEBD@Z
 *     ?_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z
 *     __security_check_cookie
 *     _guard_dispatch_icall$thunk$10345483385596137414
 *     PrefetchFile
 */

__int64 __fastcall CMemoryCachedImage::_LoadFileIntoMemory(
        CMemoryCachedImage *this,
        const unsigned __int16 *a2,
        void *a3)
{
  HRESULT v5; // eax
  unsigned int v6; // ebx
  HGLOBAL v7; // rax
  const char *v8; // r9
  __int64 v9; // rdx
  HRESULT StreamOnHGlobal; // eax
  __int64 v12; // rdx
  IStream *ppstm; // [rsp+30h] [rbp-28h] BYREF
  int v14; // [rsp+38h] [rbp-20h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+58h] [rbp+0h]

  PrefetchFile(a2, *((unsigned int *)this + 142));
  ppstm = 0LL;
  v5 = SHCreateStreamOnFileEx(a2, 0, 0x80u, 0, 0LL, &ppstm);
  v6 = v5;
  if ( v5 < 0 )
  {
    wil::details::in1diag3::_Log_Hr(
      retaddr,
      587LL,
      (__int64)"shell\\shell32\\unicpp\\wallpaperrenderer.cpp",
      (const char *)(unsigned int)v5);
    return v6;
  }
  v7 = GlobalAlloc(0, *((unsigned int *)this + 142));
  *((_QWORD *)this + 72) = v7;
  if ( !v7 )
  {
    wil::details::in1diag3::_Log_GetLastError(
      retaddr,
      (void *)0x24E,
      (__int64)"shell\\shell32\\unicpp\\wallpaperrenderer.cpp",
      v8);
  }
  v9 = *((_QWORD *)this + 72);
  v6 = -2147024882;
  if ( v9 )
  {
    v14 = 0;
    StreamOnHGlobal = ((__int64 (__fastcall *)(IStream *, __int64, _QWORD, int *))ppstm->lpVtbl->Read)(
                        ppstm,
                        v9,
                        *((unsigned int *)this + 142),
                        &v14);
    if ( StreamOnHGlobal < 0 )
    {
      v12 = 595LL;
    }
    else
    {
      if ( v14 != *((_DWORD *)this + 142) )
      {
LABEL_7:
        GlobalFree(*((HGLOBAL *)this + 72));
        *((_QWORD *)this + 72) = 0LL;
        goto LABEL_8;
      }
      StreamOnHGlobal = CreateStreamOnHGlobal(*((HGLOBAL *)this + 72), 1, (LPSTREAM *)this + 1);
      v6 = StreamOnHGlobal;
      if ( StreamOnHGlobal >= 0 )
      {
        goto LABEL_8;
      }
      v12 = 597LL;
    }
    wil::details::in1diag3::_Log_Hr(
      retaddr,
      v12,
      (__int64)"shell\\shell32\\unicpp\\wallpaperrenderer.cpp",
      (const char *)(unsigned int)StreamOnHGlobal);
    goto LABEL_7;
  }
LABEL_8:
  if ( !*((_QWORD *)this + 1) )
  {
    v6 = -2147467259;
  }
  ((void (*)(void))ppstm->lpVtbl->Release)();
  return v6;
}
