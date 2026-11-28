/*
 * XREFs of ?CreateInstance@CReadingPaneCallback@@SAJPEAUHWND__@@PEAPEAUIPreviewHostCallback@@@Z @ 0x180355B3C
 * Callers:
 *     ?CreateHWND@CReadingPaneModuleHost@@MEAAPEAUHWND__@@PEAU2@@Z @ 0x1801A2270 (-CreateHWND@CReadingPaneModuleHost@@MEAAPEAUHWND__@@PEAU2@@Z.c)
 * Callees:
 *     ??2@YAPEAX_K@Z @ 0x18003EA70 (--2@YAPEAX_K@Z.c)
 *     ??0CObjectWithSite@@QEAA@XZ @ 0x180040060 (--0CObjectWithSite@@QEAA@XZ.c)
 *     ?Release@CReadingPaneCallback@@UEAAKXZ @ 0x1801A4F80 (-Release@CReadingPaneCallback@@UEAAKXZ.c)
 */

__int64 __fastcall CReadingPaneCallback::CreateInstance(HWND a1, struct IPreviewHostCallback **a2)
{
  char *v4; // rax
  _DWORD *v5; // rbx
  _QWORD *v6; // rcx
  unsigned int v7; // edi

  v4 = (char *)operator new(0x38uLL);
  v5 = v4;
  if ( v4 )
  {
    CObjectWithSite::CObjectWithSite((CObjectWithSite *)(v4 + 8));
    v5[8] = 1;
    *v6 = &CReadingPaneCallback::`vftable'{for `CObjectWithSite'};
    *(_QWORD *)v5 = &CReadingPaneCallback::`vftable'{for `IPreviewHostCallback'};
    *((_QWORD *)v5 + 3) = &CReadingPaneCallback::`vftable'{for `IPreviewHostCallback2'};
    *((_QWORD *)v5 + 5) = a1;
    *((_QWORD *)v5 + 6) = 0LL;
    v7 = QISearch(v5, &stru_180610D00, &GUID_7a77ffe8_53ba_4a10_be4f_255489a49451, (void **)a2);
    CReadingPaneCallback::Release((CReadingPaneCallback *)v5);
  }
  else
  {
    *a2 = 0LL;
    return (unsigned int)-2147024882;
  }
  return v7;
}
