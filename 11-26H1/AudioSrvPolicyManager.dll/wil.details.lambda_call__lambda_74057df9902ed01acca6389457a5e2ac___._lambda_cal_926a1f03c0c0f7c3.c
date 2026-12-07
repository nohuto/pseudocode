/*
 * XREFs of wil::details::lambda_call__lambda_74057df9902ed01acca6389457a5e2ac___::_lambda_call__lambda_74057df9902ed01acca6389457a5e2ac___
 * Callers:
 *     _CApplicationManager::OnStreamStarted_::_1_::dtor$0
 * Callees:
 *     McTemplateU0zqq_EventWriteTransfer
 */

int __fastcall wil::details::lambda_call__lambda_74057df9902ed01acca6389457a5e2ac___::_lambda_call__lambda_74057df9902ed01acca6389457a5e2ac___(
        __int64 **a1)
{
  __int64 *v1; // rax
  __int64 v2; // r9

  if ( *((_BYTE *)a1 + 24) )
  {
    *((_BYTE *)a1 + 24) = 0;
    v1 = *a1;
    v2 = **a1;
    if ( *(_DWORD *)(v2 + 424) )
    {
      if ( Microsoft_Windows_AudioEnableBits < 0 )
      {
        LODWORD(v1) = McTemplateU0zqq_EventWriteTransfer(
                        (__int64)a1[2],
                        &EVT_PBM_STREAM_STARTED,
                        *(const wchar_t **)(*a1[1] + 24),
                        *(_DWORD *)(v2 + 160),
                        *(_DWORD *)a1[2]);
      }
    }
  }
  return (int)v1;
}
