/*
 * XREFs of ?CreateInstance@CPreviewWindowCreator@@SAJAEBU_GUID@@PEAPEAX@Z @ 0x1801C3540
 * Callers:
 *     CPreviewWindowCreator_CreateInstance @ 0x18043F2A0 (CPreviewWindowCreator_CreateInstance.c)
 * Callees:
 *     ??2@YAPEAX_K@Z @ 0x18006D5D0 (--2@YAPEAX_K@Z.c)
 *     ResultFromKnownLastError @ 0x1800B27E8 (ResultFromKnownLastError.c)
 *     ?Release@CPreviewWindowCreator@@UEAAKXZ @ 0x1801C3760 (-Release@CPreviewWindowCreator@@UEAAKXZ.c)
 *     __security_check_cookie @ 0x180232D10 (__security_check_cookie.c)
 *     memset_0 @ 0x180234148 (memset_0.c)
 *     ??0CPreviewWindowCreator@@AEAA@XZ @ 0x18043E3E8 (--0CPreviewWindowCreator@@AEAA@XZ.c)
 */

__int64 __fastcall CPreviewWindowCreator::CreateInstance(IID *riid, void **ppv)
{
  unsigned int v4; // ebx
  CPreviewWindowCreator *v5; // rax
  CPreviewWindowCreator *v6; // rdi
  HWND Window; // rax
  HWND v8; // rax
  HRESULT Error; // eax
  WNDCLASSEXW v11; // [rsp+70h] [rbp-29h] BYREF

  *ppv = 0LL;
  v4 = -2147024882;
  v5 = (CPreviewWindowCreator *)operator new(0x20uLL);
  if ( v5 )
  {
    v6 = CPreviewWindowCreator::CPreviewWindowCreator(v5);
    if ( v6 )
    {
      memset_0(&v11, 0, sizeof(v11));
      v11.hInstance = g_hinst;
      v11.lpfnWndProc = (WNDPROC)DefWindowProcW;
      v11.cbSize = 80;
      v11.style = 0x4000;
      v11.lpszClassName = L"Shell Preview Extension Temporary Parent";
      RegisterClassExW(&v11);
      Window = CreateWindowExW(
                 4u,
                 L"Shell Preview Extension Temporary Parent",
                 0LL,
                 0,
                 0,
                 0,
                 0,
                 0,
                 0LL,
                 0LL,
                 g_hinst,
                 0LL);
      *((_QWORD *)v6 + 3) = Window;
      if ( !Window )
        goto LABEL_6;
      memset_0(&v11, 0, sizeof(v11));
      v11.hInstance = g_hinst;
      v11.lpfnWndProc = (WNDPROC)DefWindowProcW;
      v11.cbSize = 80;
      v11.style = 0x4000;
      v11.lpszClassName = L"Shell Preview Extension Host Previewer";
      v11.hbrBackground = (HBRUSH)6;
      RegisterClassExW(&v11);
      v8 = CreateWindowExW(
             4u,
             L"Shell Preview Extension Host Previewer",
             0LL,
             0x52000000u,
             0,
             0,
             0,
             0,
             *((HWND *)v6 + 3),
             0LL,
             g_hinst,
             0LL);
      *((_QWORD *)v6 + 2) = v8;
      if ( v8 )
        Error = QISearch(v6, &stru_180627770, riid, ppv);
      else
LABEL_6:
        Error = ResultFromKnownLastError();
      v4 = Error;
      CPreviewWindowCreator::Release(v6);
    }
  }
  return v4;
}
