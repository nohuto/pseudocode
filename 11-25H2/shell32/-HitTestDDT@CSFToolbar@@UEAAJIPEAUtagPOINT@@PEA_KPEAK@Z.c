/*
 * XREFs of ?HitTestDDT@CSFToolbar@@UEAAJIPEAUtagPOINT@@PEA_KPEAK@Z @ 0x180581B30
 * Callers:
 *     <none>
 * Callees:
 *     __security_check_cookie @ 0x180232D10 (__security_check_cookie.c)
 *     _guard_dispatch_icall$thunk$10345483385596137414 @ 0x18060E010 (_guard_dispatch_icall$thunk$10345483385596137414.c)
 */

__int64 __fastcall CSFToolbar::HitTestDDT(
        CSFToolbar *this,
        int a2,
        struct tagPOINT *a3,
        unsigned __int64 *a4,
        unsigned int *a5)
{
  int v8; // edx
  int v10; // edi
  int v11; // esi
  HWND v12; // rcx
  bool v13; // zf
  LPARAM lParam; // [rsp+20h] [rbp-20h] BYREF
  tagRECT Rect; // [rsp+28h] [rbp-18h] BYREF

  lParam = 0LL;
  if ( a2 )
  {
    v8 = a2 - 1;
    if ( v8 )
    {
      if ( v8 != 1 )
        return 2147942487LL;
      v10 = -32767;
      lParam = 4294934529LL;
      goto LABEL_17;
    }
    v10 = -32767;
    v11 = -32767;
    *a5 = ((*((int *)this + 63) >> 31) & 0xFFFFFFFE) + 2;
    if ( (unsigned int)SendMessageW(*((HWND *)this + 28), 0x451u, (WPARAM)a3, (LPARAM)&lParam) )
      goto LABEL_15;
    if ( (lParam & 0x200000000LL) == 0 )
    {
      v11 = lParam;
      v13 = (_DWORD)lParam == *((_DWORD *)this + 63);
      LODWORD(lParam) = -32767;
      if ( v13 )
        v11 = -32768;
      *a5 = 0;
      goto LABEL_16;
    }
    v12 = (HWND)*((_QWORD *)this + 28);
    Rect = 0LL;
    GetClientRect(v12, &Rect);
    if ( PtInRect(&Rect, *a3) )
    {
LABEL_15:
      v10 = lParam;
    }
    else
    {
      if ( !(*(unsigned int (__fastcall **)(char *))(*((_QWORD *)this - 2) + 144LL))((char *)this - 16) )
      {
        *a5 = 0;
        v11 = -32765;
      }
      v10 = -1;
      LODWORD(lParam) = -1;
    }
LABEL_16:
    *a4 = v11;
LABEL_17:
    if ( __PAIR64__(HIDWORD(lParam), v10) != *(_QWORD *)((char *)this + 244) )
    {
      if ( a3 )
        *(_QWORD *)((char *)this + 244) = lParam;
      if ( (*((_BYTE *)this + 352) & 0x20) != 0 || *((int *)this + 63) >= 0 )
        SendMessageW(*((HWND *)this + 28), 0x450u, 0LL, (LPARAM)&lParam);
    }
  }
  return 0LL;
}
