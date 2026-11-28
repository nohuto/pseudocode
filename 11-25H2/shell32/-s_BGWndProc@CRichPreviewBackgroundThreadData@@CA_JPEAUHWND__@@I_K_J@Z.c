/*
 * XREFs of ?s_BGWndProc@CRichPreviewBackgroundThreadData@@CA_JPEAUHWND__@@I_K_J@Z @ 0x1804924B0
 * Callers:
 *     <none>
 * Callees:
 *     ?_UnloadNow@CRichPreviewBackgroundThreadData@@AEAAJXZ @ 0x1801D14D8 (-_UnloadNow@CRichPreviewBackgroundThreadData@@AEAAJXZ.c)
 *     ?__private_IsEnabled@?$FeatureImpl@U__WilFeatureTraits_Feature_Servicing_EnableFilePreviewForSafePreviewHandlers@@@details@wil@@QEAA_NXZ @ 0x1801EE978 (-__private_IsEnabled@-$FeatureImpl@U__WilFeatureTraits_Feature_Servicing_EnableFile_ea_1801EE978.c)
 *     ?Release@CQueryFocusParams@@UEAAKXZ @ 0x18022D400 (-Release@CQueryFocusParams@@UEAAKXZ.c)
 *     ?_ResetProcessingEvent@CRichPreviewBackgroundThreadData@@AEAAJPEBG@Z @ 0x18022DC8C (-_ResetProcessingEvent@CRichPreviewBackgroundThreadData@@AEAAJPEBG@Z.c)
 *     ?_SetProcessingEvent@CRichPreviewBackgroundThreadData@@AEAAJPEBG@Z @ 0x18022DED4 (-_SetProcessingEvent@CRichPreviewBackgroundThreadData@@AEAAJPEBG@Z.c)
 *     ??3@YAXPEAXAEBUnothrow_t@std@@@Z @ 0x180233018 (--3@YAXPEAXAEBUnothrow_t@std@@@Z.c)
 *     ?_DoLoadFile@CRichPreviewBackgroundThreadData@@AEAAXPEAUIStream@@K_N@Z @ 0x180491B14 (-_DoLoadFile@CRichPreviewBackgroundThreadData@@AEAAXPEAUIStream@@K_N@Z.c)
 *     ?_DoShowFile@CRichPreviewBackgroundThreadData@@AEAAXXZ @ 0x180491D10 (-_DoShowFile@CRichPreviewBackgroundThreadData@@AEAAXXZ.c)
 *     ?_DoWindowResized@CRichPreviewBackgroundThreadData@@AEAAXXZ @ 0x180491EFC (-_DoWindowResized@CRichPreviewBackgroundThreadData@@AEAAXXZ.c)
 *     ?_NotifyError@CRichPreviewBackgroundThreadData@@AEAAXJ@Z @ 0x180492394 (-_NotifyError@CRichPreviewBackgroundThreadData@@AEAAXJ@Z.c)
 *     _guard_dispatch_icall$thunk$10345483385596137414 @ 0x18060E010 (_guard_dispatch_icall$thunk$10345483385596137414.c)
 */

