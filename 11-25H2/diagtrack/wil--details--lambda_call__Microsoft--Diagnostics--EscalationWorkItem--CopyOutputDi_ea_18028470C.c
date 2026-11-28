/*
 * XREFs of wil::details::lambda_call__Microsoft::Diagnostics::EscalationWorkItem::CopyOutputDirectory_::_3_::_lambda_2___::_lambda_call__Microsoft::Diagnostics::EscalationWorkItem::CopyOutputDirectory_::_3_::_lambda_2___ @ 0x18028470C
 * Callers:
 *     _Microsoft::Diagnostics::EscalationWorkItem::CopyOutputDirectory_::_1_::dtor$5 @ 0x18035DC14 (_Microsoft--Diagnostics--EscalationWorkItem--CopyOutputDirectory_--_1_--dtor$5.c)
 * Callees:
 *     ??B?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@QEBA?AV?$basic_string_view@_WU?$char_traits@_W@std@@@1@XZ @ 0x18001BFE0 (--B-$basic_string@_WU-$char_traits@_W@std@@V-$allocator@_W@2@@std@@QEBA-AV-$basic_string_view@_W.c)
 *     ?_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18003C29C (-_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?RecursivelyDeleteDirectory@FileSystem@Utils@Diagnostics@Microsoft@@SAJV?$basic_string_view@_WU?$char_traits@_W@std@@@std@@@Z @ 0x18015EF40 (-RecursivelyDeleteDirectory@FileSystem@Utils@Diagnostics@Microsoft@@SAJV-$basic_string_view@_WU-.c)
 */

// Hidden C++ exception states: #wind=1
void __fastcall wil::details::lambda_call__Microsoft::Diagnostics::EscalationWorkItem::CopyOutputDirectory_::_3_::_lambda_2___::_lambda_call__Microsoft::Diagnostics::EscalationWorkItem::CopyOutputDirectory_::_3_::_lambda_2___(
        __int64 a1)
{
  __int64 v1; // rcx
  int v2; // eax
  int v3[4]; // [rsp+20h] [rbp-28h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+48h] [rbp+0h]

  if ( *(_BYTE *)(a1 + 16) )
  {
    *(_BYTE *)(a1 + 16) = 0;
    if ( **(int **)a1 < 0 )
    {
      v1 = *(_QWORD *)(a1 + 8);
      if ( *(_QWORD *)(v1 + 16) )
      {
        *(_OWORD *)v3 = *(_OWORD *)std::wstring::operator std::wstring_view(v1);
        v2 = Microsoft::Diagnostics::Utils::FileSystem::RecursivelyDeleteDirectory(v3);
        if ( v2 < 0 )
          wil::details::in1diag3::_Log_Hr(
            retaddr,
            (void *)0x4E9,
            (int)"onecore\\base\\telemetry\\utc\\service\\scenarios\\base\\escalationworkitem.cpp",
            (const char *)(unsigned int)v2);
      }
    }
  }
}
