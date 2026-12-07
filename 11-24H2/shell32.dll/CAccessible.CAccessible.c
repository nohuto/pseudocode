/*
 * XREFs of ??0CAccessible@@QEAA@PEAUIMenuBand@@@Z
 * Callers:
 *     ?_DefWindowProc@CMenuStaticToolbar@@MEAA_JPEAUHWND__@@I_K_J@Z
 *     ?_DefWindowProcMB@CMenuToolbarBase@@MEAA_JPEAUHWND__@@I_K_J@Z
 *     ?QueryService@CMenuBand@@UEAAJAEBU_GUID@@0PEAPEAX@Z
 * Callees:
 *     _guard_dispatch_icall$thunk$10345483385596137414
 */

CAccessible *__fastcall CAccessible::CAccessible(CAccessible *this, struct IMenuBand *a2)
{
  unsigned int v3; // eax

  *((_DWORD *)this + 6) = 1;
  *(_QWORD *)this = &CAccessible::`vftable'{for `IAccessible'};
  *((_QWORD *)this + 1) = &CAccessible::`vftable'{for `IEnumVARIANT'};
  *((_QWORD *)this + 2) = &CAccessible::`vftable'{for `IOleWindow'};
  v3 = *((_DWORD *)this + 32) & 0xFFFFFFF5;
  *((_QWORD *)this + 4) = 0LL;
  *((_QWORD *)this + 5) = 0LL;
  *((_QWORD *)this + 9) = 0LL;
  *((_QWORD *)this + 10) = 0LL;
  *((_QWORD *)this + 11) = 0LL;
  *((_QWORD *)this + 13) = 0LL;
  *((_DWORD *)this + 32) = v3 | 4;
  *((_QWORD *)this + 12) = a2;
  if ( a2 )
  {
    ((void (__fastcall *)(struct IMenuBand *))a2->lpVtbl->AddRef)(a2);
  }
  return this;
}
