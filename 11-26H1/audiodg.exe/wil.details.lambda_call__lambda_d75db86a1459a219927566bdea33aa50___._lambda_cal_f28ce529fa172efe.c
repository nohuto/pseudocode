/*
 * XREFs of wil::details::lambda_call__lambda_d75db86a1459a219927566bdea33aa50___::_lambda_call__lambda_d75db86a1459a219927566bdea33aa50___
 * Callers:
 *     ?RuntimeClassInitialize@CRTThreadManager@@QEAAJH@Z
 * Callees:
 *     ?_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z
 */

void __fastcall wil::details::lambda_call__lambda_d75db86a1459a219927566bdea33aa50___::_lambda_call__lambda_d75db86a1459a219927566bdea33aa50___(
        __int64 a1)
{
  HRESULT v1; // eax
  wil::details::in1diag3 *retaddr; // [rsp+28h] [rbp+0h]

  if ( *(_BYTE *)(a1 + 1) )
  {
    *(_BYTE *)(a1 + 1) = 0;
    v1 = RtwqShutdown();
    if ( v1 < 0 )
    {
      wil::details::in1diag3::_Log_Hr(
        retaddr,
        112LL,
        (__int64)"avcore\\audiocore\\server\\audiodg\\exe\\rtthreadmanager.cpp",
        (const char *)(unsigned int)v1);
    }
  }
}
