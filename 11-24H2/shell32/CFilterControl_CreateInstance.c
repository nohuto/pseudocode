/*
 * XREFs of CFilterControl_CreateInstance @ 0x180439330
 * Callers:
 *     ?_DoColumnDropDownMenu@CDefView@@AEAAXPEAUHWND__@@AEBU_tagpropertykey@@PEBUtagPOINT@@_N@Z @ 0x1802EDE80 (-_DoColumnDropDownMenu@CDefView@@AEAAXPEAUHWND__@@AEBU_tagpropertykey@@PEBUtagPOINT@@_N@Z.c)
 * Callees:
 *     ??2@YAPEAX_K@Z @ 0x18003EA70 (--2@YAPEAX_K@Z.c)
 *     ??0CObjectWithSite@@QEAA@XZ @ 0x180040060 (--0CObjectWithSite@@QEAA@XZ.c)
 *     ?Release@CFilterControl@@UEAAKXZ @ 0x1804379E0 (-Release@CFilterControl@@UEAAKXZ.c)
 */

__int64 __fastcall CFilterControl_CreateInstance(__int64 a1, const IID *a2, void **a3)
{
  unsigned int v5; // edi
  char *v6; // rax
  _QWORD *v7; // rbx
  _QWORD *v8; // rcx

  *a3 = 0LL;
  v5 = -2147024882;
  v6 = (char *)operator new(0xB8uLL);
  v7 = v6;
  if ( v6 )
  {
    CObjectWithSite::CObjectWithSite((CObjectWithSite *)(v6 + 16));
    v7[7] = 0LL;
    v7[8] = 0LL;
    v7[9] = 0LL;
    v7[12] = 0LL;
    v7[13] = 0LL;
    v7[17] = 0LL;
    *((_DWORD *)v7 + 42) = 0;
    v7[1] = &CFilterControl::`vftable'{for `IListViewPopupCallback'};
    *v8 = &CFilterControl::`vftable'{for `CObjectWithSite'};
    *v7 = &CFilterControl::`vftable'{for `IFilterControl'};
    *((_DWORD *)v7 + 8) = 1;
    v5 = QISearch(v7, &stru_180640890, a2, a3);
    CFilterControl::Release((CFilterControl *)v7);
  }
  return v5;
}
