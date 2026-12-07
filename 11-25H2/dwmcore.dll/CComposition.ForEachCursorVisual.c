/*
 * XREFs of ?ForEachCursorVisual@CComposition@@QEAAJV?$function@$$A6AJPEAVCVisual@@PEAVCVisualTree@@@Z@std@@@Z
 * Callers:
 *     ?AddCursorInvalidRects@CCaptureRenderTarget@@IEAAXXZ
 *     ?ComputeCursorInvalidRects@CCaptureRenderTarget@@IEBAXPEAVCMergedRect@@@Z
 *     ?RenderCursors@CCaptureRenderTarget@@IEAAJPEAVCDrawingContext@@@Z
 * Callees:
 *     ?erase@?$vector@UCursorVisualData@@V?$allocator@UCursorVisualData@@@std@@@std@@QEAA?AV?$_Vector_iterator@V?$_Vector_val@U?$_Simple_types@UCursorVisualData@@@std@@@std@@@2@V?$_Vector_const_iterator@V?$_Vector_val@U?$_Simple_types@UCursorVisualData@@@std@@@std@@@2@@Z
 *     ?GetVisualNoRef@CExcludeVisualReference@@QEBAPEAVCVisual@@XZ
 *     ?MilInstrumentationCheckHR_MaybeFailFast@@YAXKQEBJIJIPEAX@Z
 *     _guard_dispatch_icall$thunk$10345483385596137414
 */

__int64 __fastcall CComposition::ForEachCursorVisual(__int64 a1, __int64 a2)
{
  CExcludeVisualReference *v2; // rbx
  CExcludeVisualReference **v3; // rbp
  __int64 v4; // rdi
  unsigned __int32 v5; // esi
  struct CVisual *VisualNoRef; // rcx
  __int64 v7; // rax
  __int64 v8; // rcx
  signed __int32 v9; // eax
  __int64 v10; // rcx
  __int64 v12; // [rsp+50h] [rbp+8h] BYREF
  struct CVisual *v13; // [rsp+60h] [rbp+18h] BYREF
  __int64 v14; // [rsp+68h] [rbp+20h] BYREF

  v2 = *(CExcludeVisualReference **)(a1 + 6184);
  v3 = (CExcludeVisualReference **)(a1 + 6176);
  v4 = a2;
  v5 = 0;
  while ( v2 != *v3 )
  {
    v2 = (CExcludeVisualReference *)((char *)v2 - 48);
    VisualNoRef = CExcludeVisualReference::GetVisualNoRef(v2);
    if ( VisualNoRef )
    {
      v7 = *((_QWORD *)v2 + 3);
      v13 = VisualNoRef;
      v8 = *(_QWORD *)(v4 + 56);
      v12 = v7;
      if ( !v8 )
      {
        std::_Xbad_function_call();
        __debugbreak();
        JUMPOUT(0x1802651CCLL);
      }
      v9 = (*(__int64 (__fastcall **)(__int64, struct CVisual **, __int64 *))(*(_QWORD *)v8 + 16LL))(v8, &v13, &v12);
      v5 = v9;
      if ( v9 < 0 )
      {
        MilInstrumentationCheckHR_MaybeFailFast(20, 0LL, 0, v9, 0x39Fu, 0LL);
        break;
      }
    }
    else
    {
      std::vector<CursorVisualData>::erase((__int64)v3, &v14, (__int64)v2);
    }
  }
  v10 = *(_QWORD *)(v4 + 56);
  if ( v10 )
  {
    LOBYTE(a2) = v10 != v4;
    (*(void (__fastcall **)(__int64, __int64))(*(_QWORD *)v10 + 32LL))(v10, a2);
    *(_QWORD *)(v4 + 56) = 0LL;
  }
  return v5;
}
