/*
 * XREFs of ??0DeflateStream@@QEAA@XZ @ 0x18010807C
 * Callers:
 *     ?Write@SqliteTable@Diagnostics@Microsoft@@QEAAJAEBUUploadData@23@N@Z @ 0x180107424 (-Write@SqliteTable@Diagnostics@Microsoft@@QEAAJAEBUUploadData@23@N@Z.c)
 *     ?Commit@AsimovEventBuffer@Diagnostics@Microsoft@@QEBA?AUAsimovConstantEventBuffer@23@XZ @ 0x180119BB8 (-Commit@AsimovEventBuffer@Diagnostics@Microsoft@@QEBA-AUAsimovConstantEventBuffer@23@XZ.c)
 *     ?SerializeCompressedString@ScenarioObjectCache@Diagnostics@Microsoft@@SAXAEAVJsonBuilder@@VJsonIterator@@V?$basic_string_view@_WU?$char_traits@_W@std@@@std@@V?$basic_string_view@DU?$char_traits@D@std@@@7@@Z @ 0x1801621A4 (-SerializeCompressedString@ScenarioObjectCache@Diagnostics@Microsoft@@SAXAEAVJsonBuilder@@VJsonI.c)
 * Callees:
 *     ?DeflateInit@DeflateStream@@AEAAXXZ @ 0x180109328 (-DeflateInit@DeflateStream@@AEAAXXZ.c)
 *     memset_0 @ 0x1801FF960 (memset_0.c)
 */

// Hidden C++ exception states: #wind=1
DeflateStream *__fastcall DeflateStream::DeflateStream(DeflateStream *this)
{
  _OWORD v3[5]; // [rsp+20h] [rbp-68h] BYREF
  __int64 v4; // [rsp+70h] [rbp-18h]

  memset_0(v3, 0, 0x58uLL);
  *(_OWORD *)this = v3[0];
  *((_OWORD *)this + 1) = v3[1];
  *((_OWORD *)this + 2) = v3[2];
  *((_OWORD *)this + 3) = v3[3];
  *((_OWORD *)this + 4) = v3[4];
  *((_QWORD *)this + 10) = v4;
  *((_QWORD *)this + 11) = 0LL;
  *((_QWORD *)this + 12) = 0LL;
  *((_QWORD *)this + 13) = 0LL;
  *((_BYTE *)this + 112) = 0;
  DeflateStream::DeflateInit(this);
  return this;
}
