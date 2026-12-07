/*
 * XREFs of wil::details::lambda_call__lambda_0505d24f02b4ad8752ac316b0745d757___::_lambda_call__lambda_0505d24f02b4ad8752ac316b0745d757___
 * Callers:
 *     ?RuntimeClassInitialize@CLocalMmcssWorkQueue@@QEAAJPEBG@Z
 * Callees:
 *     ?_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z
 */

void __fastcall wil::details::lambda_call__lambda_0505d24f02b4ad8752ac316b0745d757___::_lambda_call__lambda_0505d24f02b4ad8752ac316b0745d757___(
        _BYTE *a1)
{
  HRESULT v2; // eax
  wil::details::in1diag3 *retaddr; // [rsp+28h] [rbp+0h]

  if ( a1[8] )
  {
    a1[8] = 0;
    v2 = RtwqUnlockWorkQueue(*(_DWORD *)(*(_QWORD *)a1 + 16LL));
    if ( v2 < 0 )
    {
      wil::details::in1diag3::_Log_Hr(
        retaddr,
        249LL,
        (__int64)"avcore\\audiocore\\server\\audiodg\\exe\\rtthreadmanager.cpp",
        (const char *)(unsigned int)v2);
    }
    *(_DWORD *)(*(_QWORD *)a1 + 16LL) = 0;
  }
}
