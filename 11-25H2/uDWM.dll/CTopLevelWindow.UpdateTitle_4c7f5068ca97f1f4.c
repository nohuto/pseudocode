/*
 * XREFs of ?UpdateTitle@CTopLevelWindow@@QEAAJPEAG@Z
 * Callers:
 *     ?_AnimateOpaqueVisuals@CLivePreview@@AEAAJXZ
 *     ?OnWindowTitleChange@CLivePreview@@QEAAXPEBVCWindowData@@@Z
 * Callees:
 *     ?MilInstrumentationCheckHR_MaybeFailFast@@YAXKQEBJIJIPEAX@Z
 *     _guard_dispatch_icall$thunk$10345483385596137414
 */

__int64 __fastcall CTopLevelWindow::UpdateTitle(CTopLevelWindow *this, unsigned __int16 *a2)
{
  __int64 v2; // rcx
  unsigned __int32 v3; // ebx
  signed __int32 v4; // eax

  v2 = *((_QWORD *)this + 66);
  v3 = 0;
  if ( v2 )
  {
    v4 = (*(__int64 (__fastcall **)(__int64, unsigned __int16 *))(*(_QWORD *)v2 + 48LL))(v2, a2);
    v3 = v4;
    if ( v4 < 0 )
    {
      MilInstrumentationCheckHR_MaybeFailFast(20, 0LL, 0LL, v4, 0x143Du, 0LL);
    }
  }
  return v3;
}
