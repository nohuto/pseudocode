/*
 * XREFs of wil::details::lambda_call__Microsoft::Diagnostics::TriggerAggregator::WriteTriggerToDisk_::_3_::_lambda_1___::_lambda_call__Microsoft::Diagnostics::TriggerAggregator::WriteTriggerToDisk_::_3_::_lambda_1___ @ 0x1801ECAE4
 * Callers:
 *     _Microsoft::Diagnostics::TriggerAggregator::WriteTriggerToDisk_::_1_::dtor$5 @ 0x180369676 (_Microsoft--Diagnostics--TriggerAggregator--WriteTriggerToDisk_--_1_--dtor$5.c)
 * Callees:
 *     <none>
 */

void __fastcall wil::details::lambda_call__Microsoft::Diagnostics::TriggerAggregator::WriteTriggerToDisk_::_3_::_lambda_1___::_lambda_call__Microsoft::Diagnostics::TriggerAggregator::WriteTriggerToDisk_::_3_::_lambda_1___(
        __int64 a1)
{
  unsigned int v1; // r8d
  int v2; // eax
  const WCHAR *v3; // rcx

  if ( *(_BYTE *)(a1 + 16) )
  {
    *(_BYTE *)(a1 + 16) = 0;
    v1 = *(_DWORD *)(*(_QWORD *)a1 + 808LL);
    if ( v1 + 1 >= v1 )
      v2 = v1 + 1;
    else
      v2 = -1;
    *(_DWORD *)(*(_QWORD *)a1 + 808LL) = v2;
    v3 = *(const WCHAR **)(a1 + 8);
    if ( *((_QWORD *)v3 + 3) > 7uLL )
      v3 = *(const WCHAR **)v3;
    DeleteFileW(v3);
  }
}
