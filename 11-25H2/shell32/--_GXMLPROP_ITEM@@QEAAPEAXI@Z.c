/*
 * XREFs of ??_GXMLPROP_ITEM@@QEAAPEAXI@Z @ 0x180499ADC
 * Callers:
 *     ??1XMLPROP_ITEM@@QEAA@XZ @ 0x180499804 (--1XMLPROP_ITEM@@QEAA@XZ.c)
 *     ?FinalizeMap@@YAJPEAUXMLPROP_ITEM@@PEAPEAU1@@Z @ 0x18049A04C (-FinalizeMap@@YAJPEAUXMLPROP_ITEM@@PEAPEAU1@@Z.c)
 *     ?_StandardDestroyCB@?$CDPA_Base@UXMLPROP_ITEM@@VCTContainer_PolicyNewMem@@@@CAHPEAUXMLPROP_ITEM@@PEAX@Z @ 0x18049EFD0 (-_StandardDestroyCB@-$CDPA_Base@UXMLPROP_ITEM@@VCTContainer_PolicyNewMem@@@@CAHPEAUXMLPROP_ITEM@.c)
 * Callees:
 *     ??3@YAXPEAXAEBUnothrow_t@std@@@Z @ 0x180233018 (--3@YAXPEAXAEBUnothrow_t@std@@@Z.c)
 *     ??1XMLPROP_ITEM@@QEAA@XZ @ 0x180499804 (--1XMLPROP_ITEM@@QEAA@XZ.c)
 */

XMLPROP_ITEM *__fastcall XMLPROP_ITEM::`scalar deleting destructor'(XMLPROP_ITEM *this, unsigned int a2)
{
  XMLPROP_ITEM::~XMLPROP_ITEM(this, a2);
  operator delete(this, (const struct std::nothrow_t *)0x40);
  return this;
}
