/*
 * XREFs of ?CreateInstance@CPreviewHost@@SAJPEAUHINSTANCE__@@PEAUHWND__@@PEAUIPreviewHostCallback@@AEBU_GUID@@PEAPEAX@Z @ 0x180115EA4
 * Callers:
 *     ?CreateHWND@CReadingPaneModuleHost@@MEAAPEAUHWND__@@PEAU2@@Z @ 0x1801A2270 (-CreateHWND@CReadingPaneModuleHost@@MEAAPEAUHWND__@@PEAU2@@Z.c)
 * Callees:
 *     DPA_Create @ 0x18003D5F8 (DPA_Create.c)
 *     ??2@YAPEAX_K@Z @ 0x18003EA70 (--2@YAPEAX_K@Z.c)
 *     ?Release@CPreviewHost@@UEAAKXZ @ 0x180116F20 (-Release@CPreviewHost@@UEAAKXZ.c)
 *     ?_CreateMsgWindow@CPreviewHost@@AEAAJXZ @ 0x180116F64 (-_CreateMsgWindow@CPreviewHost@@AEAAJXZ.c)
 *     ?QueryInterface@CPreviewHost@@UEAAJAEBU_GUID@@PEAPEAX@Z @ 0x1801BABE0 (-QueryInterface@CPreviewHost@@UEAAJAEBU_GUID@@PEAPEAX@Z.c)
 */

__int64 __fastcall CPreviewHost::CreateInstance(HINSTANCE a1, HWND a2, IUnknown *a3, const struct _GUID *a4, void **a5)
{
  int MsgWindow; // edi
  _DWORD *v9; // rax
  _DWORD *v10; // rbx
  HDPA v12; // rax

  MsgWindow = -2147024882;
  *a5 = 0LL;
  v9 = operator new(0x50uLL);
  v10 = v9;
  if ( v9 )
  {
    v9[11] = 0;
    *(_QWORD *)v9 = &CPreviewHost::`vftable'{for `IPreviewHost'};
    *((_QWORD *)v9 + 1) = &CPreviewHost::`vftable'{for `IPreviewHost2'};
    v9[4] = 1;
    v9[10] = 1;
    *((_QWORD *)v9 + 7) = 0LL;
    v12 = DPA_Create(4);
    *((_QWORD *)v10 + 7) = v12;
    if ( v12 )
    {
      MsgWindow = CPreviewHost::_CreateMsgWindow((CPreviewHost *)v10);
      if ( MsgWindow >= 0 )
      {
        IUnknown_Set((IUnknown **)v10 + 4, a3);
        *((_QWORD *)v10 + 3) = a1;
        *((_QWORD *)v10 + 9) = a2;
        MsgWindow = CPreviewHost::QueryInterface((CPreviewHost *)v10, &GUID_5d29f8fa_be60_4b5f_a8e4_8532cbc7db69, a5);
      }
    }
    CPreviewHost::Release((CPreviewHost *)v10);
  }
  return (unsigned int)MsgWindow;
}
