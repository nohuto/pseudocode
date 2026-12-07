/*
 * XREFs of ?RemoveCursorVisual@CComposition@@QEAAXPEAVCVisual@@@Z
 * Callers:
 *     ?Partition_SetCursor@CComposition@@IEAAJPEAVCChannelContext@@PEAVCResourceTable@@PEBUtagMILCMD_PARTITION_SETCURSOR@@@Z
 *     ?UnregisterCursorVisual@CGlobalComposition@@QEAAXPEAVCCursorVisual@@@Z
 * Callees:
 *     ??8?$_Vector_const_iterator@V?$_Vector_val@U?$_Simple_types@UCursorVisualData@@@std@@@std@@@std@@QEBA_NAEBV01@@Z
 *     ??C?$_Vector_iterator@V?$_Vector_val@U?$_Simple_types@UCursorVisualData@@@std@@@std@@@std@@QEBAPEAUCursorVisualData@@XZ
 *     ??F?$_Vector_iterator@V?$_Vector_val@U?$_Simple_types@UCursorVisualData@@@std@@@std@@@std@@QEAAAEAV01@XZ
 *     ?begin@?$vector@UCursorVisualData@@V?$allocator@UCursorVisualData@@@std@@@std@@QEAA?AV?$_Vector_iterator@V?$_Vector_val@U?$_Simple_types@UCursorVisualData@@@std@@@std@@@2@XZ
 *     ?erase@?$vector@UCursorVisualData@@V?$allocator@UCursorVisualData@@@std@@@std@@QEAA?AV?$_Vector_iterator@V?$_Vector_val@U?$_Simple_types@UCursorVisualData@@@std@@@std@@@2@V?$_Vector_const_iterator@V?$_Vector_val@U?$_Simple_types@UCursorVisualData@@@std@@@std@@@2@@Z
 *     ?GetSize@CCachedImageProducer@@UEBA?AUD2D_SIZE_U@@XZ
 *     ?GetVisualNoRef@CExcludeVisualReference@@QEBAPEAVCVisual@@XZ
 *     ?UnRegisterNotifierInternal@CResource@@AEAAXPEAV1@@Z
 */

void __fastcall CComposition::RemoveCursorVisual(CComposition *this, struct CVisual *a2)
{
  char *v2; // rbp
  _QWORD *v5; // rcx
  _QWORD *v6; // rax
  CExcludeVisualReference *v7; // rax
  struct CVisual *VisualNoRef; // rax
  struct CVisual *v9; // rbx
  CResource **v10; // rdi
  CResource **i; // rbx
  _QWORD *v12; // rax
  __int64 v13; // [rsp+50h] [rbp+8h] BYREF
  __int64 v14; // [rsp+60h] [rbp+18h] BYREF
  __int64 v15; // [rsp+68h] [rbp+20h] BYREF

  v2 = (char *)this + 6168;
  CCachedImageProducer::GetSize((CComposition *)((char *)this + 6168), &v13);
  while ( 1 )
  {
    v12 = std::vector<CursorVisualData>::begin(v5, &v14);
    if ( std::_Vector_const_iterator<std::_Vector_val<std::_Simple_types<CursorVisualData>>>::operator==(&v13, v12) )
    {
      break;
    }
    v6 = std::_Vector_iterator<std::_Vector_val<std::_Simple_types<CursorVisualData>>>::operator--(&v13);
    v7 = (CExcludeVisualReference *)std::_Vector_iterator<std::_Vector_val<std::_Simple_types<CursorVisualData>>>::operator->((__int64)v6);
    VisualNoRef = CExcludeVisualReference::GetVisualNoRef(v7);
    v9 = VisualNoRef;
    if ( VisualNoRef == a2 || !VisualNoRef )
    {
      std::vector<CursorVisualData>::erase((__int64)v2, &v15, v13);
      if ( v9 == a2 )
      {
        v10 = (CResource **)*((_QWORD *)this + 775);
        for ( i = (CResource **)*((_QWORD *)this + 774); i != v10; ++i )
        {
          CResource::UnRegisterNotifierInternal(*i, a2);
        }
      }
    }
    v5 = v2;
  }
}
