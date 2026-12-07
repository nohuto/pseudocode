/*
 * XREFs of xxxUserProcessCallout
 * Callers:
 *     <none>
 * Callees:
 *     ?UserProcessDestroyCallout@@YAXPEAU_W32PROCESS@@@Z
 *     ?xxxUserProcessInitCallout@@YAJPEAU_W32PROCESS@@PEAU_WIN32_PROCESS_CALLOUT_PARAMETERS@@@Z
 */

__int64 __fastcall xxxUserProcessCallout(struct _W32PROCESS *a1, PEPROCESS *a2)
{
  if ( a2 )
  {
    return xxxUserProcessInitCallout(a1, a2);
  }
  UserProcessDestroyCallout(a1, 0LL);
  return 0LL;
}
