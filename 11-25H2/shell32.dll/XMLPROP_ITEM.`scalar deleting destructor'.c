/*
 * XREFs of ??_GXMLPROP_ITEM@@QEAAPEAXI@Z
 * Callers:
 *     ??1XMLPROP_ITEM@@QEAA@XZ
 *     ?_StandardDestroyCB@?$CDPA_Base@UXMLPROP_ITEM@@VCTContainer_PolicyNewMem@@@@CAHPEAUXMLPROP_ITEM@@PEAX@Z
 *     ?FinalizeMap@@YAJPEAUXMLPROP_ITEM@@PEAPEAU1@@Z
 * Callees:
 *     ??1XMLPROP_ITEM@@QEAA@XZ
 *     ??3@YAXPEAXAEBUnothrow_t@std@@@Z
 */

XMLPROP_ITEM *__fastcall XMLPROP_ITEM::`scalar deleting destructor'(XMLPROP_ITEM *this)
{
  XMLPROP_ITEM::~XMLPROP_ITEM(this);
  operator delete(this, (const struct std::nothrow_t *)0x40);
  return this;
}
