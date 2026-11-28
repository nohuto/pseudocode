/*
 * XREFs of CFilterControl_CreateInstance @ 0x180445250
 * Callers:
 *     ?_DoColumnDropDownMenu@CDefView@@AEAAXPEAUHWND__@@AEBU_tagpropertykey@@PEBUtagPOINT@@_N@Z @ 0x1802F4DB0 (-_DoColumnDropDownMenu@CDefView@@AEAAXPEAUHWND__@@AEBU_tagpropertykey@@PEBUtagPOINT@@_N@Z.c)
 * Callees:
 *     ??2@YAPEAX_K@Z @ 0x18006D5D0 (--2@YAPEAX_K@Z.c)
 *     ??0CFilterControl@@QEAA@XZ @ 0x180440F00 (--0CFilterControl@@QEAA@XZ.c)
 *     ?Release@CFilterControl@@UEAAKXZ @ 0x180442BD0 (-Release@CFilterControl@@UEAAKXZ.c)
 */

__int64 __fastcall CFilterControl_CreateInstance(__int64 a1, const IID *a2, void **a3)
{
  unsigned int v5; // ebx
  CFilterControl *v6; // rax
  CFilterControl *v7; // rax
  CFilterControl *v8; // rdi

  *a3 = 0LL;
  v5 = -2147024882;
  v6 = (CFilterControl *)operator new(0x118uLL);
  if ( v6 )
  {
    v7 = CFilterControl::CFilterControl(v6);
    v8 = v7;
    if ( v7 )
    {
      v5 = QISearch(v7, &stru_180657CE0, a2, a3);
      CFilterControl::Release(v8);
    }
  }
  return v5;
}
