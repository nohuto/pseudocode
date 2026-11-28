/*
 * XREFs of ?_DefWindowProc@CMenuStaticToolbar@@MEAA_JPEAUHWND__@@I_K_J@Z @ 0x180123510
 * Callers:
 *     <none>
 * Callees:
 *     ??2@YAPEAX_K@Z @ 0x18003EA70 (--2@YAPEAX_K@Z.c)
 *     _GetProcFromComCtl32 @ 0x1801977FC (_GetProcFromComCtl32.c)
 *     ??0CAccessible@@QEAA@PEAUIMenuBand@@@Z @ 0x18056171C (--0CAccessible@@QEAA@PEAUIMenuBand@@@Z.c)
 *     ?InitAcc@CAccessible@@QEAAJXZ @ 0x180561A70 (-InitAcc@CAccessible@@QEAAJXZ.c)
 *     ?Release@CAccessible@@UEAAKXZ @ 0x180561F60 (-Release@CAccessible@@UEAAKXZ.c)
 *     ?_OnTimer@CMenuToolbarBase@@MEAA_J_K@Z @ 0x1805669E0 (-_OnTimer@CMenuToolbarBase@@MEAA_J_K@Z.c)
 *     _guard_dispatch_icall$thunk$10345483385596137414 @ 0x1805F7010 (_guard_dispatch_icall$thunk$10345483385596137414.c)
 */

// Hidden C++ exception states: #wind=1
LONG_PTR __fastcall CMenuStaticToolbar::_DefWindowProc(
        CMenuStaticToolbar *this,
        HWND a2,
        unsigned int a3,
        WPARAM a4,
        __int64 a5)
{
  __int64 v9; // rbx
  __int64 (__fastcall *v10)(HWND, _QWORD, WPARAM, __int64); // rax
  LONG_PTR v12; // rsi
  CAccessible *v13; // rax
  CAccessible *v14; // rdi
  int inited; // eax

  v9 = 0LL;
  if ( a3 == 61 )
  {
    v12 = 0LL;
    if ( (_DWORD)a5 == -4 )
    {
      v13 = (CAccessible *)operator new(0x88uLL);
      v14 = v13
          ? CAccessible::CAccessible(
              v13,
              (struct IMenuBand *)((*((_QWORD *)this - 29) + 104LL) & -(__int64)(*((_QWORD *)this - 29) != 0LL)))
          : 0LL;
      if ( v14 )
      {
        inited = CAccessible::InitAcc(v14);
        v12 = inited;
        if ( inited >= 0 )
          v12 = LresultFromObject(&IID_IAccessible, a4, (LPUNKNOWN)v14);
        CAccessible::Release(v14);
      }
    }
    return v12;
  }
  else if ( a3 == 275 && CMenuToolbarBase::_OnTimer((CMenuStaticToolbar *)((char *)this - 272), a4) )
  {
    return 1LL;
  }
  else
  {
    v10 = (__int64 (__fastcall *)(HWND, _QWORD, WPARAM, __int64))qword_180742A18;
    if ( qword_180742A18 == -1 )
    {
      GetProcFromComCtl32(&qword_180742A18, 413LL);
      v10 = (__int64 (__fastcall *)(HWND, _QWORD, WPARAM, __int64))qword_180742A18;
    }
    if ( v10 )
      return v10(a2, a3, a4, a5);
    return v9;
  }
}
