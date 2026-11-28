/*
 * XREFs of wil::details::lambda_call__Microsoft::Diagnostics::TriggerAggregator::WriteTriggerToDisk_::_3_::_lambda_1___::_lambda_call__Microsoft::Diagnostics::TriggerAggregator::WriteTriggerToDisk_::_3_::_lambda_1___ @ 0x18018D254
 * Callers:
 *     _Microsoft::Diagnostics::TriggerAggregator::WriteTriggerToDisk_::_1_::dtor$5 @ 0x180374F90 (_Microsoft--Diagnostics--TriggerAggregator--WriteTriggerToDisk_--_1_--dtor$5.c)
 * Callees:
 *     ?_Myptr@?$_String_val@U?$_Simple_types@_W@std@@@std@@QEBAPEB_WXZ @ 0x18007AA40 (-_Myptr@-$_String_val@U-$_Simple_types@_W@std@@@std@@QEBAPEB_WXZ.c)
 */

void __fastcall wil::details::lambda_call__Microsoft::Diagnostics::TriggerAggregator::WriteTriggerToDisk_::_3_::_lambda_1___::_lambda_call__Microsoft::Diagnostics::TriggerAggregator::WriteTriggerToDisk_::_3_::_lambda_1___(
        __int64 a1)
{
  unsigned int v1; // eax
  int v2; // r8d
  const WCHAR *v3; // rax

  if ( *(_BYTE *)(a1 + 16) )
  {
    *(_BYTE *)(a1 + 16) = 0;
    v1 = *(_DWORD *)(*(_QWORD *)a1 + 664LL);
    v2 = v1 + 1;
    if ( v1 + 1 < v1 )
      v2 = -1;
    *(_DWORD *)(*(_QWORD *)a1 + 664LL) = v2;
    v3 = (const WCHAR *)std::_String_val<std::_Simple_types<wchar_t>>::_Myptr(*(_QWORD *)(a1 + 8));
    DeleteFileW(v3);
  }
}
