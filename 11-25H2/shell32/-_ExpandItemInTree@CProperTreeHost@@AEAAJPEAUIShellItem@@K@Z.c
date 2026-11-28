/*
 * XREFs of ?_ExpandItemInTree@CProperTreeHost@@AEAAJPEAUIShellItem@@K@Z @ 0x1801D5454
 * Callers:
 *     ?OnEnumDone@CProperTreeHost@@UEAAJPEAUIShellFolder@@H@Z @ 0x1800C5880 (-OnEnumDone@CProperTreeHost@@UEAAJPEAUIShellFolder@@H@Z.c)
 *     ?_EnsureRootsInitialized@CProperTreeHost@@AEAAXXZ @ 0x1800C63B4 (-_EnsureRootsInitialized@CProperTreeHost@@AEAAXXZ.c)
 *     ?OnMessage@CProperTreeHost@@EEAA_NI_K_JPEA_J@Z @ 0x180100690 (-OnMessage@CProperTreeHost@@EEAA_NI_K_JPEA_J@Z.c)
 * Callees:
 *     _guard_dispatch_icall$thunk$10345483385596137414 @ 0x18060E010 (_guard_dispatch_icall$thunk$10345483385596137414.c)
 */

__int64 __fastcall CProperTreeHost::_ExpandItemInTree(CProperTreeHost *this, struct IShellItem *a2, __int64 a3)
{
  char v4; // bl
  int v6; // edi

  v4 = a3;
  v6 = (*(__int64 (__fastcall **)(_QWORD, struct IShellItem *, __int64, _QWORD))(**((_QWORD **)this + 52) + 88LL))(
         *((_QWORD *)this + 52),
         a2,
         a3,
         (unsigned int)a3);
  if ( v6 >= 0 && (v4 & 1) != 0 )
    (*(void (__fastcall **)(_QWORD, struct IShellItem *))(**((_QWORD **)this + 52) + 128LL))(*((_QWORD *)this + 52), a2);
  return (unsigned int)v6;
}
