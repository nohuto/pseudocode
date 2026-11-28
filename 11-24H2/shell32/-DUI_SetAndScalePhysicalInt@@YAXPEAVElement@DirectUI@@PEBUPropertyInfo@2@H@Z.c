/*
 * XREFs of ?DUI_SetAndScalePhysicalInt@@YAXPEAVElement@DirectUI@@PEBUPropertyInfo@2@H@Z @ 0x1800ECA98
 * Callers:
 *     ?UpdateDesiredSize@MetadataLayout@@UEAA?AUtagSIZE@@PEAVElement@DirectUI@@HHPEAVSurface@4@@Z @ 0x180010090 (-UpdateDesiredSize@MetadataLayout@@UEAA-AUtagSIZE@@PEAVElement@DirectUI@@HHPEAVSurface@4@@Z.c)
 *     ?DoLayout@MetadataLayout@@UEAAXPEAVElement@DirectUI@@HH@Z @ 0x1800EC650 (-DoLayout@MetadataLayout@@UEAAXPEAVElement@DirectUI@@HH@Z.c)
 *     ?UpdateSaveDialogLabelsWidth@@YAXPEAVElement@DirectUI@@H@Z @ 0x180377164 (-UpdateSaveDialogLabelsWidth@@YAXPEAVElement@DirectUI@@H@Z.c)
 * Callees:
 *     ??1CValuePtr@@QEAA@XZ @ 0x1800ED8C4 (--1CValuePtr@@QEAA@XZ.c)
 */

void __fastcall DUI_SetAndScalePhysicalInt(
        struct DirectUI::Element *a1,
        const struct DirectUI::PropertyInfo *a2,
        int a3)
{
  float v5; // xmm6_4
  float ElementScaleFactor; // xmm0_4
  struct DirectUI::Value *Int; // [rsp+58h] [rbp+20h] BYREF

  v5 = (float)a3;
  ElementScaleFactor = DirectUI::Element::GetElementScaleFactor(a1);
  Int = (struct DirectUI::Value *)DirectUI::Value::CreateInt((unsigned int)(int)(float)(v5 / ElementScaleFactor), 1LL);
  DirectUI::Element::SetValue(a1, a2, 1, Int);
  CValuePtr::~CValuePtr((CValuePtr *)&Int);
}
