/*
 * XREFs of ?vSetNotionalToDevice@RFONTOBJ@@QEAAXAEAVEXFORMOBJ@@@Z
 * Callers:
 *     ??0RESETFCOBJ@@QEAA@AEAVUDCOBJ@@AEAVRFONTOBJ@@PEAU_MAT2@@HK@Z
 *     ?bRealizeFont@RFONTOBJ@@QEAAHAEAVUDCOBJ@@PEAUHDEV__@@PEAUtagENUMLOGFONTEXDVW@@PEAVPFE@@PEAU_FD_XFORM@@QEAU_POINTL@@KKHHK@Z
 *     ?lOverhang@RFONTOBJ@@QEAAJXZ
 *     ?vIFIMetricsToETM@@YAXPEAU_EXTTEXTMETRIC@@AEAVRFONTOBJ@@AEAVUDCOBJ@@PEAU_IFIMETRICS@@@Z
 * Callees:
 *     ?vSetElementsLToFx@EXFORMOBJ@@QEAAXMMMM@Z
 */

void __fastcall RFONTOBJ::vSetNotionalToDevice(RFONTOBJ *this, struct EXFORMOBJ *a2)
{
  __int64 v4; // rcx

  EXFORMOBJ::vRemoveTranslation((__int64)a2);
  EXFORMOBJ::vSetElementsLToFx(
    a2,
    *(float *)(*(_QWORD *)this + 356LL),
    *(float *)(*(_QWORD *)this + 360LL),
    *(float *)(*(_QWORD *)this + 364LL),
    *(float *)(*(_QWORD *)this + 368LL));
  EXFORMOBJ::vComputeAccelFlags(v4, 8LL);
}
