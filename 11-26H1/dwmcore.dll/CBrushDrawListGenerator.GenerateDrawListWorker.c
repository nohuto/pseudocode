/*
 * XREFs of ?GenerateDrawListWorker@CBrushDrawListGenerator@@CAJPEAUGenerateDrawListParameters@1@@Z
 * Callers:
 *     ?GenerateDrawList@CBrushDrawListGenerator@@QEAAJAEBUGenerateDrawListProperties@1@PEAVCDrawListEntryBuilder@@@Z
 *     _CBrushDrawListGenerator::GenerateDrawListWorker_::_22_::_lambda_1_::_lambda_invoker_cdecl_
 * Callees:
 *     ?GenerateDrawListPrimitive@CBrushDrawListGenerator@@AEBAJPEAUGenerateDrawListParameters@1@@Z
 *     ?MilInstrumentationCheckHR_MaybeFailFast@@YAXKQEBJIJIPEAX@Z
 *     _guard_dispatch_icall$thunk$10345483385596137414
 */

__int64 __fastcall CBrushDrawListGenerator::GenerateDrawListWorker(
        struct CBrushDrawListGenerator::GenerateDrawListParameters *a1)
{
  unsigned int i; // ebp
  __int64 v3; // rcx
  signed __int32 DrawListPrimitive; // eax
  unsigned __int32 v5; // ebx
  _QWORD *v7; // rdx
  int v8; // esi
  char *v9; // r14
  __int64 v10; // rdi
  signed __int32 v11; // eax
  unsigned __int32 v12; // ebp

  for ( i = *((_DWORD *)a1 + 46); i < *((_DWORD *)a1 + 44); ++i )
  {
    v3 = *((_QWORD *)a1 + i + 17);
    if ( v3 && (*(unsigned __int8 (__fastcall **)(__int64, __int64))(*(_QWORD *)v3 + 8LL))(v3, 3LL) )
    {
      break;
    }
  }
  if ( i == *((_DWORD *)a1 + 44) )
  {
    DrawListPrimitive = CBrushDrawListGenerator::GenerateDrawListPrimitive(*(CBrushDrawListGenerator **)a1, a1);
    v5 = DrawListPrimitive;
    if ( DrawListPrimitive >= 0 )
    {
      return 0LL;
    }
    MilInstrumentationCheckHR_MaybeFailFast(20, 0LL, 0, DrawListPrimitive, 0x166u, 0LL);
    return v5;
  }
  else
  {
    v7 = *(_QWORD **)a1;
    v8 = *((_DWORD *)a1 + 46);
    v9 = (char *)a1 + 8 * i;
    v10 = *((_QWORD *)v9 + 17);
    *((_DWORD *)a1 + 46) = i;
    v11 = (*(__int64 (__fastcall **)(__int64, _QWORD, void *, struct CBrushDrawListGenerator::GenerateDrawListParameters *))(*(_QWORD *)v10 + 32LL))(
            v10,
            *v7,
            &CBrushDrawListGenerator::GenerateDrawListWorker_::_22_::_lambda_1_::_lambda_invoker_cdecl_,
            a1);
    *((_QWORD *)v9 + 17) = v10;
    v12 = v11;
    *((_DWORD *)a1 + 46) = v8;
    if ( v11 >= 0 )
    {
      return 0LL;
    }
    MilInstrumentationCheckHR_MaybeFailFast(20, 0LL, 0, v11, 0x1A6u, 0LL);
    return v12;
  }
}
