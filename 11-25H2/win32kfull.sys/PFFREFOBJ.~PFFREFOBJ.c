/*
 * XREFs of ??1PFFREFOBJ@@QEAA@XZ
 * Callers:
 *     ?bInit@RFONTOBJ@@QEAAHAEAVUDCOBJ@@HKAEBUTag@1@@Z
 *     ?bSetNewFDX@RFONTOBJ@@QEAAHAEAVUDCOBJ@@AEAU_FD_XFORM@@K@Z
 *     ?vInit@RFONTOBJ@@QEAAXAEAVUDCOBJ@@PEAVPFE@@PEAU_EUDCLOGFONT@@H@Z
 *     ?vInitEUDCRemote@RFONTOBJ@@QEAAXAEAVUDCOBJ@@@Z
 *     NtGdiGetFontFileData
 *     NtGdiGetFontFileInfo
 * Callees:
 *     ?vDeleteRFONTRef@PFFOBJ@@QEAAXXZ
 */

void __fastcall PFFREFOBJ::~PFFREFOBJ(void **this, __int64 a2)
{
  if ( *this )
  {
    if ( !*((_DWORD *)this + 4) )
    {
      PFFOBJ::vDeleteRFONTRef(this, a2);
    }
  }
}
