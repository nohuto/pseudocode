/*
 * XREFs of ?DesktopCreate@CWindowList@@AEAAJPEBUMILCMD_DWM_REDIRECTION_NOTIFYDESKTOPCREATE@@@Z
 * Callers:
 *     ?ProcessAsyncDwmMessage@CWindowList@@UEAAJW4DWMCMD@@PEBXI_N@Z
 * Callees:
 *     ?AddChild@CContainerVisual@@QEAAJPEAVCVisual@@_N@Z
 *     ?CreateRootVisualForDesktop@CWindowList@@AEAAJPEAUCDesktop@@@Z
 *     ?ForceAtlasInitialize@CContactManager@@QEAAX_K@Z
 *     ?GetGlobalLightSetForDesktop@CWindowList@@QEAAPEAVCGlobalLightSet@@_K@Z
 *     ?GetWindowListForDesktop@CWindowList@@QEAAPEAU_LIST_ENTRY@@_K@Z
 *     ?MilInstrumentationCheckHR_MaybeFailFast@@YAXKQEBJIJIPEAX@Z
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall CWindowList::DesktopCreate(
        CWindowList *this,
        const struct MILCMD_DWM_REDIRECTION_NOTIFYDESKTOPCREATE *a2)
{
  ULONG v4; // r15d
  signed __int32 RootVisualForDesktop; // eax
  unsigned int v6; // ebx
  struct _LIST_ENTRY *WindowListForDesktop; // rax
  CContactManager *v8; // rcx
  unsigned int v10; // [rsp+20h] [rbp-39h]
  __int64 Buffer; // [rsp+30h] [rbp-29h] BYREF
  struct CVisual *v12; // [rsp+38h] [rbp-21h]
  __int128 v13; // [rsp+40h] [rbp-19h]
  __int128 v14; // [rsp+50h] [rbp-9h]
  __int128 v15; // [rsp+60h] [rbp+7h]
  __int64 v16; // [rsp+70h] [rbp+17h]
  char v17; // [rsp+78h] [rbp+1Fh]
  __int128 v18; // [rsp+80h] [rbp+27h]

  EnterCriticalSection(&CDesktopManager::s_csDwmInstance);
  v4 = RtlNumberGenericTableElements((PRTL_GENERIC_TABLE)((char *)this + 8));
  v12 = 0LL;
  v13 = 0LL;
  v14 = 0LL;
  v15 = 0LL;
  v17 = 0;
  v18 = 0LL;
  Buffer = *(_QWORD *)((char *)a2 + 4);
  v16 = -1LL;
  RootVisualForDesktop = CWindowList::CreateRootVisualForDesktop(this, (struct CDesktop *)&Buffer);
  v6 = RootVisualForDesktop;
  if ( RootVisualForDesktop < 0 )
  {
    v10 = 7803;
    goto LABEL_11;
  }
  RootVisualForDesktop = CContainerVisual::AddChild(*((CContainerVisual **)this + 10), (CMILRefCountBase ***)v12);
  v6 = RootVisualForDesktop;
  if ( RootVisualForDesktop < 0 )
  {
    v10 = 7804;
LABEL_11:
    MilInstrumentationCheckHR_MaybeFailFast(20, 0LL, 0LL, RootVisualForDesktop, v10, 0LL);
    goto LABEL_7;
  }
  if ( RtlInsertElementGenericTable((PRTL_GENERIC_TABLE)((char *)this + 8), &Buffer, 0x60u, 0LL) )
  {
    WindowListForDesktop = CWindowList::GetWindowListForDesktop(this, *(_QWORD *)((char *)a2 + 4));
    WindowListForDesktop->Blink = WindowListForDesktop;
    WindowListForDesktop->Flink = WindowListForDesktop;
    if ( !v4 )
    {
      CContactManager::ForceAtlasInitialize(v8, *(_QWORD *)((char *)a2 + 4));
    }
    CWindowList::GetGlobalLightSetForDesktop(this, *(_QWORD *)((char *)a2 + 4));
  }
  else
  {
    v6 = -2147024882;
    MilInstrumentationCheckHR_MaybeFailFast(20, 0LL, 0LL, 0x8007000E, 0x1E7Fu, 0LL);
  }
LABEL_7:
  LeaveCriticalSection(&CDesktopManager::s_csDwmInstance);
  return v6;
}
