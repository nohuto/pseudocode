/*
 * XREFs of ?CreateInstance@CFSIconOverlayManager@@SAJPEAUIUnknown@@AEBU_GUID@@PEAPEAX@Z @ 0x180103420
 * Callers:
 *     CFSIconOverlayManager_CreateInstance @ 0x1802C4070 (CFSIconOverlayManager_CreateInstance.c)
 * Callees:
 *     ??2@YAPEAX_K@Z @ 0x18003EA70 (--2@YAPEAX_K@Z.c)
 *     ?Release@CFSIconOverlayManager@@UEAAKXZ @ 0x180103840 (-Release@CFSIconOverlayManager@@UEAAKXZ.c)
 *     ?Create@?$CDSA_Base@UFSIconOverlay@@@@QEAAHH@Z @ 0x1802269BC (-Create@-$CDSA_Base@UFSIconOverlay@@@@QEAAHH@Z.c)
 */

__int64 __fastcall CFSIconOverlayManager::CreateInstance(struct IUnknown *a1, const struct _GUID *a2, void **a3)
{
  char *v5; // rax
  char *v6; // rdi
  unsigned int v7; // ebx

  *a3 = 0LL;
  v5 = (char *)operator new(0x20uLL);
  v6 = v5;
  if ( v5 )
  {
    *((_DWORD *)v5 + 2) = 1;
    *(_QWORD *)v5 = &CFSIconOverlayManager::`vftable';
    *((_QWORD *)v5 + 2) = 0LL;
    *((_QWORD *)v5 + 3) = 0LL;
    *((_QWORD *)v5 + 3) = 0LL;
    if ( !_IsSHILInited() )
      FileIconInit(1LL);
    if ( (unsigned int)CDSA_Base<FSIconOverlay>::Create(v6 + 16, 10LL) )
      v7 = QISearch(v6, &stru_180604D68, a2, a3);
    else
      v7 = -2147024882;
    CFSIconOverlayManager::Release((CFSIconOverlayManager *)v6);
  }
  else
  {
    return (unsigned int)-2147024882;
  }
  return v7;
}
