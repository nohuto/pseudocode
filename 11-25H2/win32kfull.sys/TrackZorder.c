/*
 * XREFs of ?TrackZorder@@YAPEAUtagWND@@PEAUtagWINDOWPOS@@PEAU1@11PEAPEAUHWND__@@2@Z
 * Callers:
 *     ?ZOrderByOwner@@YAPEAUtagSMWP@@PEAU1@@Z
 * Callees:
 *     ?TrackBackground@@YAHPEAUtagWINDOWPOS@@PEAUtagWND@@1111@Z
 */

struct tagWND *__fastcall TrackZorder(
        struct tagWINDOWPOS *a1,
        struct tagWND *a2,
        HWND *a3,
        struct tagWND *a4,
        HWND *a5,
        HWND *a6)
{
  struct tagWND *result; // rax
  struct tagWND *v12; // rdi
  struct tagWND *v13; // rax

  result = (struct tagWND *)_HMObjectFromHandle((__int64)a1->hwnd);
  v12 = result;
  if ( result )
  {
    if ( *a6 )
    {
      v13 = (struct tagWND *)_HMObjectFromHandle((__int64)*a6);
    }
    else
    {
      v13 = 0LL;
    }
    if ( (unsigned int)TrackBackground(a1, v12, a2, a3, a4, v13) )
    {
      *a6 = a1->hwnd;
    }
    else
    {
      if ( ((*(_BYTE *)(*((_QWORD *)v12 + 5) + 19LL) & 4 ^ (*(unsigned __int8 *)(*((_QWORD *)v12 + 5) + 24LL) >> 1) & 4) & 0xFFFFFFFC) == 0 )
      {
        a5 = a6;
      }
      if ( *a5 )
      {
        a1->hwndInsertAfter = *a5;
      }
      *a5 = a1->hwnd;
    }
    return v12;
  }
  return result;
}
