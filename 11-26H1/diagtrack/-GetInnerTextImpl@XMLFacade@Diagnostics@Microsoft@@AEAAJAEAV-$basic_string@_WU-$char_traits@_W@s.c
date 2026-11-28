/*
 * XREFs of ?GetInnerTextImpl@XMLFacade@Diagnostics@Microsoft@@AEAAJAEAV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@@Z @ 0x1800E6DAC
 * Callers:
 *     ?GetInnerText@XMLFacade@Diagnostics@Microsoft@@QEAAJAEAV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@@Z @ 0x1800E6C5C (-GetInnerText@XMLFacade@Diagnostics@Microsoft@@QEAAJAEAV-$basic_string@_WU-$char_traits@_W@std@@.c)
 * Callees:
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18007512C (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?assign@?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@QEAAAEAV12@QEB_W@Z @ 0x1800B7EB8 (-assign@-$basic_string@_WU-$char_traits@_W@std@@V-$allocator@_W@2@@std@@QEAAAEAV12@QEB_W@Z.c)
 *     _guard_dispatch_icall$thunk$10345483385596137414 @ 0x18038F010 (_guard_dispatch_icall$thunk$10345483385596137414.c)
 */

__int64 __fastcall Microsoft::Diagnostics::XMLFacade::GetInnerTextImpl(__int64 a1, char *a2)
{
  const char *v4; // r9
  _DWORD *v5; // r14
  int v6; // eax
  unsigned int v7; // edi
  int v8; // eax
  unsigned int v9; // ebx
  __int64 result; // rax
  wil::details::in1diag3 *retaddr; // [rsp+28h] [rbp+0h]
  void *Src; // [rsp+40h] [rbp+18h] BYREF

  try
  {
    std::wstring::assign(a2, (void *)&::Src);
    if ( (*(unsigned int (__fastcall **)(_QWORD))(**(_QWORD **)(a1 + 48) + 160LL))(*(_QWORD *)(a1 + 48)) )
    {
      result = 0LL;
    }
    else
    {
      do
      {
        v5 = (_DWORD *)(a1 + 4);
        v6 = (*(__int64 (__fastcall **)(_QWORD, __int64))(**(_QWORD **)(a1 + 48) + 48LL))(*(_QWORD *)(a1 + 48), a1 + 4);
        v7 = v6;
        if ( v6 < 0 )
        {
          wil::details::in1diag3::Return_Hr(
            retaddr,
            (void *)0x1E0,
            (int)"onecore\\base\\telemetry\\utc\\service\\common\\xmlfacade.cpp",
            (const char *)(unsigned int)v6);
          return v7;
        }
        if ( *v5 == 15 )
        {
          *(_BYTE *)(a1 + 1) = 1;
          return 0LL;
        }
      }
      while ( *v5 != 3 && *v5 != 13 );
      Src = 0LL;
      v8 = (*(__int64 (__fastcall **)(_QWORD, void **, _QWORD))(**(_QWORD **)(a1 + 48) + 128LL))(
             *(_QWORD *)(a1 + 48),
             &Src,
             0LL);
      v9 = v8;
      if ( v8 < 0 )
      {
        wil::details::in1diag3::Return_Hr(
          retaddr,
          (void *)0x1EF,
          (int)"onecore\\base\\telemetry\\utc\\service\\common\\xmlfacade.cpp",
          (const char *)(unsigned int)v8);
        result = v9;
      }
      else
      {
        std::wstring::assign(a2, Src);
        result = 0LL;
      }
    }
  }
  catch ( ... )
  {
    return (unsigned int)wil::details::in1diag3::Return_CaughtException(
                           retaddr,
                           (void *)0x1F5,
                           (unsigned int)"onecore\\base\\telemetry\\utc\\service\\common\\xmlfacade.cpp",
                           v4);
  }
  return result;
}
