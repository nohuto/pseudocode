/*
 * XREFs of ??1CEnumUICommand@@AEAA@XZ @ 0x180163050
 * Callers:
 *     ?Release@CEnumUICommand@@UEAAKXZ @ 0x180162ED0 (-Release@CEnumUICommand@@UEAAKXZ.c)
 * Callees:
 *     ??$SafeRelease@UIViewSettings@@@@YAXPEAPEAUIViewSettings@@@Z @ 0x1800142B4 (--$SafeRelease@UIViewSettings@@@@YAXPEAPEAUIViewSettings@@@Z.c)
 *     ?Destroy@?$CDPA_Base@$$CBUtagWVTASKITEM@@V?$CTContainer_PolicyUnOwned@$$CBUtagWVTASKITEM@@@@@@QEAAHXZ @ 0x1801630E4 (-Destroy@-$CDPA_Base@$$CBUtagWVTASKITEM@@V-$CTContainer_PolicyUnOwned@$$CBUtagWVTASKITEM@@@@@@QE.c)
 *     _guard_dispatch_icall$thunk$10345483385596137414 @ 0x1805F7010 (_guard_dispatch_icall$thunk$10345483385596137414.c)
 */

void __fastcall CEnumUICommand::~CEnumUICommand(CEnumUICommand *this)
{
  unsigned int v2; // edi
  __int64 v3; // rcx

  *(_QWORD *)this = &CEnumUICommand::`vftable'{for `IEnumUICommand'};
  *((_QWORD *)this + 1) = &CEnumUICommand::`vftable'{for `IEnumExplorerCommand'};
  SafeRelease<IViewSettings>((__int64 *)this + 3);
  CDPA_Base<tagWVTASKITEM const,CTContainer_PolicyUnOwned<tagWVTASKITEM const>>::Destroy((char *)this + 32);
  v2 = 0;
  if ( *((_QWORD *)this + 5) )
  {
    if ( *((_DWORD *)this + 12) )
    {
      do
      {
        v3 = *(_QWORD *)(*((_QWORD *)this + 5) + 8LL * v2);
        (*(void (__fastcall **)(__int64))(*(_QWORD *)v3 + 16LL))(v3);
        ++v2;
      }
      while ( v2 < *((_DWORD *)this + 12) );
    }
    LocalFree(*((HLOCAL *)this + 5));
  }
  CDPA_Base<VIEWSTATE_POSITION __unaligned,CTContainer_PolicyUnOwned<VIEWSTATE_POSITION __unaligned>>::~CDPA_Base<VIEWSTATE_POSITION __unaligned,CTContainer_PolicyUnOwned<VIEWSTATE_POSITION __unaligned>>((_QWORD *)this + 4);
}
