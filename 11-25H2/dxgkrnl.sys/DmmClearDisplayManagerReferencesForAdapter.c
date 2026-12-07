/*
 * XREFs of ?DmmClearDisplayManagerReferencesForAdapter@@YAJPEBVDXGADAPTER@@@Z
 * Callers:
 *     ?EnableMsBddFallback@DXGADAPTER@@QEAAXEAEAU_GUID@@PEAX@Z
 *     _lambda_2f1d6853485b5d874e628a4c686a9f7b_::_lambda_invoker_cdecl_
 * Callees:
 *     ??0?$EXCLUSIVEACCESS@VVIDPN_MGR@@@@QEAA@QEAVVIDPN_MGR@@@Z
 *     ?GetNextTarget@DMMVIDEOPRESENTTARGETSET@@QEAAPEAVDMMVIDEOPRESENTTARGET@@QEBV2@@Z
 *     ?Release@DXGFASTMUTEX@@QEAAXXZ
 *     ?ReleaseDisplayManagerObject@DMMVIDEOPRESENTTARGET@@QEAAJXZ
 *     ?reset@?$auto_rc@VDMMVIDEOPRESENTTARGETSET@@@@QEAAXPEAVDMMVIDEOPRESENTTARGETSET@@@Z
 */

__int64 __fastcall DmmClearDisplayManagerReferencesForAdapter(const struct DXGADAPTER *a1)
{
  __int64 v1; // rbx
  DMMVIDEOPRESENTTARGETSET *v2; // rbx
  const struct DMMVIDEOPRESENTTARGET *NextTarget; // rdi
  _QWORD *v4; // rcx
  DMMVIDEOPRESENTTARGETSET *v6; // [rsp+30h] [rbp+8h] BYREF
  __int64 v7; // [rsp+38h] [rbp+10h] BYREF

  v1 = *(_QWORD *)(*((_QWORD *)a1 + 396) + 104LL);
  EXCLUSIVEACCESS<VIDPN_MGR>::EXCLUSIVEACCESS<VIDPN_MGR>(&v7, v1);
  _InterlockedIncrement((volatile signed __int32 *)(*(_QWORD *)(v1 + 120) + 72LL));
  v2 = *(DMMVIDEOPRESENTTARGETSET **)(v1 + 120);
  NextTarget = 0LL;
  v6 = v2;
  v4 = (_QWORD *)*((_QWORD *)v2 + 3);
  if ( v4 != (_QWORD *)((char *)v2 + 24) )
  {
    NextTarget = (const struct DMMVIDEOPRESENTTARGET *)(v4 - 1);
  }
  for ( ; NextTarget; NextTarget = DMMVIDEOPRESENTTARGETSET::GetNextTarget(v2, NextTarget) )
  {
    DMMVIDEOPRESENTTARGET::ReleaseDisplayManagerObject(NextTarget);
  }
  auto_rc<DMMVIDEOPRESENTTARGETSET>::reset((__int64 *)&v6, 0LL);
  DXGFASTMUTEX::Release((DXGFASTMUTEX *)(v7 + 40));
  return 0LL;
}
