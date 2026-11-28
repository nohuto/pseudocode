/*
 * XREFs of GetSystemAppDataKey @ 0x180119640
 * Callers:
 *     <none>
 * Callees:
 *     SetLastError_0 @ 0x18000FC88 (SetLastError_0.c)
 *     ?LogApiSetError@Logging@@SAJPEBGJ@Z @ 0x1800AED74 (-LogApiSetError@Logging@@SAJPEBGJ@Z.c)
 *     ?_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x1800AF014 (-_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?FailFast_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18012363C (-FailFast_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     _lambda_e52d146f58bd7f7358297cf859ffcdf8_::operator() @ 0x18013E58C (_lambda_e52d146f58bd7f7358297cf859ffcdf8_--operator().c)
 */

__int64 __fastcall GetSystemAppDataKey(__int64 a1, __int64 a2, __int64 a3, __int64 a4)
{
  int v4; // eax
  unsigned int v5; // ebx
  DWORD v6; // ecx
  _QWORD v8[5]; // [rsp+20h] [rbp-28h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+58h] [rbp+10h]
  __int64 v10; // [rsp+60h] [rbp+18h] BYREF
  __int64 v11; // [rsp+68h] [rbp+20h] BYREF
  __int64 v12; // [rsp+70h] [rbp+28h] BYREF
  __int64 v13; // [rsp+78h] [rbp+30h] BYREF

  v13 = a4;
  v12 = a3;
  v11 = a2;
  v10 = a1;
  v8[0] = &v10;
  v8[1] = &v13;
  v8[2] = &v12;
  v8[3] = &v11;
  v4 = lambda_e52d146f58bd7f7358297cf859ffcdf8_::operator()(v8);
  v5 = v4;
  if ( v4 >= 0 )
  {
    SetLastError_0(0);
    return 1LL;
  }
  else
  {
    if ( v4 == -2147024774 )
    {
      v6 = 122;
    }
    else
    {
      Logging::LogApiSetError((char *)L"GetSystemAppDataKey", v4);
      wil::details::in1diag3::_Log_Hr(
        retaddr,
        (void *)0x34F,
        (int)"onecore\\base\\appmodel\\statemanager\\apiset\\lib\\statemanager.cpp",
        (const char *)v5);
      if ( (v5 & 0x1FFF0000) != 0x70000 )
        wil::details::in1diag3::FailFast_Hr(
          retaddr,
          (void *)0x34F,
          (unsigned int)"onecore\\base\\appmodel\\statemanager\\apiset\\lib\\statemanager.cpp",
          (const char *)v5,
          v8[0]);
      v6 = (unsigned __int16)v5;
    }
    SetLastError_0(v6);
    return 0LL;
  }
}
