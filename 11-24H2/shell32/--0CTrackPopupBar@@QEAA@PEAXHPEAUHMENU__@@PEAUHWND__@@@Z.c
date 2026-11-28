/*
 * XREFs of ??0CTrackPopupBar@@QEAA@PEAXHPEAUHMENU__@@PEAUHWND__@@@Z @ 0x180577194
 * Callers:
 *     ?v_CreateTrackPopup@CMenuStaticToolbar@@MEAAJHAEBU_GUID@@PEAPEAX@Z @ 0x18056FF20 (-v_CreateTrackPopup@CMenuStaticToolbar@@MEAAJHAEBU_GUID@@PEAPEAX@Z.c)
 * Callees:
 *     ??0CMenuDeskBar@@QEAA@XZ @ 0x18055EC80 (--0CMenuDeskBar@@QEAA@XZ.c)
 */

CTrackPopupBar *__fastcall CTrackPopupBar::CTrackPopupBar(
        CTrackPopupBar *this,
        void *a2,
        __int64 a3,
        HMENU a4,
        HWND a5)
{
  __int64 v6; // r9
  int v7; // r10d
  __int64 v8; // r11

  CMenuDeskBar::CMenuDeskBar(this);
  *((_QWORD *)this + 34) = v6;
  *((_QWORD *)this + 1) = &CTrackPopupBar::`vftable'{for `IServiceProvider'};
  *(_QWORD *)this = &CTrackPopupBar::`vftable'{for `IOleCommandTarget'};
  *((_QWORD *)this + 2) = &CTrackPopupBar::`vftable'{for `IDeskBar'};
  *((_DWORD *)this + 66) = v7;
  *((_QWORD *)this + 3) = &CTrackPopupBar::`vftable'{for `IInputObjectSite'};
  *((_QWORD *)this + 4) = &CTrackPopupBar::`vftable'{for `IInputObject'};
  *((_QWORD *)this + 5) = &CTrackPopupBar::`vftable'{for `CImpWndProc'};
  *((_QWORD *)this + 17) = &CTrackPopupBar::`vftable'{for `IMenuPopup'};
  *((_QWORD *)this + 18) = &CTrackPopupBar::`vftable'{for `IObjectWithSite'};
  *((_QWORD *)this + 19) = &CTrackPopupBar::`vftable'{for `IBanneredBar'};
  *((_QWORD *)this + 20) = &CTrackPopupBar::`vftable'{for `IInitializeObject'};
  *((_QWORD *)this + 35) = a5;
  *((_QWORD *)this + 36) = v8;
  *((_DWORD *)this + 74) = RegisterWindowMessageW(L"CMBIgnoreNextDeselect");
  return this;
}
