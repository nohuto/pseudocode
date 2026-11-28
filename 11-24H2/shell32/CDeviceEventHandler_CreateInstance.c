/*
 * XREFs of CDeviceEventHandler_CreateInstance @ 0x18018D4E0
 * Callers:
 *     ?PromptUser@CAutoPlayParams@@QEAAJKPEAUHWND__@@@Z @ 0x1802FA93C (-PromptUser@CAutoPlayParams@@QEAAJKPEAUHWND__@@@Z.c)
 * Callees:
 *     ??2@YAPEAX_K@Z @ 0x18003EA70 (--2@YAPEAX_K@Z.c)
 *     ??0CDeviceEventHandler@@QEAA@H@Z @ 0x18018D568 (--0CDeviceEventHandler@@QEAA@H@Z.c)
 *     ?Release@CDeviceEventHandler@@UEAAKXZ @ 0x18018D5A0 (-Release@CDeviceEventHandler@@UEAAKXZ.c)
 */

__int64 __fastcall CDeviceEventHandler_CreateInstance(__int64 a1, const IID *a2, void **a3)
{
  unsigned int v5; // ebx
  CDeviceEventHandler *v6; // rax
  CDeviceEventHandler *v7; // rax
  CDeviceEventHandler *v8; // rdi

  *a3 = 0LL;
  v5 = -2147024882;
  v6 = (CDeviceEventHandler *)operator new(0x38uLL);
  if ( v6 )
  {
    v7 = CDeviceEventHandler::CDeviceEventHandler(v6, 0);
    v8 = v7;
    if ( v7 )
    {
      v5 = QISearch(v7, &stru_180610C60, a2, a3);
      CDeviceEventHandler::Release(v8);
    }
  }
  return v5;
}
