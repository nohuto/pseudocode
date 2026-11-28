/*
 * XREFs of ??1CRichPreviewBackgroundThreadData@@AEAA@XZ @ 0x18049121C
 * Callers:
 *     ?Release@CRichPreviewBackgroundThreadData@@UEAAKXZ @ 0x180491A00 (-Release@CRichPreviewBackgroundThreadData@@UEAAKXZ.c)
 * Callees:
 *     ??$SafeRelease@UIViewSettings@@@@YAXPEAPEAUIViewSettings@@@Z @ 0x18000DE1C (--$SafeRelease@UIViewSettings@@@@YAXPEAPEAUIViewSettings@@@Z.c)
 *     ?_CleanupTempFile@CRichPreviewBackgroundThreadData@@AEAAXXZ @ 0x180228184 (-_CleanupTempFile@CRichPreviewBackgroundThreadData@@AEAAXXZ.c)
 *     ?_ResetProcessingEvent@CRichPreviewBackgroundThreadData@@AEAAJPEBG@Z @ 0x18022DC8C (-_ResetProcessingEvent@CRichPreviewBackgroundThreadData@@AEAAJPEBG@Z.c)
 *     ?_SetProcessingEvent@CRichPreviewBackgroundThreadData@@AEAAJPEBG@Z @ 0x18022DED4 (-_SetProcessingEvent@CRichPreviewBackgroundThreadData@@AEAAJPEBG@Z.c)
 *     _guard_dispatch_icall$thunk$10345483385596137414 @ 0x18060E010 (_guard_dispatch_icall$thunk$10345483385596137414.c)
 */

void __fastcall CRichPreviewBackgroundThreadData::~CRichPreviewBackgroundThreadData(
        CRichPreviewBackgroundThreadData *this)
{
  const unsigned __int16 *v2; // rdx
  const unsigned __int16 *v3; // rdx
  __int64 v4; // rcx

  *(_QWORD *)this = &CRichPreviewBackgroundThreadData::`vftable'{for `IPreviewHandlerFrame'};
  *((_QWORD *)this + 1) = &CRichPreviewBackgroundThreadData::`vftable'{for `IHlinkFrame'};
  *((_QWORD *)this + 2) = &CRichPreviewBackgroundThreadData::`vftable'{for `IServiceProvider'};
  CRichPreviewBackgroundThreadData::_CleanupTempFile(this);
  if ( *((_QWORD *)this + 18) )
  {
    if ( *((_QWORD *)this + 14) && (int)CRichPreviewBackgroundThreadData::_ResetProcessingEvent((HANDLE *)this, v2) >= 0 )
    {
      if ( *((_DWORD *)this + 17) )
      {
        (*(void (__fastcall **)(_QWORD))(**((_QWORD **)this + 14) + 48LL))(*((_QWORD *)this + 14));
        IUnknown_SetSite(*((IUnknown **)this + 14), 0LL);
      }
      (*(void (__fastcall **)(_QWORD))(**((_QWORD **)this + 14) + 16LL))(*((_QWORD *)this + 14));
      CRichPreviewBackgroundThreadData::_SetProcessingEvent((HANDLE *)this, v3);
    }
    CloseHandle(*((HANDLE *)this + 18));
  }
  v4 = *((_QWORD *)this + 16);
  *((_QWORD *)this + 16) = 0LL;
  if ( v4 )
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v4 + 16LL))(v4);
  *((_BYTE *)this + 136) = 0;
  DestroyWindow(*((HWND *)this + 7));
  SafeRelease<IViewSettings>((__int64 *)this + 5);
}
