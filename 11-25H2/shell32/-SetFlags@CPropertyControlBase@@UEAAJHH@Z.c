/*
 * XREFs of ?SetFlags@CPropertyControlBase@@UEAAJHH@Z @ 0x180141630
 * Callers:
 *     ?SetFlags@CPropertyControlBase@@W7EAAJHH@Z @ 0x180415AA0 (-SetFlags@CPropertyControlBase@@W7EAAJHH@Z.c)
 *     ?SetFlags@CStaticPropertyControl@@UEAAJHH@Z @ 0x1804268A0 (-SetFlags@CStaticPropertyControl@@UEAAJHH@Z.c)
 * Callees:
 *     _guard_dispatch_icall$thunk$10345483385596137414 @ 0x18060E010 (_guard_dispatch_icall$thunk$10345483385596137414.c)
 */

__int64 __fastcall CPropertyControlBase::SetFlags(CPropertyControlBase *this, int a2, int a3)
{
  int v3; // edi
  unsigned int v5; // ebx
  __int16 v6; // di
  HWND v7; // rcx

  v3 = *((_DWORD *)this + 20);
  v5 = a3 & a2 | v3 & ~a3;
  *((_DWORD *)this + 20) = v5;
  v6 = v5 ^ v3;
  v7 = (HWND)*((_QWORD *)this + 6);
  if ( v7 )
  {
    if ( (v6 & 1) != 0 )
      ShowWindow(v7, (v5 & 1) != 0 ? 5 : 0);
    if ( (v6 & 0x6F2) != 0 )
      InvalidateRect(*((HWND *)this + 6), 0LL, 1);
  }
  if ( (v6 & 2) != 0 )
    (*(void (__fastcall **)(char *, _QWORD))(*((_QWORD *)this - 8) + 216LL))((char *)this - 64, (v5 >> 1) & 1);
  return 0LL;
}
