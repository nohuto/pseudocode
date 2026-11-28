/*
 * XREFs of ?v_ExpandNow@CMVPEditControl@@EEAAXPEAUHWND__@@H@Z @ 0x180420F60
 * Callers:
 *     <none>
 * Callees:
 *     _guard_dispatch_icall$thunk$10345483385596137414 @ 0x18060E010 (_guard_dispatch_icall$thunk$10345483385596137414.c)
 */

void __fastcall CMVPEditControl::v_ExpandNow(CMVPEditControl *this, HWND a2, int a3)
{
  unsigned int v4; // ecx
  char v5; // al
  __int64 v6; // rcx

  v4 = *((unsigned __int8 *)this + 697);
  if ( ((v4 >> 1) & 1) != (a3 != 0) )
  {
    v5 = v4 & 0xFD | (a3 != 0 ? 2 : 0);
    v6 = *((_QWORD *)this + 10);
    *((_BYTE *)this + 697) = v5;
    if ( v6 )
    {
      *((_BYTE *)this + 696) |= 0x10u;
      (*(void (__fastcall **)(__int64))(*(_QWORD *)v6 + 56LL))(v6);
      if ( (*((_BYTE *)this + 697) & 2) != 0 )
      {
        PostMessageW(
          *((HWND *)this + 43),
          0x401u,
          *((_DWORD *)this + 166) - *((_DWORD *)this + 164),
          *((_DWORD *)this + 167) - *((_DWORD *)this + 165));
      }
      else
      {
        SendMessageW(*((HWND *)this + 44), 0x460u, 1uLL, 0LL);
        SendMessageW(*((HWND *)this + 44), 0xB7u, 0LL, 0LL);
      }
      *((_BYTE *)this + 696) &= ~0x10u;
    }
  }
}
