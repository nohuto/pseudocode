/*
 * XREFs of ?GetComponentInfo@@YAAEBUImmersiveComponentInfo@@AEBU_GUID@@@Z
 * Callers:
 *     ??$ForEachKey@V_lambda_57cfb88a9168c5b81c3cd8194129e25c_@@@@YAXPEAUHKEY__@@$$QEAV_lambda_57cfb88a9168c5b81c3cd8194129e25c_@@@Z
 *     ??R_lambda_10825b8ae890a1dc19d83ed8e1513741_@@QEBA@PEAUHKEY__@@PEBG@Z
 * Callees:
 *     _Init_thread_footer
 *     _Init_thread_header
 */

GUID **__fastcall GetComponentInfo(const struct _GUID *a1)
{
  GUID **result; // rax
  __int64 v3; // rdx
  __int64 v4; // rcx
  __int64 v5; // rcx

  for ( result = (GUID **)&off_180781D50;
        result != (GUID **)&CFramePresentationTelemetry::ReconcileApplicationViewState::`vftable';
        result += 4 )
  {
    v3 = *(_QWORD *)&a1->Data1 - *(_QWORD *)&(*result)->Data1;
    if ( *(_QWORD *)&a1->Data1 == *(_QWORD *)&(*result)->Data1 )
    {
      v3 = *(_QWORD *)a1->Data4 - *(_QWORD *)(*result)->Data4;
    }
    if ( !v3 )
    {
      return result;
    }
  }
  for ( result = &off_180956B20; result != (GUID **)&wil::details::g_featureStateManager; result += 4 )
  {
    v4 = *(_QWORD *)&a1->Data1 - *(_QWORD *)&(*result)->Data1;
    if ( *(_QWORD *)&a1->Data1 == *(_QWORD *)&(*result)->Data1 )
    {
      v4 = *(_QWORD *)a1->Data4 - *(_QWORD *)(*result)->Data4;
    }
    if ( !v4 )
    {
      return result;
    }
  }
  for ( result = &off_180956FF0; result != (GUID **)&off_180957030; result += 4 )
  {
    v5 = *(_QWORD *)&a1->Data1 - *(_QWORD *)&(*result)->Data1;
    if ( *(_QWORD *)&a1->Data1 == *(_QWORD *)&(*result)->Data1 )
    {
      v5 = *(_QWORD *)a1->Data4 - *(_QWORD *)(*result)->Data4;
    }
    if ( !v5 )
    {
      return result;
    }
  }
  if ( dword_180960A7C > *(_DWORD *)(*((_QWORD *)NtCurrentTeb()->ThreadLocalStoragePointer + (unsigned int)tls_index)
                                   + 16LL) )
  {
    Init_thread_header(&dword_180960A7C);
    if ( dword_180960A7C == -1 )
    {
      xmmword_18095C720 = 0LL;
      Init_thread_footer(&dword_180960A7C);
    }
  }
  return (GUID **)&off_180957030;
}
