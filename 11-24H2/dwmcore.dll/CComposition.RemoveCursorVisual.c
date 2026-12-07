/*
 * XREFs of ?RemoveCursorVisual@CComposition@@QEAAXPEAVCVisual@@@Z
 * Callers:
 *     ?Partition_SetCursor@CComposition@@IEAAJPEAVCChannelContext@@PEAVCResourceTable@@PEBUtagMILCMD_PARTITION_SETCURSOR@@@Z
 *     ?UnregisterCursorVisual@CGlobalComposition@@QEAAXPEAVCCursorVisual@@@Z
 * Callees:
 *     ?erase@?$vector@UCursorVisualData@@V?$allocator@UCursorVisualData@@@std@@@std@@QEAA?AV?$_Vector_iterator@V?$_Vector_val@U?$_Simple_types@UCursorVisualData@@@std@@@std@@@2@V?$_Vector_const_iterator@V?$_Vector_val@U?$_Simple_types@UCursorVisualData@@@std@@@std@@@2@@Z
 *     ?GetVisualNoRef@CExcludeVisualReference@@QEBAPEAVCVisual@@XZ
 *     ?UnRegisterNotifierInternal@CResource@@AEAAXPEAV1@@Z
 */

void __fastcall CComposition::RemoveCursorVisual(CComposition *this, struct CVisual *a2)
{
  CExcludeVisualReference *v2; // rbx
  CExcludeVisualReference **v3; // r15
  struct CVisual *VisualNoRef; // rax
  struct CVisual *v7; // rdi
  CResource **v8; // rbp
  CResource **i; // rdi
  __int64 v10; // [rsp+40h] [rbp+8h] BYREF

  v2 = (CExcludeVisualReference *)*((_QWORD *)this + 773);
  v3 = (CExcludeVisualReference **)((char *)this + 6176);
  while ( v2 != *v3 )
  {
    v2 = (CExcludeVisualReference *)((char *)v2 - 48);
    VisualNoRef = CExcludeVisualReference::GetVisualNoRef(v2);
    v7 = VisualNoRef;
    if ( VisualNoRef == a2 || !VisualNoRef )
    {
      std::vector<CursorVisualData>::erase((__int64)v3, &v10, (__int64)v2);
      if ( v7 == a2 )
      {
        v8 = (CResource **)*((_QWORD *)this + 776);
        for ( i = (CResource **)*((_QWORD *)this + 775); i != v8; ++i )
        {
          CResource::UnRegisterNotifierInternal(*i, a2);
        }
      }
    }
  }
}
