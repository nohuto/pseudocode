/*
 * XREFs of ?CanAccessInputTarget@RegularHookDispatchUIPIState@@QEBA_NPEBUtagTHREADINFO@@W4AccessCheckType@1@@Z
 * Callers:
 *     <none>
 * Callees:
 *     ?IsAntiTamperAccessAllowed@UIPrivilegeIsolation@@YA_NAEBUUIPIAccessor@@0@Z
 *     ?IsUIPIAccessAllowed@UIPrivilegeIsolation@@YA_NAEBUUIPIAccessor@@0W4AppContainerMatch@1@@Z
 *     ?UIPIFailure@Win32k@InputTraceLogging@@SAXAEBUtagUIPI_INFO@@0_N@Z
 */

char __fastcall RegularHookDispatchUIPIState::CanAccessInputTarget(
        const struct UIPIAccessor *a1,
        __int64 a2,
        const struct UIPIAccessor *a3)
{
  char IsUIPIAccessAllowed; // bl
  __int64 v5; // rcx
  const struct tagUIPI_INFO *v6; // rsi

  IsUIPIAccessAllowed = 0;
  v5 = *(_QWORD *)(a2 + 464);
  if ( !(_DWORD)a3 )
  {
    return UIPrivilegeIsolation::IsAntiTamperAccessAllowed((UIPrivilegeIsolation *)(v5 + 296), a1, a3);
  }
  if ( (_DWORD)a3 == 1 )
  {
    v6 = (const struct tagUIPI_INFO *)(v5 + 296);
    IsUIPIAccessAllowed = UIPrivilegeIsolation::IsUIPIAccessAllowed((_DWORD *)(v5 + 296), a1, 0);
    if ( !IsUIPIAccessAllowed )
    {
      InputTraceLogging::Win32k::UIPIFailure(v6, a1);
    }
  }
  return IsUIPIAccessAllowed;
}
