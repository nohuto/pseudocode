/*
 * XREFs of ??0CFolderOptionsPsx@@AEAA@XZ @ 0x1804D49EC
 * Callers:
 *     CFolderOptionsPsx_CreateInstance @ 0x1804D5250 (CFolderOptionsPsx_CreateInstance.c)
 * Callees:
 *     ??0CObjectWithSite@@QEAA@XZ @ 0x180040060 (--0CObjectWithSite@@QEAA@XZ.c)
 *     ??$_Allocate@$0BA@U_Default_allocate_traits@std@@$0A@@std@@YAPEAX_K@Z @ 0x1800ACD6C (--$_Allocate@$0BA@U_Default_allocate_traits@std@@$0A@@std@@YAPEAX_K@Z.c)
 */

// Hidden C++ exception states: #wind=1
CFolderOptionsPsx *__fastcall CFolderOptionsPsx::CFolderOptionsPsx(CFolderOptionsPsx *this)
{
  _QWORD *v2; // rcx
  _QWORD *v3; // rax

  CObjectWithSite::CObjectWithSite((CFolderOptionsPsx *)((char *)this + 16));
  *(_QWORD *)this = &CFolderOptionsPsx::`vftable'{for `IShellPropSheetExt'};
  *((_QWORD *)this + 1) = &CFolderOptionsPsx::`vftable'{for `IShellExtInit'};
  *v2 = &CFolderOptionsPsx::`vftable'{for `CObjectWithSite'};
  *((_DWORD *)this + 8) = 1;
  *((_QWORD *)this + 7) = 0LL;
  *((_QWORD *)this + 8) = 0LL;
  v3 = std::_Allocate<16,std::_Default_allocate_traits,0>(0x48uLL);
  *v3 = v3;
  v3[1] = v3;
  v3[2] = v3;
  *((_WORD *)v3 + 12) = 257;
  *((_QWORD *)this + 7) = v3;
  return this;
}
