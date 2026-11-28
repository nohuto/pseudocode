/*
 * XREFs of ?_OnMouseMove@CEdgeUiInput@@AEAAXUtagPOINT@@_N1@Z @ 0x1801D7210
 * Callers:
 *     ?_WndProc@CEdgeUiInput@@AEAA_JI_K_J_N@Z @ 0x180026BD0 (-_WndProc@CEdgeUiInput@@AEAA_JI_K_J_N@Z.c)
 *     ?DragEnter@CEdgeUiInput@@UEAAJPEAUIDataObject@@KU_POINTL@@PEAK@Z @ 0x1801D6810 (-DragEnter@CEdgeUiInput@@UEAAJPEAUIDataObject@@KU_POINTL@@PEAK@Z.c)
 *     ?DragOver@CEdgeUiInput@@UEAAJKU_POINTL@@PEAK@Z @ 0x1801D6870 (-DragOver@CEdgeUiInput@@UEAAJKU_POINTL@@PEAK@Z.c)
 *     ?_OnMouseDown@CEdgeUiInput@@AEAAXUtagPOINT@@_N@Z @ 0x1801D6FF0 (-_OnMouseDown@CEdgeUiInput@@AEAAXUtagPOINT@@_N@Z.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x18000D2E4 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     ??$As@UIEdgeUiInputCallback@@@?$ComPtr@UIUnknown@@@WRL@Microsoft@@QEBAJV?$ComPtrRef@V?$ComPtr@UIEdgeUiInputCallback@@@WRL@Microsoft@@@Details@12@@Z @ 0x180027514 (--$As@UIEdgeUiInputCallback@@@-$ComPtr@UIUnknown@@@WRL@Microsoft@@QEBAJV-$ComPtrRef@V-$ComPtr@UI.c)
 *     ?_MouseMoveToCornerOrEdge@CEdgeUiInput@@AEAAJW4EDGEUI_CORNEROREDGE@@UtagPOINT@@_N22@Z @ 0x18004CCC0 (-_MouseMoveToCornerOrEdge@CEdgeUiInput@@AEAAJW4EDGEUI_CORNEROREDGE@@UtagPOINT@@_N22@Z.c)
 *     ?_GetCornerOrEdge@CEdgeUiInput@@AEAA?AW4EDGEUI_CORNEROREDGE@@_N@Z @ 0x1800C1F18 (-_GetCornerOrEdge@CEdgeUiInput@@AEAA-AW4EDGEUI_CORNEROREDGE@@_N@Z.c)
 *     ?_CancelMouseDrag@CEdgeUiInput@@AEAAJXZ @ 0x1801D6D78 (-_CancelMouseDrag@CEdgeUiInput@@AEAAJXZ.c)
 *     _guard_dispatch_icall$thunk$10345483385596137414 @ 0x1803C5010 (_guard_dispatch_icall$thunk$10345483385596137414.c)
 */

// Hidden C++ exception states: #wind=1
void __fastcall CEdgeUiInput::_OnMouseMove(CEdgeUiInput *this, struct tagPOINT a2)
{
  __int64 *v4; // r14
  int v5; // edi
  int v6; // edi
  __int64 v7; // rbx
  int (__fastcall *v8)(__int64, unsigned __int64, __int64 *); // rdi
  unsigned int CornerOrEdge; // eax
  char v10; // r9
  char v11; // r10
  tagPOINT Point; // [rsp+30h] [rbp-20h] BYREF
  tagTRACKMOUSEEVENT EventTrack; // [rsp+38h] [rbp-18h] BYREF
  __int64 v14; // [rsp+80h] [rbp+30h] BYREF
  struct tagPOINT v15; // [rsp+88h] [rbp+38h]

  v15 = a2;
  if ( *((_BYTE *)this + 152) )
  {
    v4 = (__int64 *)((char *)this + 112);
    if ( *((_QWORD *)this + 14) )
    {
      Point = a2;
      ClientToScreen(*((HWND *)this + 18), &Point);
      if ( *v4 && (*(unsigned int (__fastcall **)(__int64, tagPOINT))(*(_QWORD *)*v4 + 80LL))(*v4, Point) )
      {
        CEdgeUiInput::_CancelMouseDrag(this);
        v14 = 0LL;
        if ( (int)Microsoft::WRL::ComPtr<IUnknown>::As<IEdgeUiInputCallback>(
                    (__int64 (__fastcall ****)(__int64, _DWORD *, __int64 *, __int64))this + 2,
                    &v14) >= 0 )
          (*(void (__fastcall **)(__int64, unsigned __int64))(*(_QWORD *)v14 + 96LL))(
            v14,
            ((unsigned __int64)this + 24) & -(__int64)(this != 0LL));
        goto LABEL_19;
      }
    }
    else
    {
      v5 = a2.x - *((_DWORD *)this + 48);
      if ( v5 < 0 )
        v5 = *((_DWORD *)this + 48) - a2.x;
      if ( v5 > GetSystemMetrics(68) )
        goto LABEL_9;
      v6 = v15.y - *((_DWORD *)this + 49);
      if ( v6 < 0 )
        v6 = *((_DWORD *)this + 49) - v15.y;
      if ( v6 > GetSystemMetrics(69) )
      {
LABEL_9:
        *((struct tagPOINT *)this + 24) = a2;
        v14 = 0LL;
        if ( (int)Microsoft::WRL::ComPtr<IUnknown>::As<IEdgeUiInputCallback>(
                    (__int64 (__fastcall ****)(__int64, _DWORD *, __int64 *, __int64))this + 2,
                    &v14) >= 0 )
        {
          v7 = v14;
          v8 = *(int (__fastcall **)(__int64, unsigned __int64, __int64 *))(*(_QWORD *)v14 + 88LL);
          Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(v4);
          if ( v8(v7, ((unsigned __int64)this + 24) & -(__int64)(this != 0LL), v4) < 0 )
          {
            CEdgeUiInput::_CancelMouseDrag(this);
          }
          else
          {
            Point = (tagPOINT)*((_QWORD *)this + 24);
            ClientToScreen(*((HWND *)this + 18), &Point);
            if ( (*(unsigned int (__fastcall **)(__int64, tagPOINT))(*(_QWORD *)*v4 + 72LL))(*v4, Point) )
            {
              CEdgeUiInput::_CancelMouseDrag(this);
              (*(void (__fastcall **)(__int64, char *))(*(_QWORD *)v14 + 96LL))(v14, (char *)this + 24);
            }
          }
        }
LABEL_19:
        Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v14);
      }
    }
  }
  else
  {
    CornerOrEdge = CEdgeUiInput::_GetCornerOrEdge((__int64)this, 1);
    if ( CornerOrEdge == -1 )
    {
      if ( *((_DWORD *)this + 34) == 8 && !*((_BYTE *)this + 156) )
      {
        EventTrack.cbSize = 24;
        EventTrack.dwFlags = 2;
        EventTrack.hwndTrack = (HWND)*((_QWORD *)this + 18);
        EventTrack.dwHoverTime = 0;
        *(&EventTrack.dwHoverTime + 1) = 0;
        *((_BYTE *)this + 156) = TrackMouseEvent(&EventTrack);
      }
    }
    else
    {
      CEdgeUiInput::_MouseMoveToCornerOrEdge((__int64)this, CornerOrEdge, a2, v11, 0, v10);
    }
  }
}
