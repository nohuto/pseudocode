/*
 * XREFs of ?s_CreateInstance@CCommandButtonSite@@SAJPEAUIUnknown@@PEAUHWND__@@UtagRECT@@AEBU_GUID@@PEAPEAX@Z @ 0x180359C9C
 * Callers:
 *     ?_DoAction@CSplitButton@@AEAAXH@Z @ 0x180359308 (-_DoAction@CSplitButton@@AEAAXH@Z.c)
 *     ?_ShowOverflowMenu@CCommandModuleInner@@AEAAJPEAVElement@DirectUI@@@Z @ 0x180359988 (-_ShowOverflowMenu@CCommandModuleInner@@AEAAJPEAVElement@DirectUI@@@Z.c)
 * Callees:
 *     ??2@YAPEAX_K@Z @ 0x18003EA70 (--2@YAPEAX_K@Z.c)
 *     ??0CObjectWithSite@@QEAA@PEAUIUnknown@@@Z @ 0x180186AD8 (--0CObjectWithSite@@QEAA@PEAUIUnknown@@@Z.c)
 *     ?Release@CCommandButtonSite@@UEAAKXZ @ 0x180358E50 (-Release@CCommandButtonSite@@UEAAKXZ.c)
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall CCommandButtonSite::s_CreateInstance(
        struct IUnknown *a1,
        HWND a2,
        struct tagRECT *a3,
        const struct _GUID *a4,
        void **ppv)
{
  unsigned int v8; // edi
  CObjectWithSite *v9; // rax
  CObjectWithSite *v10; // rbx
  __int128 v11; // xmm6

  *ppv = 0LL;
  v8 = -2147024882;
  v9 = (CObjectWithSite *)operator new(0x40uLL);
  v10 = v9;
  if ( v9 )
  {
    v11 = (__int128)*a3;
    CObjectWithSite::CObjectWithSite(v9, a1);
    *(_QWORD *)v10 = &CCommandButtonSite::`vftable'{for `CObjectWithSite'};
    *((_QWORD *)v10 + 2) = &CCommandButtonSite::`vftable'{for `IServiceProvider'};
    *((_QWORD *)v10 + 3) = &CCommandButtonSite::`vftable'{for `ICommandButtonInfo'};
    *((_DWORD *)v10 + 8) = 1;
    *((_QWORD *)v10 + 5) = a2;
    *((_OWORD *)v10 + 3) = v11;
  }
  else
  {
    v10 = 0LL;
  }
  if ( v10 )
  {
    v8 = QISearch(v10, &`CCommandButtonSite::QueryInterface'::`2'::qit, &GUID_00000000_0000_0000_c000_000000000046, ppv);
    CCommandButtonSite::Release(v10);
  }
  return v8;
}
