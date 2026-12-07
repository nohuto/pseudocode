/*
 * XREFs of ?ForEachCursorVisual@CComposition@@QEAAJV?$function@$$A6AJPEAVCVisual@@PEAVCVisualTree@@@Z@std@@@Z
 * Callers:
 *     ?AddCursorInvalidRects@CCaptureRenderTarget@@IEAAXXZ
 *     ?ComputeCursorInvalidRects@CCaptureRenderTarget@@IEBAXPEAVCMergedRect@@@Z
 *     ?RenderCursors@CCaptureRenderTarget@@IEAAJPEAVCDrawingContext@@@Z
 * Callees:
 *     ??8?$_Vector_const_iterator@V?$_Vector_val@U?$_Simple_types@UCursorVisualData@@@std@@@std@@@std@@QEBA_NAEBV01@@Z
 *     ??F?$_Vector_iterator@V?$_Vector_val@U?$_Simple_types@UCursorVisualData@@@std@@@std@@@std@@QEAA?AV01@H@Z
 *     ?begin@?$vector@UCursorVisualData@@V?$allocator@UCursorVisualData@@@std@@@std@@QEAA?AV?$_Vector_iterator@V?$_Vector_val@U?$_Simple_types@UCursorVisualData@@@std@@@std@@@2@XZ
 *     ?erase@?$vector@UCursorVisualData@@V?$allocator@UCursorVisualData@@@std@@@std@@QEAA?AV?$_Vector_iterator@V?$_Vector_val@U?$_Simple_types@UCursorVisualData@@@std@@@std@@@2@V?$_Vector_const_iterator@V?$_Vector_val@U?$_Simple_types@UCursorVisualData@@@std@@@std@@@2@@Z
 *     ?GetSize@CCachedImageProducer@@UEBA?AUD2D_SIZE_U@@XZ
 *     ?GetVisualNoRef@CExcludeVisualReference@@QEBAPEAVCVisual@@XZ
 *     ?MilInstrumentationCheckHR_MaybeFailFast@@YAXKQEBJIJIPEAX@Z
 *     _guard_dispatch_icall$thunk$10345483385596137414
 */

__int64 __fastcall CComposition::ForEachCursorVisual(__int64 a1, __int64 a2)
{
  _QWORD *v2; // rbp
  unsigned __int32 v4; // edi
  _QWORD *v5; // rax
  __int64 v6; // rdx
  CExcludeVisualReference *v7; // rbx
  struct CVisual *VisualNoRef; // rax
  __int64 v9; // rcx
  signed __int32 v10; // eax
  __int64 v11; // rcx
  __int64 v13; // [rsp+30h] [rbp-28h] BYREF
  __int64 v14[4]; // [rsp+38h] [rbp-20h] BYREF
  CExcludeVisualReference *v15; // [rsp+60h] [rbp+8h] BYREF
  __int64 v16; // [rsp+70h] [rbp+18h] BYREF
  struct CVisual *v17; // [rsp+78h] [rbp+20h] BYREF

  v2 = (_QWORD *)(a1 + 6168);
  v4 = 0;
  CCachedImageProducer::GetSize((CCachedImageProducer *)(a1 + 6168), &v15);
  while ( 1 )
  {
    v5 = std::vector<CursorVisualData>::begin(v2, &v13);
    if ( std::_Vector_const_iterator<std::_Vector_val<std::_Simple_types<CursorVisualData>>>::operator==(&v15, v5) )
    {
      break;
    }
    std::_Vector_iterator<std::_Vector_val<std::_Simple_types<CursorVisualData>>>::operator--((__int64 *)&v15, &v16);
    v7 = v15;
    VisualNoRef = CExcludeVisualReference::GetVisualNoRef(v15);
    if ( VisualNoRef )
    {
      v16 = *((_QWORD *)v7 + 3);
      v9 = *(_QWORD *)(a2 + 56);
      v17 = VisualNoRef;
      if ( !v9 )
      {
        std::_Xbad_function_call();
        __debugbreak();
        JUMPOUT(0x18020230DLL);
      }
      v10 = (*(__int64 (__fastcall **)(__int64, struct CVisual **, __int64 *))(*(_QWORD *)v9 + 16LL))(v9, &v17, &v16);
      v4 = v10;
      if ( v10 < 0 )
      {
        MilInstrumentationCheckHR_MaybeFailFast(20, 0LL, 0, v10, 0x3A0u, 0LL);
        break;
      }
    }
    else
    {
      std::vector<CursorVisualData>::erase((__int64)v2, v14, (__int64)v7);
    }
  }
  v11 = *(_QWORD *)(a2 + 56);
  if ( v11 )
  {
    LOBYTE(v6) = v11 != a2;
    (*(void (__fastcall **)(__int64, __int64))(*(_QWORD *)v11 + 32LL))(v11, v6);
    *(_QWORD *)(a2 + 56) = 0LL;
  }
  return v4;
}
