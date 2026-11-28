/*
 * XREFs of ?CheckIfExists@StateChangeNotification@@SAJPEAVStateSpace@@PEAH@Z @ 0x18007075C
 * Callers:
 *     _lambda_8ae9d767e1623b9a2407e46cbe3860e5_::operator() @ 0x180146A88 (_lambda_8ae9d767e1623b9a2407e46cbe3860e5_--operator().c)
 * Callees:
 *     ?Return_HrMsg@in1diag3@details@wil@@YAXPEAXIPEBDJ1ZZ @ 0x180056DCC (-Return_HrMsg@in1diag3@details@wil@@YAXPEAXIPEBDJ1ZZ.c)
 *     ?Return_NtStatusMsg@in1diag3@details@wil@@YAJPEAXIPEBDJ1ZZ @ 0x1800570A8 (-Return_NtStatusMsg@in1diag3@details@wil@@YAJPEAXIPEBDJ1ZZ.c)
 *     ?ReportRegReadErrorIfNeeded@StateChangeNotification@@CAJJPEAVStateSpace@@@Z @ 0x180070F28 (-ReportRegReadErrorIfNeeded@StateChangeNotification@@CAJJPEAVStateSpace@@@Z.c)
 *     ?ReadStateName@StateChangeNotification@@CAJPEAVStateSpace@@PEAU_WNF_STATE_NAME@@@Z @ 0x1800725CC (-ReadStateName@StateChangeNotification@@CAJPEAVStateSpace@@PEAU_WNF_STATE_NAME@@@Z.c)
 *     __security_check_cookie @ 0x180198230 (__security_check_cookie.c)
 */

__int64 __fastcall StateChangeNotification::CheckIfExists(struct StateSpace *a1, int *a2)
{
  int v4; // eax
  NTSTATUS v5; // eax
  int v6; // eax
  int ErrorIfNeeded; // ebx
  const char *BufferSize; // [rsp+28h] [rbp-40h]
  const char *BufferSizea; // [rsp+28h] [rbp-40h]
  ULONG v11; // [rsp+40h] [rbp-28h] BYREF
  ULONG ChangeStamp; // [rsp+44h] [rbp-24h] BYREF
  WNF_STATE_NAME StateName; // [rsp+48h] [rbp-20h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+68h] [rbp+0h]

  StateName = 0LL;
  v4 = StateChangeNotification::ReadStateName(a1, &StateName);
  if ( v4 < 0 )
  {
    if ( v4 == -2147024894 )
    {
      *a2 = 0;
      return 0LL;
    }
    ErrorIfNeeded = StateChangeNotification::ReportRegReadErrorIfNeeded(v4, a1);
    if ( ErrorIfNeeded >= 0 )
      return 0LL;
    LODWORD(BufferSize) = StateName.Data[0];
    wil::details::in1diag3::Return_HrMsg(
      retaddr,
      (void *)0x52,
      (int)"onecore\\base\\appmodel\\statemanager\\apiset\\lib\\statechangenotification.cpp",
      (const char *)(unsigned int)ErrorIfNeeded,
      (__int64)"ReadStateName %lu:%lu",
      BufferSize,
      StateName.Data[1]);
    return (unsigned int)ErrorIfNeeded;
  }
  else
  {
    ChangeStamp = 0;
    v11 = 0;
    v5 = NtQueryWnfStateData(&StateName, 0LL, 0LL, &ChangeStamp, 0LL, &v11);
    if ( v5 == -1073741772 )
    {
      v6 = 0;
      goto LABEL_5;
    }
    if ( v5 >= 0 )
    {
      v6 = 1;
LABEL_5:
      *a2 = v6;
      return 0LL;
    }
    LODWORD(BufferSizea) = StateName.Data[0];
    return wil::details::in1diag3::Return_NtStatusMsg(
             retaddr,
             (void *)0x45,
             (int)"onecore\\base\\appmodel\\statemanager\\apiset\\lib\\statechangenotification.cpp",
             (const char *)(unsigned int)v5,
             (__int64)"NtQueryWnfStateData %lu:%lu",
             BufferSizea,
             StateName.Data[1]);
  }
}
