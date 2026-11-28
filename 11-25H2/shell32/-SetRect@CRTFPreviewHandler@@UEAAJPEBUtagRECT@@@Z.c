/*
 * XREFs of ?SetRect@CRTFPreviewHandler@@UEAAJPEBUtagRECT@@@Z @ 0x180436AD0
 * Callers:
 *     <none>
 * Callees:
 *     ?SHLogicalToPhysicalDPI@@YAXPEAUHWND__@@PEAH1@Z @ 0x18005DBD0 (-SHLogicalToPhysicalDPI@@YAXPEAUHWND__@@PEAH1@Z.c)
 */

__int64 __fastcall CRTFPreviewHandler::SetRect(CRTFPreviewHandler *this, const struct tagRECT *a2)
{
  HWND v3; // rcx
  int cy; // esi
  int v5; // edi
  HWND v6; // rcx
  int v7; // ebx
  int v9; // [rsp+50h] [rbp+8h] BYREF

  *(struct tagRECT *)((char *)this + 72) = *a2;
  v3 = (HWND)*((_QWORD *)this + 8);
  if ( v3 )
  {
    cy = *((_DWORD *)this + 21) - *((_DWORD *)this + 19);
    v9 = 4;
    SHLogicalToPhysicalDPI(v3, &v9, 0LL);
    v5 = *((_DWORD *)this + 20) - *((_DWORD *)this + 18) - v9;
    v6 = (HWND)*((_QWORD *)this + 8);
    v7 = *((_DWORD *)this + 19);
    v9 = 4;
    SHLogicalToPhysicalDPI(v6, &v9, 0LL);
    SetWindowPos(*((HWND *)this + 8), 0LL, *((_DWORD *)this + 18) + v9, v7, v5, cy, 0x14u);
  }
  return 0LL;
}
