/*
 * XREFs of ?_TryShowUI@CAutoplayDialog@@EEAAJXZ
 * Callers:
 *     ?_CheckForNewHandlers@CAutoplayDialog@@AEAAJH@Z
 *     ?_OnInterfaceArrival@CAutoplayDialog@@AEAA_JPEBG@Z
 *     ?_ShowDialog@CAutoplayDialog@@AEAAJXZ
 *     ?OnInitDialog@CAutoplayDialog@@MEAA_J_K_J@Z
 *     ?OnTimeout@CAutoplayDialog@@MEAAJH@Z
 * Callees:
 *     ?_ReportArrivalToResponseTime@CAutoplayDialog@@AEAAXXZ
 *     ?_ReportHandlerTypeCounts@CAutoplayDialog@@AEAAXH@Z
 *     ?_ShowFlyout@CAutoPlayHandlerChooser@@AEAAXXZ
 *     ?HandleCancel@CAutoplayDialog@@MEAA_JGH@Z
 *     ?Release@CAutoPlayHandlerChooser@@QEAAKXZ
 *     ?TryAddUIData@CAutoplayUIManager@@QEAAJPEBGPEAVCAutoplayDialog@@_NPEA_N@Z
 *     _guard_dispatch_icall$thunk$10345483385596137414
 */

__int64 __fastcall CAutoplayDialog::_TryShowUI(CAutoplayDialog *this, __int64 a2, __int64 a3, __int64 a4)
{
  WCHAR *v4; // rdx
  int v6; // edi
  __int64 v7; // rdx
  __int64 v8; // r8
  int v9; // ecx
  bool v11; // [rsp+40h] [rbp+8h] BYREF

  v4 = (WCHAR *)*((_QWORD *)this + 42);
  v11 = 0;
  if ( v4 )
  {
    LOBYTE(a4) = 1;
  }
  else
  {
    v4 = (WCHAR *)*((_QWORD *)this + 2);
    a4 = 0LL;
  }
  v6 = CAutoplayUIManager::TryAddUIData(this, v4, this, a4, &v11);
  if ( v6 < 0 )
  {
    if ( v6 == -2147024713 )
    {
      return (unsigned int)v6;
    }
LABEL_13:
    CAutoplayDialog::HandleCancel(this);
    return (unsigned int)-2147467259;
  }
  if ( !v11 )
  {
    goto LABEL_13;
  }
  *((_DWORD *)this + 74) = (*((_DWORD *)this + 82) & 8) == 0;
  if ( (*(unsigned int (__fastcall **)(CAutoplayDialog *))(*(_QWORD *)this + 216LL))(this) )
  {
    CAutoPlayHandlerChooser::_ShowFlyout((HWND *)this);
  }
  else
  {
    _InterlockedIncrement((volatile signed __int32 *)this + 42);
    if ( !SHCreateThread((LPTHREAD_START_ROUTINE)CAutoPlayHandlerChooser::s_ShowToastThreadProc, this, 8u, 0LL) )
    {
      CAutoPlayHandlerChooser::Release(this);
    }
  }
  CAutoplayDialog::_ReportArrivalToResponseTime(this, v7, v8);
  v9 = *((_DWORD *)this + 82);
  *((_DWORD *)this + 123) = (v9 & 2) == 0;
  if ( (v9 & 2) != 0 )
  {
    CAutoplayDialog::_ReportHandlerTypeCounts(this, 1);
  }
  return (unsigned int)v6;
}
