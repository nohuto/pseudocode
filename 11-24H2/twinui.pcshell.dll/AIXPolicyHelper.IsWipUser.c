/*
 * XREFs of ?IsWipUser@AIXPolicyHelper@@YA_NXZ
 * Callers:
 *     ?IsC2DAllowedOnDeviceByPolicy@AIXPolicyHelper@@YA_NXZ
 * Callees:
 *     ??1?$com_ptr_t@UIAppStateManagerCorrelatedTermination@AppLimits@FamilySafety@Internal@Windows@@Uerr_exception_policy@wil@@@wil@@QEAA@XZ
 *     ?_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z
 *     _guard_dispatch_icall$thunk$10345483385596137414
 */

// Hidden C++ exception states: #wind=2
char __fastcall AIXPolicyHelper::IsWipUser(AIXPolicyHelper *this)
{
  char v1; // bl
  int v2; // eax
  wil::details::in1diag3 *retaddr; // [rsp+38h] [rbp+0h]
  __int16 v5; // [rsp+40h] [rbp+8h] BYREF
  LPVOID v6; // [rsp+48h] [rbp+10h] BYREF

  v6 = 0LL;
  v1 = 1;
  if ( CoCreateInstance(
         &GUID_3185a766_b338_11e4_a71e_12e3f512a338,
         0LL,
         1u,
         &GUID_e833feb2_c58a_45e4_8d93_08874744febb,
         &v6) < 0 )
  {
    goto LABEL_5;
  }
  v5 = 0;
  v2 = (*(__int64 (__fastcall **)(LPVOID, __int16 *))(*(_QWORD *)v6 + 24LL))(v6, &v5);
  if ( v2 < 0 )
  {
    wil::details::in1diag3::_Log_Hr(
      retaddr,
      404LL,
      (__int64)"shellcommon\\internal\\shell\\inc\\aixpolicyhelper.h",
      (const char *)(unsigned int)v2);
LABEL_5:
    v1 = 0;
    goto LABEL_6;
  }
  if ( v5 != -1 )
  {
    goto LABEL_5;
  }
LABEL_6:
  wil::com_ptr_t<Windows::Internal::FamilySafety::AppLimits::IAppStateManagerCorrelatedTermination,wil::err_exception_policy>::~com_ptr_t<Windows::Internal::FamilySafety::AppLimits::IAppStateManagerCorrelatedTermination,wil::err_exception_policy>((__int64 *)&v6);
  return v1;
}
