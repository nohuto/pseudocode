/*
 * XREFs of ??1CRecycleBinManager@@EEAA@XZ @ 0x180126A3C
 * Callers:
 *     ?Release@CRecycleBinManager@@UEAAKXZ @ 0x18006C0E0 (-Release@CRecycleBinManager@@UEAAKXZ.c)
 *     ??_GCRecycleBinManager@@EEAAPEAXI@Z @ 0x180126A00 (--_GCRecycleBinManager@@EEAAPEAXI@Z.c)
 * Callees:
 *     ??1?$CDPA_Base@UNEWOBJECTINFO@@V?$CTContainer_PolicyUnOwned@UNEWOBJECTINFO@@@@@@QEAA@XZ @ 0x1800273D4 (--1-$CDPA_Base@UNEWOBJECTINFO@@V-$CTContainer_PolicyUnOwned@UNEWOBJECTINFO@@@@@@QEAA@XZ.c)
 *     ?DestroyCallback@?$CDPA@UIShellItem@@V?$CTContainer_PolicyUnOwned@UIShellItem@@@@@@QEAAXP6AHPEAUIShellItem@@PEAX@Z1@Z @ 0x1800A9354 (-DestroyCallback@-$CDPA@UIShellItem@@V-$CTContainer_PolicyUnOwned@UIShellItem@@@@@@QEAAXP6AHPEAU.c)
 */

void __fastcall CRecycleBinManager::~CRecycleBinManager(CRecycleBinManager *this)
{
  void *v2; // rcx

  *(_QWORD *)this = &CRecycleBinManager::`vftable'{for `IRecycleBinManager'};
  *((_QWORD *)this + 1) = &CRecycleBinManager::`vftable'{for `ISetFileChangeSourceInfo'};
  CDPA<IShellItem,CTContainer_PolicyUnOwned<IShellItem>>::DestroyCallback((struct _DPA **)this + 15);
  CoTaskMemFree(*((LPVOID *)this + 6));
  v2 = (void *)*((_QWORD *)this + 5);
  *((_QWORD *)this + 6) = 0LL;
  CoTaskMemFree(v2);
  *((_QWORD *)this + 5) = 0LL;
  CDPA_Base<NEWOBJECTINFO,CTContainer_PolicyUnOwned<NEWOBJECTINFO>>::~CDPA_Base<NEWOBJECTINFO,CTContainer_PolicyUnOwned<NEWOBJECTINFO>>((struct _DPA **)this + 15);
  WindowsStorage::Utilities::NamespaceMap<std::shared_ptr<CRecycleBinManager::CacheData>,nt_path_segment_tokenizer<unsigned short>>::~NamespaceMap<std::shared_ptr<CRecycleBinManager::CacheData>,nt_path_segment_tokenizer<unsigned short>>((__int64)this + 64);
}
