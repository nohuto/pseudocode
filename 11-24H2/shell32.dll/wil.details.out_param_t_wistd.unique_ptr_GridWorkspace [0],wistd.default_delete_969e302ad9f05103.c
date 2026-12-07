/*
 * XREFs of ??1?$out_param_t@V?$unique_ptr@$$BY0A@UGridWorkspace@@U?$default_delete@$$BY0A@UGridWorkspace@@@wistd@@@wistd@@@details@wil@@QEAA@XZ
 * Callers:
 *     ?LogGridWorkspaces@IconLayoutEngine@@QEAAJPEAVDesktopIconMoves@DesktopIconLayoutTelemetry@@@Z
 * Callees:
 *     ??3CZeroInitNew@@SAXPEAX@Z
 */

void __fastcall wil::details::out_param_t<wistd::unique_ptr<GridWorkspace [0],wistd::default_delete<GridWorkspace [0]>>>::~out_param_t<wistd::unique_ptr<GridWorkspace [0],wistd::default_delete<GridWorkspace [0]>>>(
        __int64 a1)
{
  void *v1; // r8

  if ( *(_BYTE *)(a1 + 16) )
  {
    v1 = **(void ***)a1;
    **(_QWORD **)a1 = *(_QWORD *)(a1 + 8);
    if ( v1 )
    {
      CZeroInitNew::operator delete(v1);
    }
  }
}
