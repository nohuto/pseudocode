/*
 * XREFs of ?AddRectangle@CRegion@@QEAAXAEBUMilRectU@@@Z
 * Callers:
 *     ?AddTightDirtyRect@CMonitorDirty@@MEAAXPEBV?$TMilRect_@MUD2D_RECT_F@@UD3D_RECT_F@@UD2D_POINTANDSIZE_F@@UNotNeeded@RectUniqueness@@@@@Z
 * Callees:
 *     ??0CRegion@FastRegion@@QEAA@AEBUtagRECT@@@Z
 *     ?FreeMemory@CRegion@FastRegion@@IEAAXXZ
 *     ?Union@CRegion@FastRegion@@QEAAJAEBV12@@Z
 *     __security_check_cookie
 *     ModuleFailFastForHRESULT
 */

void __fastcall CRegion::AddRectangle(FastRegion::CRegion **this, struct tagRECT *a2)
{
  signed __int32 v3; // ebx
  struct tagRECT v4; // [rsp+20h] [rbp-78h] BYREF
  FastRegion::CRegion *v5[10]; // [rsp+30h] [rbp-68h] BYREF
  void *retaddr; // [rsp+98h] [rbp+0h]

  v4 = *a2;
  FastRegion::CRegion::CRegion((FastRegion::CRegion *)v5, &v4);
  v3 = FastRegion::CRegion::Union(this, v5);
  FastRegion::CRegion::FreeMemory(v5);
  if ( v3 < 0 )
  {
    ModuleFailFastForHRESULT(v3, retaddr);
  }
}
