/*
 * XREFs of ?v_CreateTrackPopup@CMenuStaticToolbar@@MEAAJHAEBU_GUID@@PEAPEAX@Z @ 0x18056FF20
 * Callers:
 *     <none>
 * Callees:
 *     ??2@YAPEAX_K@Z @ 0x18003EA70 (--2@YAPEAX_K@Z.c)
 *     ?Release@CBaseBar@@UEAAKXZ @ 0x1801BFD30 (-Release@CBaseBar@@UEAAKXZ.c)
 *     ??0CTrackPopupBar@@QEAA@PEAXHPEAUHMENU__@@PEAUHWND__@@@Z @ 0x180577194 (--0CTrackPopupBar@@QEAA@PEAXHPEAUHMENU__@@PEAUHWND__@@@Z.c)
 *     ?QueryInterface@CTrackPopupBar@@UEAAJAEBU_GUID@@PEAPEAX@Z @ 0x180577A10 (-QueryInterface@CTrackPopupBar@@UEAAJAEBU_GUID@@PEAPEAX@Z.c)
 */

__int64 __fastcall CMenuStaticToolbar::v_CreateTrackPopup(
        CMenuStaticToolbar *this,
        int a2,
        struct _GUID *a3,
        void **a4)
{
  int Interface; // edi
  int v8; // eax
  int v9; // ebp
  CTrackPopupBar *v10; // r10
  CTrackPopupBar *v11; // rax
  IUnknown *v12; // rsi

  *a4 = 0LL;
  Interface = -2147024882;
  v8 = SendMessageW(*((HWND *)this + 2), 0x419u, a2, 0LL);
  v9 = v8;
  if ( v8 >= 0 )
  {
    if ( GetSubMenu(*((HMENU *)this + 40), v8) )
    {
      v10 = (CTrackPopupBar *)operator new(0x130uLL);
      if ( v10 )
      {
        v11 = CTrackPopupBar::CTrackPopupBar(
                v10,
                *(void **)(*(_QWORD *)(*((_QWORD *)this + 5) + 272LL) + 64LL),
                v9,
                *((HMENU *)this + 40),
                *((HWND *)this + 37));
        v12 = (IUnknown *)v11;
        if ( v11 )
        {
          Interface = CTrackPopupBar::QueryInterface(v11, a3, a4);
          if ( Interface >= 0 )
            IUnknown_SetSite(
              v12 + 17,
              (IUnknown *)((*((_QWORD *)this + 5) + 96LL) & -(__int64)(*((_QWORD *)this + 5) != 0LL)));
          PostMessageW(
            *(HWND *)(*(_QWORD *)(*((_QWORD *)this + 5) + 272LL) + 32LL),
            g_nMBAutomation,
            *((_QWORD *)this + 40),
            v9);
          CBaseBar::Release((CBaseBar *)v12);
        }
      }
    }
  }
  return (unsigned int)Interface;
}
