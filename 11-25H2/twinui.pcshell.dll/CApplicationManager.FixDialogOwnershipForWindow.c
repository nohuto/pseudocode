/*
 * XREFs of ?FixDialogOwnershipForWindow@CApplicationManager@@UEAAXPEAUHWND__@@@Z
 * Callers:
 *     <none>
 * Callees:
 *     ?_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z
 *     ?destroy@?$__func@V_lambda_81eca81a5f016c5fce8d0d67dcd13009_@@$$A6AJK@Z@__function@wistd@@UEAAXXZ
 *     _lambda_46dcd03ae895ee8aba306a5c4474baef_::_lambda_46dcd03ae895ee8aba306a5c4474baef_
 *     Windows::Internal::ComTaskPool::QueueTask__lambda_46dcd03ae895ee8aba306a5c4474baef___
 */

void __fastcall CApplicationManager::FixDialogOwnershipForWindow(CApplicationManager *this, HWND a2)
{
  __int64 v2; // rcx
  int v3; // eax
  _QWORD v4[3]; // [rsp+20h] [rbp-18h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+38h] [rbp+0h]
  HWND v6; // [rsp+48h] [rbp+10h] BYREF

  v6 = a2;
  if ( *((_QWORD *)this + 68) )
  {
    lambda_46dcd03ae895ee8aba306a5c4474baef_::_lambda_46dcd03ae895ee8aba306a5c4474baef_(v4, &v6, (__int64 *)this + 68);
    v3 = Windows::Internal::ComTaskPool::QueueTask__lambda_46dcd03ae895ee8aba306a5c4474baef___(v2, v4);
    if ( v3 < 0 )
    {
      wil::details::in1diag3::_Log_Hr(
        retaddr,
        4162LL,
        (__int64)"pcshell\\twinui\\appmanager\\lib\\appmanager.cpp",
        (const char *)(unsigned int)v3);
    }
    wistd::__function::__func<_lambda_81eca81a5f016c5fce8d0d67dcd13009_,long (unsigned long)>::destroy((__int64)v4);
  }
}
