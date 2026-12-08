/*
 * XREFs of ??0CWindowList@@QEAA@XZ
 * Callers:
 *     ?Initialize@CDesktopManager@@AEAAJPEAUIUnknown@@@Z
 * Callees:
 *     ??0?$CGenericSet@PEAVCWindowData@@@@QEAA@XZ
 *     ??0?$DynArrayImpl@$0A@@@IEAA@PEAXIII@Z
 *     ??0CBitmapSourceArray@@QEAA@XZ
 */

CWindowList *__fastcall CWindowList::CWindowList(CWindowList *this)
{
  __int64 v2; // rdx
  int v3; // r8d
  CWindowList *result; // rax

  *(_QWORD *)this = &CWindowList::`vftable';
  RtlInitializeGenericTable(
    (PRTL_GENERIC_TABLE)((char *)this + 8),
    (PRTL_GENERIC_COMPARE_ROUTINE)CGenericTableMap<CVisual *,CProjectedShadowScene::CProjectedShadowSceneInstance::VISUAL_RESOURCE_MAP_ENTRY_CASTER>::CompareTableData,
    (PRTL_GENERIC_ALLOCATE_ROUTINE)CGenericTableMap<HWND__ *,CMagnifierControl::MagnifierTableElement>::AllocTableData,
    (PRTL_GENERIC_FREE_ROUTINE)CGenericTableMap<enum IMMERSIVE_COLOR_TYPE,ColorCache::ColorData>::FreeTableData,
    0LL);
  *((_QWORD *)this + 10) = 0LL;
  *((_QWORD *)this + 11) = 0LL;
  *((_QWORD *)this + 12) = 0LL;
  *((_QWORD *)this + 15) = 0LL;
  *((_QWORD *)this + 16) = 0LL;
  *((_QWORD *)this + 17) = 0LL;
  *((_QWORD *)this + 18) = 0LL;
  CBitmapSourceArray::CBitmapSourceArray((CWindowList *)((char *)this + 312));
  CGenericSet<CWindowData *>::CGenericSet<CWindowData *>((_RTL_GENERIC_TABLE *)((char *)this + 344));
  CBitmapSourceArray::CBitmapSourceArray((CWindowList *)((char *)this + 416));
  *((_QWORD *)this + 56) = 0LL;
  CGenericSet<CWindowData *>::CGenericSet<CWindowData *>((_RTL_GENERIC_TABLE *)((char *)this + 456));
  CBitmapSourceArray::CBitmapSourceArray((CWindowList *)((char *)this + 528));
  *((_QWORD *)this + 70) = 0LL;
  *((_QWORD *)this + 71) = 0LL;
  *((_QWORD *)this + 72) = 0LL;
  *((_QWORD *)this + 73) = 0LL;
  *((_QWORD *)this + 74) = 0LL;
  DynArrayImpl<0>::DynArrayImpl<0>((__int64)this + 600, 0LL, 0);
  *((_QWORD *)this + 81) = 0LL;
  *((_QWORD *)this + 82) = 0LL;
  DynArrayImpl<0>::DynArrayImpl<0>((__int64)this + 664, v2, v3);
  result = this;
  *((_QWORD *)this + 87) = 1LL;
  *((_BYTE *)this + 704) = 0;
  *((_QWORD *)this + 89) = 0LL;
  *((_QWORD *)this + 90) = 0LL;
  return result;
}
