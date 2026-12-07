/*
 * XREFs of ?OnTitleUpdated@CWindowIconic@@QEAAJ_N@Z
 * Callers:
 *     ?Initialize@CWindowIconic@@IEAAJPEAVCWindowData@@@Z
 *     ?TextChange@CWindowList@@UEAAJPEAUIDwmWindow@@@Z
 * Callees:
 *     ?MilInstrumentationCheckHR_MaybeFailFast@@YAXKQEBJIJIPEAX@Z
 *     ?OnTitleUpdated@CTopLevelWindow@@QEAAXXZ
 *     ?RenderRecursive@CContainerVisual@@UEAAJXZ
 *     ?SetTitle@CWindowData@@QEAAJPEAGH@Z
 */

__int64 __fastcall CWindowIconic::OnTitleUpdated(CWindowIconic *this, char a2)
{
  __int64 v2; // rax
  char *v5; // rdx
  _WORD *v6; // rax
  __int64 v7; // rcx
  unsigned int v8; // ebx
  DWORD v9; // r9d
  int v10; // eax
  unsigned int v12; // [rsp+20h] [rbp-18h]

  v2 = *((_QWORD *)this + 9);
  v5 = *(char **)(v2 + 16);
  if ( !v5 )
  {
    v9 = -2147024809;
    v8 = -2147024809;
LABEL_14:
    v12 = 637;
    goto LABEL_15;
  }
  v6 = *(_WORD **)(v2 + 16);
  v7 = 0x7FFFFFFFLL;
  do
  {
    if ( !*v6 )
    {
      break;
    }
    ++v6;
    --v7;
  }
  while ( v7 );
  v8 = v7 == 0 ? 0x80070057 : 0;
  v9 = v8;
  if ( !v7 )
  {
    goto LABEL_14;
  }
  v10 = CWindowData::SetTitle(*((CWindowData **)this + 10), v5, v7 != 0 ? 0x7FFFFFFF - v7 : 0);
  v8 = v10;
  if ( v10 < 0 )
  {
    v12 = 639;
    goto LABEL_12;
  }
  CTopLevelWindow::OnTitleUpdated(*((CTopLevelWindow **)this + 11));
  if ( a2 )
  {
    v10 = CContainerVisual::RenderRecursive(*((CContainerVisual **)this + 11));
    v8 = v10;
    if ( v10 < 0 )
    {
      v12 = 645;
LABEL_12:
      v9 = v10;
LABEL_15:
      MilInstrumentationCheckHR_MaybeFailFast(20, 0LL, 0LL, v9, v12, 0LL);
    }
  }
  return v8;
}