LRESULT __fastcall CRichPreviewBackgroundThreadData::s_BGWndProc(HWND hWnd, UINT Msg, LPSTREAM pStm, LPARAM a4)
{
  const unsigned __int16 *v8; // rdx
  LONG_PTR WindowLongPtrW; // rbx
  int v11; // eax
  const unsigned __int16 *v12; // rdx
  void *v13; // rcx
  const unsigned __int16 *v14; // rdx
  int v15; // eax

  WindowLongPtrW = GetWindowLongPtrW(hWnd, -21);
  switch ( Msg )
  {
    case 1u:
      SetWindowLongPtrW(hWnd, -21, *(_QWORD *)a4);
      break;
    case 0x401u:
      PostQuitMessage(0);
      break;
    case 0x402u:
      if ( wil::details::FeatureImpl<__WilFeatureTraits_Feature_Servicing_EnableFilePreviewForSafePreviewHandlers>::__private_IsEnabled((__int64)&`wil::Feature<__WilFeatureTraits_Feature_Servicing_EnableFilePreviewForSafePreviewHandlers>::GetImpl'::`2'::impl) )
      {
        if ( WindowLongPtrW && pStm->lpVtbl )
          CRichPreviewBackgroundThreadData::_DoLoadFile(
            (CRichPreviewBackgroundThreadData *)WindowLongPtrW,
            (LPSTREAM)pStm->lpVtbl,
            (int)pStm[1].lpVtbl,
            BYTE4(pStm[1].lpVtbl));
        operator delete(pStm, (const struct std::nothrow_t *)0x10);
      }
      else if ( WindowLongPtrW && pStm )
      {
        CRichPreviewBackgroundThreadData::_DoLoadFile((CRichPreviewBackgroundThreadData *)WindowLongPtrW, pStm, a4, 0);
      }
      break;
    case 0x403u:
      if ( WindowLongPtrW )
        CRichPreviewBackgroundThreadData::_DoShowFile((CRichPreviewBackgroundThreadData *)WindowLongPtrW, v8);
      break;
    case 0x404u:
      if ( WindowLongPtrW )
      {
        v15 = CRichPreviewBackgroundThreadData::_UnloadNow((CRichPreviewBackgroundThreadData *)WindowLongPtrW, v8);
        PostMessageW(*(HWND *)(WindowLongPtrW + 24), 0x416u, *(unsigned int *)(WindowLongPtrW + 104), v15);
      }
      break;
    case 0x405u:
      if ( WindowLongPtrW )
        CRichPreviewBackgroundThreadData::_DoWindowResized((CRichPreviewBackgroundThreadData *)WindowLongPtrW, v8);
      break;
    case 0x406u:
      if ( WindowLongPtrW
        && *(_QWORD *)(WindowLongPtrW + 112)
        && (int)CRichPreviewBackgroundThreadData::_ResetProcessingEvent((HANDLE *)WindowLongPtrW, v8) >= 0 )
      {
        (*(void (__fastcall **)(_QWORD))(**(_QWORD **)(WindowLongPtrW + 112) + 56LL))(*(_QWORD *)(WindowLongPtrW + 112));
        CRichPreviewBackgroundThreadData::_SetProcessingEvent((HANDLE *)WindowLongPtrW, v14);
      }
      break;
    case 0x407u:
      if ( a4 )
      {
        if ( WindowLongPtrW )
        {
          if ( *(_QWORD *)(WindowLongPtrW + 112) )
          {
            v11 = CRichPreviewBackgroundThreadData::_ResetProcessingEvent((HANDLE *)WindowLongPtrW, v8);
            *(_DWORD *)(a4 + 16) = v11;
            if ( v11 >= 0 )
            {
              *(_DWORD *)(a4 + 16) = (*(__int64 (__fastcall **)(_QWORD, LPARAM))(**(_QWORD **)(WindowLongPtrW + 112)
                                                                               + 64LL))(
                                       *(_QWORD *)(WindowLongPtrW + 112),
                                       a4 + 8);
              CRichPreviewBackgroundThreadData::_SetProcessingEvent((HANDLE *)WindowLongPtrW, v12);
            }
          }
          else
          {
            *(_DWORD *)(a4 + 16) = -2147418113;
          }
          v13 = *(void **)(a4 + 24);
          if ( v13 )
            SetEvent(v13);
        }
        CQueryFocusParams::Release((CQueryFocusParams *)a4, (unsigned int)v8);
      }
      break;
    case 0x408u:
      if ( WindowLongPtrW )
      {
        CRichPreviewBackgroundThreadData::_UnloadNow((CRichPreviewBackgroundThreadData *)WindowLongPtrW, v8);
        CRichPreviewBackgroundThreadData::_NotifyError((CRichPreviewBackgroundThreadData *)WindowLongPtrW, -2147217664);
      }
      break;
    default:
      return DefWindowProcW(hWnd, Msg, (WPARAM)pStm, a4);
  }
  return 0LL;
}
