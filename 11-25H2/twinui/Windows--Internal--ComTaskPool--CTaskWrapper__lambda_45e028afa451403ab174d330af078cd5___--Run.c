/*
 * XREFs of Windows::Internal::ComTaskPool::CTaskWrapper__lambda_45e028afa451403ab174d330af078cd5___::Run @ 0x1802769B0
 * Callers:
 *     <none>
 * Callees:
 *     ?ActivateApplicationForLaunch@@YAJPEBG00W4ACTIVATEOPTIONSINTERNAL@@PEAUHMONITOR__@@PEAK@Z @ 0x1800B5814 (-ActivateApplicationForLaunch@@YAJPEBG00W4ACTIVATEOPTIONSINTERNAL@@PEAUHMONITOR__@@PEAK@Z.c)
 *     _anonymous_namespace_::GetApplicationState @ 0x180275C8C (_anonymous_namespace_--GetApplicationState.c)
 *     _anonymous_namespace_::TerminateStickyApplication @ 0x180277A90 (_anonymous_namespace_--TerminateStickyApplication.c)
 */

__int64 __fastcall Windows::Internal::ComTaskPool::CTaskWrapper__lambda_45e028afa451403ab174d330af078cd5___::Run(
        __int64 a1)
{
  __int64 *v1; // rbx
  bool v2; // zf
  __int64 v3; // rcx
  __int64 result; // rax
  __int64 v5; // rdx
  void *v6; // [rsp+20h] [rbp-18h]
  int v7; // [rsp+40h] [rbp+8h] BYREF

  v1 = (__int64 *)(a1 + 16);
  v2 = *(_DWORD *)(a1 + 48) == 0;
  v3 = a1 + 16;
  if ( v2 )
  {
    if ( (unsigned __int64)v1[3] > 7 )
      v3 = *v1;
    anonymous_namespace_::TerminateStickyApplication(v3);
    goto LABEL_10;
  }
  v7 = 0;
  if ( (unsigned __int64)v1[3] > 7 )
    v3 = *v1;
  result = anonymous_namespace_::GetApplicationState(v3, &v7);
  if ( (int)result >= 0 && v7 != 1 )
  {
LABEL_10:
    v5 = v1[5];
    if ( (unsigned __int64)v1[3] > 7 )
      v1 = (__int64 *)*v1;
    return ActivateApplicationForLaunch((__int64)v1, v5, (__int64)v1, 0, v6, 0LL);
  }
  return result;
}
