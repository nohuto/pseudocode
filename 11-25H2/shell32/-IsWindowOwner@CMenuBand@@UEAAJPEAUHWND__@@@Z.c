/*
 * XREFs of ?IsWindowOwner@CMenuBand@@UEAAJPEAUHWND__@@@Z @ 0x1801A3F00
 * Callers:
 *     ?_GetWindowOwnerPtr@CMBMsgFilter@@QEAAPEAVCMenuBand@@PEAUHWND__@@@Z @ 0x180567B3C (-_GetWindowOwnerPtr@CMBMsgFilter@@QEAAPEAVCMenuBand@@PEAUHWND__@@@Z.c)
 * Callees:
 *     _guard_dispatch_icall$thunk$10345483385596137414 @ 0x18060E010 (_guard_dispatch_icall$thunk$10345483385596137414.c)
 */

__int64 __fastcall CMenuBand::IsWindowOwner(CMenuBand *this, HWND a2)
{
  unsigned int v3; // ebx
  __int64 v4; // rcx
  __int64 v6; // rcx
  __int64 result; // rax

  v3 = 0;
  v4 = *((_QWORD *)this + 11);
  if ( !v4 || (result = (*(__int64 (__fastcall **)(__int64))(*(_QWORD *)v4 + 32LL))(v4), (_DWORD)result) )
  {
    v6 = *((_QWORD *)this + 10);
    if ( v6 )
    {
      LOBYTE(v3) = (*(unsigned int (__fastcall **)(__int64, HWND))(*(_QWORD *)v6 + 32LL))(v6, a2) != 0;
      return v3;
    }
    else
    {
      return 1LL;
    }
  }
  return result;
}
