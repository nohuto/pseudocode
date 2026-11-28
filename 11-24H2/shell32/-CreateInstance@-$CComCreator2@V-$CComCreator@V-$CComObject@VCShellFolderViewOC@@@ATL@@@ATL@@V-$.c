/*
 * XREFs of ?CreateInstance@?$CComCreator2@V?$CComCreator@V?$CComObject@VCShellFolderViewOC@@@ATL@@@ATL@@V?$CComCreator@V?$CComAggObject@VCShellFolderViewOC@@@ATL@@@2@@ATL@@SAJPEAXAEBU_GUID@@PEAPEAX@Z @ 0x1804D6FE0
 * Callers:
 *     CShellFolderViewOC_CreateInstance @ 0x1804DB650 (CShellFolderViewOC_CreateInstance.c)
 * Callees:
 *     ??2@YAPEAX_K@Z @ 0x18003EA70 (--2@YAPEAX_K@Z.c)
 *     ??0?$CComObject@VCShellFolderViewOC@@@ATL@@QEAA@PEAX@Z @ 0x1804D53BC (--0-$CComObject@VCShellFolderViewOC@@@ATL@@QEAA@PEAX@Z.c)
 *     ??_G?$CComObject@VCShellFolderViewOC@@@ATL@@QEAAPEAXI@Z @ 0x1804D59E8 (--_G-$CComObject@VCShellFolderViewOC@@@ATL@@QEAAPEAXI@Z.c)
 *     ?CreateInstance@?$CComCreator@V?$CComAggObject@VCShellFolderViewOC@@@ATL@@@ATL@@SAJPEAXAEBU_GUID@@PEAPEAX@Z @ 0x1804D7084 (-CreateInstance@-$CComCreator@V-$CComAggObject@VCShellFolderViewOC@@@ATL@@@ATL@@SAJPEAXAEBU_GUID.c)
 *     _guard_dispatch_icall$thunk$10345483385596137414 @ 0x1805F7010 (_guard_dispatch_icall$thunk$10345483385596137414.c)
 */

__int64 __fastcall ATL::CComCreator2<ATL::CComCreator<ATL::CComObject<CShellFolderViewOC>>,ATL::CComCreator<ATL::CComAggObject<CShellFolderViewOC>>>::CreateInstance(
        __int64 a1,
        __int64 a2,
        _QWORD *a3)
{
  unsigned int v5; // ebx
  CShellFolderViewOC *v6; // rax
  CShellFolderViewOC *v7; // rax
  CShellFolderViewOC *v8; // rsi

  if ( a1 )
  {
    return (unsigned int)ATL::CComCreator<ATL::CComAggObject<CShellFolderViewOC>>::CreateInstance();
  }
  else if ( a3 )
  {
    *a3 = 0LL;
    v5 = -2147024882;
    v6 = (CShellFolderViewOC *)operator new(0x150uLL);
    if ( v6 )
    {
      v7 = ATL::CComObject<CShellFolderViewOC>::CComObject<CShellFolderViewOC>(v6);
      v8 = v7;
      if ( v7 )
      {
        v5 = (**(__int64 (__fastcall ***)(CShellFolderViewOC *, __int64, _QWORD *))v7)(v7, a2, a3);
        if ( v5 )
          ATL::CComObject<CShellFolderViewOC>::`scalar deleting destructor'(v8);
      }
    }
  }
  else
  {
    return (unsigned int)-2147467261;
  }
  return v5;
}
