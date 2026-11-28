/*
 * XREFs of ?WindowSized@CPreviewHost@@UEAAJXZ @ 0x180490EF0
 * Callers:
 *     <none>
 * Callees:
 *     DPA_GetPtr @ 0x18006F24C (DPA_GetPtr.c)
 *     ResultFromKnownLastError @ 0x1800B27E8 (ResultFromKnownLastError.c)
 *     ?_PostMessageToBGThread@CRichPreviewThreadData@@AEBAJI_K_J@Z @ 0x18022D3B8 (-_PostMessageToBGThread@CRichPreviewThreadData@@AEBAJI_K_J@Z.c)
 *     __security_check_cookie @ 0x180232D10 (__security_check_cookie.c)
 */

__int64 __fastcall CPreviewHost::WindowSized(CPreviewHost *this)
{
  HWND v2; // rcx
  unsigned int v3; // ebx
  int i; // edi
  struct _DPA *v5; // rcx
  int v6; // eax
  CRichPreviewThreadData *Ptr; // rax
  tagRECT v9; // [rsp+20h] [rbp-28h] BYREF

  v2 = (HWND)*((_QWORD *)this + 9);
  v9 = 0LL;
  v3 = 0;
  if ( GetClientRect(v2, &v9) )
  {
    for ( i = 0; ; ++i )
    {
      v5 = (struct _DPA *)*((_QWORD *)this + 7);
      if ( v5 )
      {
        v6 = *(_DWORD *)v5;
      }
      else
      {
        v6 = 0;
        v5 = 0LL;
      }
      if ( i >= v6 )
        break;
      if ( DPA_GetPtr(v5, i) )
      {
        Ptr = (CRichPreviewThreadData *)DPA_GetPtr(*((HDPA *)this + 7), i);
        CRichPreviewThreadData::_PostMessageToBGThread(Ptr, 0x405u, 0LL, 0LL);
      }
    }
  }
  else
  {
    return (unsigned int)ResultFromKnownLastError();
  }
  return v3;
}
