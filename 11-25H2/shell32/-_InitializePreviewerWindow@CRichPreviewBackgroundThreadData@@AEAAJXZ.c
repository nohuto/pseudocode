/*
 * XREFs of ?_InitializePreviewerWindow@CRichPreviewBackgroundThreadData@@AEAAJXZ @ 0x1804920AC
 * Callers:
 *     ?CreateInstance@CRichPreviewBackgroundThreadData@@SAJPEAVCRichPreviewThreadParams@@PEAPEAV1@@Z @ 0x18049133C (-CreateInstance@CRichPreviewBackgroundThreadData@@SAJPEAVCRichPreviewThreadParams@@PEAPEAV1@@Z.c)
 * Callees:
 *     ResultFromKnownLastError @ 0x1800B27E8 (ResultFromKnownLastError.c)
 *     __security_check_cookie @ 0x180232D10 (__security_check_cookie.c)
 *     SetThreadIL @ 0x18058B4CC (SetThreadIL.c)
 *     _guard_dispatch_icall$thunk$10345483385596137414 @ 0x18060E010 (_guard_dispatch_icall$thunk$10345483385596137414.c)
 */

__int64 __fastcall CRichPreviewBackgroundThreadData::_InitializePreviewerWindow(CRichPreviewBackgroundThreadData *this)
{
  HANDLE CurrentThread; // rax
  HRESULT Instance; // ebx
  __int64 v4; // rcx
  HWND v5; // rcx
  HWND hWndChild; // [rsp+30h] [rbp-20h] BYREF
  tagRECT Rect; // [rsp+38h] [rbp-18h] BYREF

  if ( ImpersonateSelf(SecurityImpersonation) )
  {
    CurrentThread = GetCurrentThread();
    Instance = SetThreadIL(CurrentThread);
    if ( Instance >= 0 )
    {
      Instance = CoCreateInstance(
                   &CLSID_PreviewWindowCreator,
                   0LL,
                   0x100004u,
                   &GUID_00000114_0000_0000_c000_000000000046,
                   (LPVOID *)this + 5);
      if ( Instance >= 0 )
      {
        v4 = *((_QWORD *)this + 5);
        hWndChild = 0LL;
        Instance = (*(__int64 (__fastcall **)(__int64, HWND *))(*(_QWORD *)v4 + 24LL))(v4, &hWndChild);
        if ( Instance >= 0 )
        {
          v5 = (HWND)*((_QWORD *)this + 4);
          Rect = 0LL;
          if ( GetClientRect(v5, &Rect) && SetParent(hWndChild, *((HWND *)this + 4)) )
          {
            MoveWindow(hWndChild, 0, 0, Rect.right - Rect.left, Rect.bottom - Rect.top, 1);
            ShowWindow(hWndChild, 5);
            Instance = 0;
            *((_QWORD *)this + 6) = hWndChild;
          }
          else
          {
            Instance = ResultFromKnownLastError();
          }
        }
      }
    }
    RevertToSelf();
  }
  else
  {
    return (unsigned int)ResultFromKnownLastError();
  }
  return (unsigned int)Instance;
}
