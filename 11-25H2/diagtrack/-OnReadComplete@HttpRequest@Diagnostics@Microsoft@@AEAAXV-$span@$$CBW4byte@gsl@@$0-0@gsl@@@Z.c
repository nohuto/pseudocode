/*
 * XREFs of ?OnReadComplete@HttpRequest@Diagnostics@Microsoft@@AEAAXV?$span@$$CBW4byte@gsl@@$0?0@gsl@@@Z @ 0x180028738
 * Callers:
 *     ?WinHttpCompletionCallback@HttpRequest@Diagnostics@Microsoft@@AEAAXPEAXKV?$span@$$CBW4byte@gsl@@$0?0@gsl@@@Z @ 0x18004C4A0 (-WinHttpCompletionCallback@HttpRequest@Diagnostics@Microsoft@@AEAAXPEAXKV-$span@$$CBW4byte@gsl@@.c)
 * Callees:
 *     ?push_back@?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@QEAAXD@Z @ 0x180028830 (-push_back@-$basic_string@DU-$char_traits@D@std@@V-$allocator@D@2@@std@@QEAAXD@Z.c)
 *     ?reserve@?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@QEAAX_K@Z @ 0x180028890 (-reserve@-$basic_string@DU-$char_traits@D@std@@V-$allocator@D@2@@std@@QEAAX_K@Z.c)
 *     ?OnComplete@HttpRequest@Diagnostics@Microsoft@@AEAAXXZ @ 0x180028B1C (-OnComplete@HttpRequest@Diagnostics@Microsoft@@AEAAXXZ.c)
 *     ?Throw_GetLastError@in1diag3@details@wil@@YAXPEAXIPEBD@Z @ 0x1801755D0 (-Throw_GetLastError@in1diag3@details@wil@@YAXPEAXIPEBD@Z.c)
 *     _guard_dispatch_icall$thunk$10345483385596137414 @ 0x18037F010 (_guard_dispatch_icall$thunk$10345483385596137414.c)
 */

void __fastcall Microsoft::Diagnostics::HttpRequest::OnReadComplete(__int64 a1, __int64 *a2)
{
  __int64 v2; // r14
  __int64 v5; // rcx
  __int64 v6; // rsi
  __int64 v7; // rdx
  _BYTE *v8; // rbx
  _BYTE *v9; // rbp
  const char *v10; // r9
  wil::details::in1diag3 *retaddr; // [rsp+38h] [rbp+0h]

  v2 = *a2;
  if ( *a2 )
  {
    v5 = *(_QWORD *)(a1 + 128);
    if ( v5 )
    {
      (*(void (__fastcall **)(__int64, __int64, _QWORD, _QWORD))(*(_QWORD *)v5 + 32LL))(
        v5,
        a2[1],
        *(unsigned int *)a2,
        0LL);
    }
    else
    {
      v6 = *(_QWORD *)(a1 + 240);
      std::string::reserve(v6 + 32, v2 + *(_QWORD *)(v6 + 48));
      v8 = (_BYTE *)a2[1];
      v9 = &v8[v2];
      while ( v8 != v9 )
      {
        LOBYTE(v7) = *v8;
        std::string::push_back(v6 + 32, v7);
        ++v8;
      }
    }
    if ( !WinHttpReadData(
            *(HINTERNET *)(a1 + 136),
            *(LPVOID *)(a1 + 184),
            *(_DWORD *)(a1 + 192) - *(_DWORD *)(a1 + 184),
            0LL) )
      wil::details::in1diag3::Throw_GetLastError(
        retaddr,
        (void *)0x253,
        (unsigned int)"onecore\\base\\telemetry\\http\\lib\\httprequest.cpp",
        v10);
  }
  else
  {
    Microsoft::Diagnostics::HttpRequest::OnComplete((Microsoft::Diagnostics::HttpRequest *)a1);
  }
}
