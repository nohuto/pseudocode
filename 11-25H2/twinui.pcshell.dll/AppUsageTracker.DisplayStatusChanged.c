/*
 * XREFs of ?DisplayStatusChanged@AppUsageTracker@@CAKPEAXK0@Z
 * Callers:
 *     <none>
 * Callees:
 *     ??0?$com_ptr_t@UIApplicationFrame@@Uerr_exception_policy@wil@@@wil@@QEAA@PEAUIApplicationFrame@@@Z
 *     ??1?$com_ptr_t@UIDataObject@@Uerr_exception_policy@wil@@@wil@@QEAA@XZ
 *     ?__private_IsEnabled@?$FeatureImpl@U__WilFeatureTraits_Feature_61731871@@@details@wil@@QEAA_NW4ReportingKind@3@@Z
 *     ?Throw_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z
 *     Windows::Internal::ComTaskPool::QueueTask__lambda_51cbce4b90bfdd5d4408770537b2d4f7___
 */

__int64 __fastcall AppUsageTracker::DisplayStatusChanged(_DWORD *a1, int a2, _DWORD *a3)
{
  const char *v6; // r9
  int v7; // ebx
  __int64 *v8; // rax
  __int64 v9; // rcx
  __int64 v10; // rdx
  int v11; // ebx
  __int64 result; // rax
  int v13[2]; // [rsp+20h] [rbp-28h] BYREF
  __int64 v14; // [rsp+28h] [rbp-20h] BYREF
  __int64 v15; // [rsp+30h] [rbp-18h]
  wil::details::in1diag3 *retaddr; // [rsp+48h] [rbp+0h]
  __int64 v17; // [rsp+68h] [rbp+20h] BYREF

  try
  {
    wil::details::FeatureImpl<__WilFeatureTraits_Feature_61731871>::__private_IsEnabled((wil::details *)&`wil::Feature<__WilFeatureTraits_Feature_61731871>::GetImpl'::`2'::impl);
    if ( a1 && a2 == 32787 && a3 )
    {
      if ( *(_QWORD *)a3 == *(_QWORD *)&GUID_SESSION_DISPLAY_STATUS.Data1
        && *((_QWORD *)a3 + 1) == *(_QWORD *)GUID_SESSION_DISPLAY_STATUS.Data4
        && a3[4] >= 4u )
      {
        v7 = a3[5];
        v8 = wil::com_ptr_t<IApplicationFrame,wil::err_exception_policy>::com_ptr_t<IApplicationFrame,wil::err_exception_policy>(
               &v17,
               (__int64)a1);
        *(_QWORD *)v13 = a1;
        v9 = *v8;
        *v8 = 0LL;
        LOBYTE(v15) = v7 == 1;
        v11 = Windows::Internal::ComTaskPool::QueueTask__lambda_51cbce4b90bfdd5d4408770537b2d4f7___(
                v9,
                v10,
                a1[20],
                (__int64)v13,
                *(__int64 *)v13,
                v9,
                v15);
        wil::com_ptr_t<IDataObject,wil::err_exception_policy>::~com_ptr_t<IDataObject,wil::err_exception_policy>(&v14);
        wil::com_ptr_t<IDataObject,wil::err_exception_policy>::~com_ptr_t<IDataObject,wil::err_exception_policy>(&v17);
        if ( v11 < 0 )
        {
          wil::details::in1diag3::Throw_Hr(
            retaddr,
            445LL,
            (__int64)"pcshell\\twinui\\familyappusagemanager\\lib\\appusagetracker.cpp",
            (const char *)(unsigned int)v11,
            v13[0]);
        }
      }
      result = 0LL;
    }
    else
    {
      result = 87LL;
    }
  }
  catch ( ... )
  {
    wil::details::in1diag3::Log_CaughtException(
      retaddr,
      (void *)0x1C4,
      (__int64)"pcshell\\twinui\\familyappusagemanager\\lib\\appusagetracker.cpp",
      v6);
    return 574LL;
  }
  return result;
}
