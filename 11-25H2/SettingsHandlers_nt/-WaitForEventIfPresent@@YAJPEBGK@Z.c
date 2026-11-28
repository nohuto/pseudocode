/*
 * XREFs of ?WaitForEventIfPresent@@YAJPEBGK@Z @ 0x180278978
 * Callers:
 *     CoCreateCOMTaskServerObject @ 0x180278C10 (CoCreateCOMTaskServerObject.c)
 * Callees:
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18004E0B0 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?GetLastErrorFailHr@details@wil@@YAJXZ @ 0x180058468 (-GetLastErrorFailHr@details@wil@@YAJXZ.c)
 *     ??1?$unique_storage@U?$resource_policy@PEAXP6AXPEAX@_E$1?CloseHandle@details@wil@@YAX0@ZU?$integral_constant@_K$0A@@wistd@@PEAXPEAX$0A@$$T@details@wil@@@details@wil@@QEAA@XZ @ 0x180062B7C (--1-$unique_storage@U-$resource_policy@PEAXP6AXPEAX@_E$1-CloseHandle@details@wil@@YAX0@ZU-$integ.c)
 *     ?reset@?$unique_storage@U?$resource_policy@PEAXP6AXPEAX@_E$1?CloseHandle@details@wil@@YAX0@ZU?$integral_constant@_K$0A@@wistd@@PEAXPEAX$0A@$$T@details@wil@@@details@wil@@QEAAXPEAX@Z @ 0x180069B30 (-reset@-$unique_storage@U-$resource_policy@PEAXP6AXPEAX@_E$1-CloseHandle@details@wil@@YAX0@ZU-$i.c)
 *     ?handle_wait@wil@@YA_NPEAXKH@Z @ 0x1800F37B0 (-handle_wait@wil@@YA_NPEAXKH@Z.c)
 */

// Hidden C++ exception states: #wind=2
__int64 __fastcall WaitForEventIfPresent(const unsigned __int16 *a1)
{
  wil *v1; // rbx
  wil::details *v2; // rax
  wil::details *v3; // rcx
  void *v4; // rdx
  signed int LastErrorFailHr; // eax
  unsigned int v7; // edi
  void *v8; // rdx
  wil::details::in1diag3 *retaddr; // [rsp+28h] [rbp+0h]
  wil *v10; // [rsp+30h] [rbp+8h] BYREF

  v1 = 0LL;
  v10 = 0LL;
  v2 = (wil::details *)OpenEventW(0x100002u, 0, L"Global\\ShellCreateObjectTaskReadyEvent");
  if ( v2 )
  {
    _reset___unique_storage_U__resource_policy_PEAXP6AXPEAX__E_1_CloseHandle_details_wil__YAX0_ZU__integral_constant__K_0A__wistd__PEAXPEAX_0A___T_details_wil___details_wil__QEAAXPEAX_Z(
      &v10,
      v2);
    LastErrorFailHr = 0;
    v1 = v10;
    goto LABEL_3;
  }
  LastErrorFailHr = wil::details::GetLastErrorFailHr(v3);
  v7 = LastErrorFailHr;
  if ( LastErrorFailHr >= 0 )
    goto LABEL_4;
  if ( LastErrorFailHr == -2147024894 )
  {
LABEL_3:
    if ( LastErrorFailHr < 0 )
    {
LABEL_5:
      __1__unique_storage_U__resource_policy_PEAXP6AXPEAX__E_1_CloseHandle_details_wil__YAX0_ZU__integral_constant__K_0A__wistd__PEAXPEAX_0A___T_details_wil___details_wil__QEAA_XZ(
        &v10,
        v4);
      return 0LL;
    }
LABEL_4:
    wil::handle_wait(v1, (void *)0x7530);
    goto LABEL_5;
  }
  wil::details::in1diag3::Return_Hr(
    retaddr,
    (void *)0x47,
    (__int64)"shell\\lib\\comtaskserverutil.cpp",
    (const char *)(unsigned int)LastErrorFailHr);
  __1__unique_storage_U__resource_policy_PEAXP6AXPEAX__E_1_CloseHandle_details_wil__YAX0_ZU__integral_constant__K_0A__wistd__PEAXPEAX_0A___T_details_wil___details_wil__QEAA_XZ(
    &v10,
    v8);
  return v7;
}
