/*
 * XREFs of ?Release@CMergedFolder@@UEAAKXZ @ 0x18011D4B0
 * Callers:
 *     CCDBurnFolder_CreateInstance @ 0x18011D280 (CCDBurnFolder_CreateInstance.c)
 *     ??1CCDBurnFolder@@MEAA@XZ @ 0x18011D67C (--1CCDBurnFolder@@MEAA@XZ.c)
 *     ?Release@CCDBurnFolder@@UEAAKXZ @ 0x1801C66B0 (-Release@CCDBurnFolder@@UEAAKXZ.c)
 *     ?Release@CMergedFolder@@W7EAAKXZ @ 0x1803F4E60 (-Release@CMergedFolder@@W7EAAKXZ.c)
 *     ?Release@CMergedFolder@@WBA@EAAKXZ @ 0x1803F4E70 (-Release@CMergedFolder@@WBA@EAAKXZ.c)
 *     ?Release@CMergedFolder@@WBI@EAAKXZ @ 0x1803F4E80 (-Release@CMergedFolder@@WBI@EAAKXZ.c)
 *     ?Release@CMergedFolder@@WCA@EAAKXZ @ 0x1803F4E90 (-Release@CMergedFolder@@WCA@EAAKXZ.c)
 *     ?Release@CMergedFolder@@WCI@EAAKXZ @ 0x1803F4EA0 (-Release@CMergedFolder@@WCI@EAAKXZ.c)
 *     ?Release@CMergedFolder@@WDA@EAAKXZ @ 0x1803F4EB0 (-Release@CMergedFolder@@WDA@EAAKXZ.c)
 *     ?Release@CMergedFolder@@WDI@EAAKXZ @ 0x1803F4EC0 (-Release@CMergedFolder@@WDI@EAAKXZ.c)
 *     ?Release@CMergedFolder@@WEA@EAAKXZ @ 0x1803F4ED0 (-Release@CMergedFolder@@WEA@EAAKXZ.c)
 *     ?Release@CMergedFolder@@WEI@EAAKXZ @ 0x1803F4EE0 (-Release@CMergedFolder@@WEI@EAAKXZ.c)
 *     ??$SafeRelease@VCCDBurnFolder@@@@YAXPEAPEAVCCDBurnFolder@@@Z @ 0x1803FB47C (--$SafeRelease@VCCDBurnFolder@@@@YAXPEAPEAVCCDBurnFolder@@@Z.c)
 *     ??1CCDBurnFolderViewCB@@EEAA@XZ @ 0x1803FB588 (--1CCDBurnFolderViewCB@@EEAA@XZ.c)
 * Callees:
 *     ??_GCCDBurnFolder@@MEAAPEAXI@Z @ 0x18011D640 (--_GCCDBurnFolder@@MEAAPEAXI@Z.c)
 *     _guard_dispatch_icall$thunk$10345483385596137414 @ 0x18060E010 (_guard_dispatch_icall$thunk$10345483385596137414.c)
 */

__int64 __fastcall CMergedFolder::Release(CMergedFolder *this)
{
  unsigned __int32 v1; // ebx
  void *(__fastcall *v3)(CCDBurnFolder *__hidden, unsigned int); // rax

  v1 = _InterlockedDecrement((volatile signed __int32 *)this + 20);
  if ( !v1 && this )
  {
    v3 = *(void *(__fastcall **)(CCDBurnFolder *__hidden, unsigned int))(*(_QWORD *)this + 176LL);
    if ( v3 == CCDBurnFolder::`scalar deleting destructor' )
      CCDBurnFolder::`scalar deleting destructor'(this, 1u);
    else
      v3(this, 1u);
  }
  return v1;
}
