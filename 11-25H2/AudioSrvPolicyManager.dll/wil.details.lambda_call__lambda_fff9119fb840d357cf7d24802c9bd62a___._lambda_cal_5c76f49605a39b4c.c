/*
 * XREFs of wil::details::lambda_call__lambda_fff9119fb840d357cf7d24802c9bd62a___::_lambda_call__lambda_fff9119fb840d357cf7d24802c9bd62a___
 * Callers:
 *     _CApplicationManager::OnStreamStopped_::_1_::dtor$0
 * Callees:
 *     McTemplateU0zqq_EventWriteTransfer
 */

int __fastcall wil::details::lambda_call__lambda_fff9119fb840d357cf7d24802c9bd62a___::_lambda_call__lambda_fff9119fb840d357cf7d24802c9bd62a___(
        __int64 **a1)
{
  __int64 *v1; // rax
  __int64 v2; // r9

  if ( *((_BYTE *)a1 + 24) )
  {
    *((_BYTE *)a1 + 24) = 0;
    v1 = *a1;
    v2 = **a1;
    if ( *(_DWORD *)(v2 + 464) )
    {
      if ( Microsoft_Windows_AudioEnableBits < 0 )
      {
        LODWORD(v1) = McTemplateU0zqq_EventWriteTransfer(
                        (__int64)a1[2],
                        &EVT_PBM_STREAM_STOPPED,
                        *(const wchar_t **)(*a1[1] + 24),
                        *(_DWORD *)(v2 + 160),
                        *(_DWORD *)a1[2]);
      }
    }
  }
  return (int)v1;
}
