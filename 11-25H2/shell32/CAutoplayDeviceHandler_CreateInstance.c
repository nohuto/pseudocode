/*
 * XREFs of CAutoplayDeviceHandler_CreateInstance @ 0x1804048D0
 * Callers:
 *     ?Create@CAutoplayDeviceHandler@@SAJPEAPEAUIAutoplayDeviceHandler@@PEBG@Z @ 0x1803FFE70 (-Create@CAutoplayDeviceHandler@@SAJPEAPEAUIAutoplayDeviceHandler@@PEBG@Z.c)
 * Callees:
 *     ??2@YAPEAX_K@Z @ 0x18006D5D0 (--2@YAPEAX_K@Z.c)
 *     ?Release@CAutoplayDeviceHandler@@UEAAKXZ @ 0x1801DD0D0 (-Release@CAutoplayDeviceHandler@@UEAAKXZ.c)
 *     ??0CAutoplayDeviceHandler@@QEAA@XZ @ 0x1803FEF20 (--0CAutoplayDeviceHandler@@QEAA@XZ.c)
 */

__int64 __fastcall CAutoplayDeviceHandler_CreateInstance(__int64 a1, const IID *a2, void **a3)
{
  unsigned int v5; // ebx
  CAutoplayDeviceHandler *v6; // rax
  CAutoplayDeviceHandler *v7; // rax
  CAutoplayDeviceHandler *v8; // rdi

  *a3 = 0LL;
  v5 = -2147024882;
  v6 = (CAutoplayDeviceHandler *)operator new(0x260uLL);
  if ( v6 )
  {
    v7 = CAutoplayDeviceHandler::CAutoplayDeviceHandler(v6);
    v8 = v7;
    if ( v7 )
    {
      v5 = QISearch(v7, &stru_180657160, a2, a3);
      CAutoplayDeviceHandler::Release(v8);
    }
  }
  return v5;
}
