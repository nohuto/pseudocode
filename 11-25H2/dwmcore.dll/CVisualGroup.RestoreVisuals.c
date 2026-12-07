/*
 * XREFs of ?RestoreVisuals@CVisualGroup@@QEAAXXZ
 * Callers:
 *     ?RestoreDDAVisuals@CComposition@@QEBAXXZ
 *     ?RestoreVisuals@CCaptureRenderTarget@@MEAAXXZ
 *     ?RestoreVisuals@CMagnifierRenderTarget@@MEAAXXZ
 * Callees:
 *     ?erase@?$vector@V?$unique_ptr@VCExcludeVisualReference@@U?$default_delete@VCExcludeVisualReference@@@std@@@std@@V?$allocator@V?$unique_ptr@VCExcludeVisualReference@@U?$default_delete@VCExcludeVisualReference@@@std@@@std@@@2@@std@@QEAA?AV?$_Vector_iterator@V?$_Vector_val@U?$_Simple_types@V?$unique_ptr@VCExcludeVisualReference@@U?$default_delete@VCExcludeVisualReference@@@std@@@std@@@std@@@std@@@2@V?$_Vector_const_iterator@V?$_Vector_val@U?$_Simple_types@V?$unique_ptr@VCExcludeVisualReference@@U?$default_delete@VCExcludeVisualReference@@@std@@@std@@@std@@@std@@@2@@Z
 *     _guard_dispatch_icall$thunk$10345483385596137414
 */

void __fastcall CVisualGroup::RestoreVisuals(CVisualGroup *this)
{
  _QWORD *v1; // rbx
  __int64 v3; // [rsp+30h] [rbp+8h] BYREF

  v1 = (_QWORD *)*((_QWORD *)this + 9);
  while ( v1 != *((_QWORD **)this + 10) )
  {
    if ( (*(int (__fastcall **)(_QWORD))(*(_QWORD *)*v1 + 8LL))(*v1) < 0 )
    {
      v1 = (_QWORD *)*std::vector<std::unique_ptr<CExcludeVisualReference>>::erase((__int64)this + 72, &v3, (__int64)v1);
    }
    else
    {
      ++v1;
    }
  }
}
