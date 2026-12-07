/*
 * XREFs of ?_OnMouseDrag@CMouseGestureProvider@@EEAAJPEAUMouseEvent@DirectUI@@@Z
 * Callers:
 *     <none>
 * Callees:
 *     ?_SendGestureDetected@CMouseGestureProvider@@AEAAXW4GESTURE_PROVIDER_GESTURE@@MMPEA_N@Z
 *     ?_SendMotionDetected@CMouseGestureProvider@@AEAAXMM@Z
 *     ?DUI_GetElementRootHWND@@YAJPEAVElement@DirectUI@@PEAPEAUHWND__@@@Z
 *     ?DUI_GetMouseEventAbsolutePos@@YAJPEAVElement@DirectUI@@PEBUtagPOINT@@PEAU3@@Z
 */

__int64 __fastcall CMouseGestureProvider::_OnMouseDrag(CMouseGestureProvider *this, const struct tagPOINT *a2)
{
  struct DirectUI::Element *v4; // rcx
  struct DirectUI::Element *v5; // rcx
  LONG v6; // eax
  LONG v7; // eax
  __int64 v8; // rdx
  __int64 v9; // rcx
  __int64 v10; // r8
  __int64 v11; // r9
  HWND v13; // [rsp+50h] [rbp+20h] BYREF
  struct tagPOINT v14; // [rsp+60h] [rbp+30h] BYREF
  int v15; // [rsp+68h] [rbp+38h] BYREF
  int v16; // [rsp+6Ch] [rbp+3Ch]

  if ( *((_BYTE *)this + 41) )
  {
    v4 = (struct DirectUI::Element *)*a2;
    v13 = 0LL;
    if ( (int)DUI_GetElementRootHWND(v4, &v13) >= 0 )
    {
      v5 = (struct DirectUI::Element *)*a2;
      v14.x = 0;
      v14.y = 0;
      DUI_GetMouseEventAbsolutePos(v5, a2 + 4, &v14);
      if ( !*((_BYTE *)this + 42) )
      {
        if ( *((_BYTE *)this + 43) )
        {
          goto LABEL_11;
        }
        v6 = *((_DWORD *)this + 22) - v14.x;
        if ( v6 < 0 )
        {
          v6 = v14.x - *((_DWORD *)this + 22);
        }
        if ( v6 > CMouseGestureProvider::s_uMinimumMouseDrag )
        {
          goto LABEL_11;
        }
        v7 = *((_DWORD *)this + 23) - v14.y;
        if ( v7 < 0 )
        {
          v7 = v14.y - *((_DWORD *)this + 23);
        }
        if ( v7 > CMouseGestureProvider::s_uMinimumMouseDrag )
        {
LABEL_11:
          v8 = (__int64)*a2;
          v9 = *((_QWORD *)this + 6);
          v15 = 0;
          v16 = 0;
          DirectUI::Element::MapElementPoint(v9, v8, (__int64)&a2[4], (__int64)&v15);
          *((_BYTE *)this + 42) = 1;
          LOBYTE(v13) = 0;
          CMouseGestureProvider::_SendGestureDetected((__int64)this, 0xCu, v10, v11, &v13);
        }
      }
      CMouseGestureProvider::_SendMotionDetected(this, (float)v14.x, (float)v14.y);
    }
  }
  return 0LL;
}
