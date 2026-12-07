/*
 * XREFs of ?bGetDeviceFonts@PDEVOBJ@@QEAAHXZ
 * Callers:
 *     ?bInit@RFONTOBJ@@QEAAHAEAVUDCOBJ@@HKAEBUTag@1@@Z
 *     ?dwGetFontLanguageInfo@@YAKAEAVUDCOBJ@@@Z
 *     ?GrepEnumFonts@@YAHAEAVXDCOBJ@@KKPEBGKPEAKPEAX@Z
 *     ?GrepGetCharSet@@YAKAEAVUDCOBJ@@@Z
 *     ?GrepGetOutlineTextMetrics@@YAKAEAVUDCOBJ@@KPEAU_OUTLINETEXTMETRICW@@PEAU_TMDIFF@@W4EntryPoint@RFONTOBJ@@@Z
 *     ?GrepGetTextFaceW@@YAHAEAVUDCOBJ@@HPEAGH@Z
 * Callees:
 *     ??0DEVICE_PFTOBJ@@QEAA@XZ
 *     ?bLoadFonts@DEVICE_PFTOBJ@@QEAAHPEAUHDEV__@@I@Z
 */

__int64 __fastcall PDEVOBJ::bGetDeviceFonts(HDEV *this)
{
  __int64 v2; // rdx
  unsigned int v3; // edi
  _BYTE v5[24]; // [rsp+20h] [rbp-18h] BYREF

  v3 = PDEVOBJ::cFonts((__int64)this);
  if ( v3 )
  {
    DEVICE_PFTOBJ::DEVICE_PFTOBJ((DEVICE_PFTOBJ *)v5, v2);
    DEVICE_PFTOBJ::bLoadFonts((DEVICE_PFTOBJ *)v5, *this, v3);
  }
  return 1LL;
}
