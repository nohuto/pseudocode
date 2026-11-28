/*
 * XREFs of ??$_Uninitialized_move@PEAURadialControllerTool@Input@Data@Windows@@V?$allocator@URadialControllerTool@Input@Data@Windows@@@std@@@std@@YAPEAURadialControllerTool@Input@Data@Windows@@QEAU1234@0PEAU1234@AEAV?$allocator@URadialControllerTool@Input@Data@Windows@@@0@@Z @ 0x180264D3C
 * Callers:
 *     ??$_Emplace_reallocate@AEBURadialControllerTool@Input@Data@Windows@@@?$vector@URadialControllerTool@Input@Data@Windows@@V?$allocator@URadialControllerTool@Input@Data@Windows@@@std@@@std@@AEAAPEAURadialControllerTool@Input@Data@Windows@@QEAU2345@AEBU2345@@Z @ 0x180262A24 (--$_Emplace_reallocate@AEBURadialControllerTool@Input@Data@Windows@@@-$vector@URadialControllerT.c)
 * Callees:
 *     ??$_Destroy_range@V?$allocator@URadialControllerTool@Input@Data@Windows@@@std@@@std@@YAXPEAURadialControllerTool@Input@Data@Windows@@QEAU1234@AEAV?$allocator@URadialControllerTool@Input@Data@Windows@@@0@@Z @ 0x1802512B0 (--$_Destroy_range@V-$allocator@URadialControllerTool@Input@Data@Windows@@@std@@@std@@YAXPEAURadi.c)
 *     ??0RadialControllerActionTriggers@Input@Data@Windows@@QEAA@$$QEAU0123@@Z @ 0x18026738C (--0RadialControllerActionTriggers@Input@Data@Windows@@QEAA@$$QEAU0123@@Z.c)
 */

Windows::Data::Input::RadialControllerTool *__fastcall std::_Uninitialized_move<Windows::Data::Input::RadialControllerTool *>(
        __int64 a1,
        __int64 a2,
        Windows::Data::Input::RadialControllerTool *a3)
{
  Windows::Data::Input::RadialControllerTool *v3; // rbx
  __int64 v5; // rdi
  char *v6; // rsi

  v3 = a3;
  if ( a1 != a2 )
  {
    v5 = a1 + 32;
    v6 = (char *)a3 - a1;
    do
    {
      *(_DWORD *)v3 = *(_DWORD *)(v5 - 32);
      *(_OWORD *)&v6[v5 - 24] = 0LL;
      *(_QWORD *)&v6[v5 - 8] = 0LL;
      *(_QWORD *)&v6[v5] = 0LL;
      *(_OWORD *)&v6[v5 - 24] = *(_OWORD *)(v5 - 24);
      *(_OWORD *)&v6[v5 - 8] = *(_OWORD *)(v5 - 8);
      *(_QWORD *)(v5 - 8) = 0LL;
      *(_QWORD *)v5 = 7LL;
      *(_WORD *)(v5 - 24) = 0;
      *(_OWORD *)&v6[v5 + 8] = 0LL;
      *(_QWORD *)&v6[v5 + 24] = 0LL;
      *(_QWORD *)&v6[v5 + 32] = 0LL;
      *(_OWORD *)&v6[v5 + 8] = *(_OWORD *)(v5 + 8);
      *(_OWORD *)&v6[v5 + 24] = *(_OWORD *)(v5 + 24);
      *(_QWORD *)(v5 + 24) = 0LL;
      *(_QWORD *)(v5 + 32) = 7LL;
      *(_WORD *)(v5 + 8) = 0;
      Windows::Data::Input::RadialControllerActionTriggers::RadialControllerActionTriggers(&v6[v5 + 40], v5 + 40);
      v5 += 144LL;
      v3 = (Windows::Data::Input::RadialControllerTool *)((char *)v3 + 144);
    }
    while ( v5 - 32 != a2 );
  }
  std::_Destroy_range<std::allocator<Windows::Data::Input::RadialControllerTool>>(v3, v3);
  return v3;
}
