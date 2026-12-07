/*
 * XREFs of ??0CProjectedShadowSceneInstance@CProjectedShadowScene@@QEAA@XZ
 * Callers:
 *     ?Initialize@CProjectedShadowScene@@QEAAJ_K@Z
 * Callees:
 *     ??0CBaseObject@@QEAA@XZ
 */

CProjectedShadowScene::CProjectedShadowSceneInstance *__fastcall CProjectedShadowScene::CProjectedShadowSceneInstance::CProjectedShadowSceneInstance(
        CProjectedShadowScene::CProjectedShadowSceneInstance *this)
{
  CProjectedShadowScene::CProjectedShadowSceneInstance *result; // rax

  CBaseObject::CBaseObject(this);
  *(_QWORD *)this = &CProjectedShadowScene::CProjectedShadowSceneInstance::`vftable';
  RtlInitializeGenericTable(
    (PRTL_GENERIC_TABLE)((char *)this + 16),
    CGenericTableMap<CVisual *,CProjectedShadowScene::CProjectedShadowSceneInstance::VISUAL_RESOURCE_MAP_ENTRY_CASTER>::CompareTableData,
    CGenericTableMap<HWND__ *,CMagnifierControl::MagnifierTableElement>::AllocTableData,
    CGenericTableMap<enum IMMERSIVE_COLOR_TYPE,ColorCache::ColorData>::FreeTableData,
    0LL);
  *((_QWORD *)this + 11) = 0LL;
  result = this;
  *((_QWORD *)this + 12) = 0LL;
  *((_QWORD *)this + 13) = 0LL;
  return result;
}
