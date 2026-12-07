/*
 * XREFs of ?ConnectToParent@CVisual@@QEAAJ_N@Z
 * Callers:
 *     ?ShowWindow@CTopLevelWindow@@QEAAJ_N@Z
 * Callees:
 *     ?CompNodeDisconnectChild@VisualCollection@@AEAAJPEAVCVisual@@@Z
 *     ?CompNodeReconnectChild@VisualCollection@@AEAAJPEAVCVisual@@@Z
 *     ?MilInstrumentationCheckHR_MaybeFailFast@@YAXKQEBJIJIPEAX@Z
 */

__int64 __fastcall CVisual::ConnectToParent(CVisual *this, char a2)
{
  unsigned __int32 v3; // ebx
  VisualCollection *v6; // rcx
  signed __int32 v7; // eax
  signed __int32 v8; // eax

  v3 = 0;
  if ( ((*((_BYTE *)this + 36) & 4) != 0) != a2 )
  {
    *((_BYTE *)this + 36) = (4 * a2) | *((_BYTE *)this + 36) & 0xFB;
    v6 = (VisualCollection *)(*((_QWORD *)this + 3) + 144LL);
    if ( a2 )
    {
      v8 = VisualCollection::CompNodeReconnectChild(v6, (struct CVisualProxy **)this);
      v3 = v8;
      if ( v8 < 0 )
      {
        MilInstrumentationCheckHR_MaybeFailFast(20, 0LL, 0LL, v8, 0x36Du, 0LL);
      }
    }
    else
    {
      v7 = VisualCollection::CompNodeDisconnectChild(v6, (struct CVisualProxy **)this);
      v3 = v7;
      if ( v7 < 0 )
      {
        MilInstrumentationCheckHR_MaybeFailFast(20, 0LL, 0LL, v7, 0x371u, 0LL);
      }
    }
  }
  return v3;
}
