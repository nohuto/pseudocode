/*
 * XREFs of ??1CEnumUICommand@@AEAA@XZ
 * Callers:
 *     ?Release@CEnumUICommand@@UEAAKXZ
 * Callees:
 *     ??$SafeRelease@UIViewSettings@@@@YAXPEAPEAUIViewSettings@@@Z
 *     ??1?$CDPA_Base@$$CFAUVIEWSTATE_POSITION@@V?$CTContainer_PolicyUnOwned@$$CFAUVIEWSTATE_POSITION@@@@@@QEAA@XZ
 *     ?Destroy@?$CDPA_Base@$$CBUtagWVTASKITEM@@V?$CTContainer_PolicyUnOwned@$$CBUtagWVTASKITEM@@@@@@QEAAHXZ
 *     _guard_dispatch_icall$thunk$10345483385596137414
 */

void __fastcall CEnumUICommand::~CEnumUICommand(CEnumUICommand *this)
{
  unsigned int v2; // edi
  __int64 v3; // rcx

  *(_QWORD *)this = &CEnumUICommand::`vftable'{for `IEnumUICommand'};
  *((_QWORD *)this + 1) = &CEnumUICommand::`vftable'{for `IEnumExplorerCommand'};
  SafeRelease<IViewSettings>((IUnknown *)this + 3);
  CDPA_Base<tagWVTASKITEM const,CTContainer_PolicyUnOwned<tagWVTASKITEM const>>::Destroy((struct _DPA **)this + 4);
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
  CDPA_Base<VIEWSTATE_POSITION __unaligned,CTContainer_PolicyUnOwned<VIEWSTATE_POSITION __unaligned>>::~CDPA_Base<VIEWSTATE_POSITION __unaligned,CTContainer_PolicyUnOwned<VIEWSTATE_POSITION __unaligned>>((struct _DPA **)this + 4);
}
