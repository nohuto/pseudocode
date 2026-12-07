/*
 * XREFs of ?RuntimeClassInitialize@CRTThreadManager@@QEAAJH@Z
 * Callers:
 *     ??$MakeAndInitialize@VCRTThreadManager@@V1@AEAH@Details@WRL@Microsoft@@YAJPEAPEAVCRTThreadManager@@AEAH@Z
 * Callees:
 *     ?InitializeRTOperatingMode@CRTThreadManager@@AEAAJXZ
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z
 *     wil::details::lambda_call__lambda_d75db86a1459a219927566bdea33aa50___::_lambda_call__lambda_d75db86a1459a219927566bdea33aa50___
 *     wil::scope_exit__lambda_d75db86a1459a219927566bdea33aa50___
 */

__int64 __fastcall CRTThreadManager::RuntimeClassInitialize(CRTThreadManager *this, int a2)
{
  HRESULT v4; // eax
  unsigned __int32 v5; // ebx
  int v6; // eax
  wil::details::in1diag3 *retaddr; // [rsp+28h] [rbp+0h]
  char v9; // [rsp+40h] [rbp+18h] BYREF
  char v10; // [rsp+41h] [rbp+19h]

  v4 = RtwqStartup();
  v5 = v4;
  if ( v4 >= 0 )
  {
    wil::scope_exit__lambda_d75db86a1459a219927566bdea33aa50___((__int64)&v9);
    *((_DWORD *)this + 27) = a2;
    v6 = CRTThreadManager::InitializeRTOperatingMode(this);
    v5 = v6;
    if ( v6 >= 0 )
    {
      *((_BYTE *)this + 104) = 1;
      v5 = 0;
      v10 = 0;
    }
    else
    {
      wil::details::in1diag3::Return_Hr(
        retaddr,
        119LL,
        (__int64)"avcore\\audiocore\\server\\audiodg\\exe\\rtthreadmanager.cpp",
        (const char *)(unsigned int)v6);
    }
    wil::details::lambda_call__lambda_d75db86a1459a219927566bdea33aa50___::_lambda_call__lambda_d75db86a1459a219927566bdea33aa50___((__int64)&v9);
  }
  else
  {
    wil::details::in1diag3::Return_Hr(
      retaddr,
      109LL,
      (__int64)"avcore\\audiocore\\server\\audiodg\\exe\\rtthreadmanager.cpp",
      (const char *)(unsigned int)v4);
  }
  return v5;
}
