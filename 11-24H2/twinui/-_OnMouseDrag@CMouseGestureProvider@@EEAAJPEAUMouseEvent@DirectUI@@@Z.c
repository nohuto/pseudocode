/*
 * XREFs of ?_OnMouseDrag@CMouseGestureProvider@@EEAAJPEAUMouseEvent@DirectUI@@@Z @ 0x18025C630
 * Callers:
 *     <none>
 * Callees:
 *     ?_SendGestureDetected@CMouseGestureProvider@@AEAAXW4GESTURE_PROVIDER_GESTURE@@MMPEA_N@Z @ 0x18025C7D8 (-_SendGestureDetected@CMouseGestureProvider@@AEAAXW4GESTURE_PROVIDER_GESTURE@@MMPEA_N@Z.c)
 *     ?_SendMotionDetected@CMouseGestureProvider@@AEAAXMM@Z @ 0x18025C894 (-_SendMotionDetected@CMouseGestureProvider@@AEAAXMM@Z.c)
 *     ?DUI_GetElementRootHWND@@YAJPEAVElement@DirectUI@@PEAPEAUHWND__@@@Z @ 0x1803732B0 (-DUI_GetElementRootHWND@@YAJPEAVElement@DirectUI@@PEAPEAUHWND__@@@Z.c)
 *     ?DUI_GetMouseEventAbsolutePos@@YAJPEAVElement@DirectUI@@PEBUtagPOINT@@PEAU3@@Z @ 0x18037342C (-DUI_GetMouseEventAbsolutePos@@YAJPEAVElement@DirectUI@@PEBUtagPOINT@@PEAU3@@Z.c)
 */

__int64 __fastcall CMouseGestureProvider::_OnMouseDrag(CMouseGestureProvider *this, const struct tagPOINT *a2)
{
  struct DirectUI::Element *v4; // rcx
  struct DirectUI::Element *v5; // rcx
  LONG v6; // eax
  LONG v7; // eax
  struct DirectUI::Element *v8; // rdx
  DirectUI::Element *v9; // rcx
  HWND v11; // [rsp+50h] [rbp+20h] BYREF
  struct tagPOINT v12; // [rsp+60h] [rbp+30h] BYREF
  struct tagPOINT v13; // [rsp+68h] [rbp+38h] BYREF

  if ( *((_BYTE *)this + 41) )
  {
    v4 = (struct DirectUI::Element *)*a2;
    v11 = 0LL;
    if ( (int)DUI_GetElementRootHWND(v4, &v11) >= 0 )
    {
      v5 = (struct DirectUI::Element *)*a2;
      v12.x = 0;
      v12.y = 0;
      DUI_GetMouseEventAbsolutePos(v5, a2 + 4, &v12);
      if ( !*((_BYTE *)this + 42) )
      {
        if ( *((_BYTE *)this + 43) )
          goto LABEL_11;
        v6 = *((_DWORD *)this + 22) - v12.x;
        if ( v6 < 0 )
          v6 = v12.x - *((_DWORD *)this + 22);
        if ( v6 > CMouseGestureProvider::s_uMinimumMouseDrag )
          goto LABEL_11;
        v7 = *((_DWORD *)this + 23) - v12.y;
        if ( v7 < 0 )
          v7 = v12.y - *((_DWORD *)this + 23);
        if ( v7 > CMouseGestureProvider::s_uMinimumMouseDrag )
        {
LABEL_11:
          v8 = (struct DirectUI::Element *)*a2;
          v9 = (DirectUI::Element *)*((_QWORD *)this + 6);
          v13.x = 0;
          v13.y = 0;
          DirectUI::Element::MapElementPoint(v9, v8, a2 + 4, &v13);
          *((_BYTE *)this + 42) = 1;
          LOBYTE(v11) = 0;
          CMouseGestureProvider::_SendGestureDetected(this, 12LL);
        }
      }
      CMouseGestureProvider::_SendMotionDetected(this, (float)v12.x, (float)v12.y);
    }
  }
  return 0LL;
}
