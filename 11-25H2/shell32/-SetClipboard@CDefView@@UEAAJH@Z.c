/*
 * XREFs of ?SetClipboard@CDefView@@UEAAJH@Z @ 0x1802EF330
 * Callers:
 *     <none>
 * Callees:
 *     _guard_dispatch_icall$thunk$10345483385596137414 @ 0x18060E010 (_guard_dispatch_icall$thunk$10345483385596137414.c)
 */

__int64 __fastcall CDefView::SetClipboard(CDefView *this, int a2)
{
  __int64 v3; // rcx
  HWND v4; // rax

  if ( a2 && (*((_BYTE *)this + 864) & 8) == 0 )
  {
    v3 = *((_QWORD *)this + 159);
    if ( v3 && !(*(unsigned int (__fastcall **)(__int64, __int64))(*(_QWORD *)v3 + 352LL))(v3, 1LL) )
      *((_DWORD *)this + 216) |= 4u;
    if ( (*((_BYTE *)this + 864) & 4) != 0 )
    {
      v4 = SetClipboardViewer(*((HWND *)this + 87));
      *((_DWORD *)this + 216) |= 8u;
      *((_QWORD *)this + 112) = v4;
    }
  }
  return 0LL;
}
