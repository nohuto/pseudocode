/*
 * XREFs of ?_TryShowUI@CAutoplayDialog@@EEAAJXZ @ 0x1800B7F80
 * Callers:
 *     ?OnInitDialog@CAutoplayDialog@@MEAA_J_K_J@Z @ 0x18016EF20 (-OnInitDialog@CAutoplayDialog@@MEAA_J_K_J@Z.c)
 *     ?OnTimeout@CAutoplayDialog@@MEAAJH@Z @ 0x18016F600 (-OnTimeout@CAutoplayDialog@@MEAAJH@Z.c)
 *     ?_CheckForNewHandlers@CAutoplayDialog@@AEAAJH@Z @ 0x1801713FC (-_CheckForNewHandlers@CAutoplayDialog@@AEAAJH@Z.c)
 *     ?_OnInterfaceArrival@CAutoplayDialog@@AEAA_JPEBG@Z @ 0x180171BB8 (-_OnInterfaceArrival@CAutoplayDialog@@AEAA_JPEBG@Z.c)
 *     ?_ShowDialog@CAutoplayDialog@@AEAAJXZ @ 0x1801728D0 (-_ShowDialog@CAutoplayDialog@@AEAAJXZ.c)
 * Callees:
 *     ?_ReportArrivalToResponseTime@CAutoplayDialog@@AEAAXXZ @ 0x1800B8098 (-_ReportArrivalToResponseTime@CAutoplayDialog@@AEAAXXZ.c)
 *     ?TryAddUIData@CAutoplayUIManager@@QEAAJPEBGPEAVCAutoplayDialog@@_NPEA_N@Z @ 0x1800B8DB4 (-TryAddUIData@CAutoplayUIManager@@QEAAJPEBGPEAVCAutoplayDialog@@_NPEA_N@Z.c)
 *     ?HandleCancel@CAutoplayDialog@@MEAA_JGH@Z @ 0x1800CCE40 (-HandleCancel@CAutoplayDialog@@MEAA_JGH@Z.c)
 *     ?_ReportHandlerTypeCounts@CAutoplayDialog@@AEAAXH@Z @ 0x1800D2CFC (-_ReportHandlerTypeCounts@CAutoplayDialog@@AEAAXH@Z.c)
 *     ?_ShowFlyout@CAutoPlayHandlerChooser@@AEAAXXZ @ 0x18010DA14 (-_ShowFlyout@CAutoPlayHandlerChooser@@AEAAXXZ.c)
 *     ?Release@CAutoPlayHandlerChooser@@QEAAKXZ @ 0x18010E19C (-Release@CAutoPlayHandlerChooser@@QEAAKXZ.c)
 *     _guard_dispatch_icall$thunk$10345483385596137414 @ 0x1803C5010 (_guard_dispatch_icall$thunk$10345483385596137414.c)
 */

__int64 __fastcall CAutoplayDialog::_TryShowUI(CAutoplayDialog *this)
{
  const unsigned __int16 *v1; // rdx
  bool v3; // r9
  int v4; // edi
  int v5; // ecx
  bool v7; // [rsp+40h] [rbp+8h] BYREF

  v1 = (const unsigned __int16 *)*((_QWORD *)this + 42);
  v7 = 0;
  if ( v1 )
  {
    v3 = 1;
  }
  else
  {
    v1 = (const unsigned __int16 *)*((_QWORD *)this + 2);
    v3 = 0;
  }
  v4 = CAutoplayUIManager::TryAddUIData(this, v1, this, v3, &v7);
  if ( v4 < 0 )
  {
    if ( v4 == -2147024713 )
      return (unsigned int)v4;
LABEL_13:
    CAutoplayDialog::HandleCancel(this, 0, 0);
    return (unsigned int)-2147467259;
  }
  if ( !v7 )
    goto LABEL_13;
  *((_DWORD *)this + 74) = (*((_DWORD *)this + 82) & 8) == 0;
  if ( (*(unsigned int (__fastcall **)(CAutoplayDialog *))(*(_QWORD *)this + 216LL))(this) )
  {
    CAutoPlayHandlerChooser::_ShowFlyout(this);
  }
  else
  {
    _InterlockedIncrement((volatile signed __int32 *)this + 42);
    if ( !SHCreateThread((LPTHREAD_START_ROUTINE)CAutoPlayHandlerChooser::s_ShowToastThreadProc, this, 8u, 0LL) )
      CAutoPlayHandlerChooser::Release(this);
  }
  CAutoplayDialog::_ReportArrivalToResponseTime(this);
  v5 = *((_DWORD *)this + 82);
  *((_DWORD *)this + 123) = (v5 & 2) == 0;
  if ( (v5 & 2) != 0 )
    CAutoplayDialog::_ReportHandlerTypeCounts(this, 1);
  return (unsigned int)v4;
}
