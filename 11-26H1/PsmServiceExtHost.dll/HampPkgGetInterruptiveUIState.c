/*
 * XREFs of ?HampPkgGetInterruptiveUIState@@YAKPEAU_HAM_PACKAGE@@PEBG@Z
 * Callers:
 *     ?HamSrvGetInterruptiveUIStateForAumid@@YAJPEAU_HOST_ACTIVITY_MANAGER@@PEBGPEAEKKPEAK@Z
 *     ?HamSrvGetPackageInterruptiveUIState@@YAJPEAU_HOST_ACTIVITY_MANAGER@@PEBGPEAEKKPEAK@Z
 * Callees:
 *     ?HampAppGetInterruptiveUIState@@YAKPEAU_HAM_APPLICATION@@@Z
 *     ?HampPkgGetFirstApplication@@YAPEAU_HAM_APPLICATION@@PEAU_HAM_PACKAGE@@@Z
 *     ?HampPkgGetNextApplication@@YAPEAU_HAM_APPLICATION@@PEAU_HAM_PACKAGE@@PEAU1@@Z
 *     __security_check_cookie
 *     CemRcObjectDereference
 *     memset_0
 */

__int64 __fastcall HampPkgGetInterruptiveUIState(_RTL_SRWLOCK *a1, wchar_t *String2)
{
  unsigned int InterruptiveUIState; // edi
  struct _HAM_APPLICATION *FirstApplication; // rbx
  int v7[4]; // [rsp+20h] [rbp-C8h] BYREF
  wchar_t String1[72]; // [rsp+30h] [rbp-B8h] BYREF

  memset_0(String1, 0, 0x82uLL);
  InterruptiveUIState = 0;
  FirstApplication = HampPkgGetFirstApplication(a1);
  if ( FirstApplication )
  {
    do
    {
      if ( !String2
        || (v7[0] = 130,
            PsmGetApplicationNameFromKey((__int64)FirstApplication + 96, (__int64)String1, (__int64)v7),
            !_wcsicmp(String1, String2)) )
      {
        InterruptiveUIState = HampAppGetInterruptiveUIState((_RTL_SRWLOCK *)FirstApplication);
        if ( InterruptiveUIState )
        {
          break;
        }
      }
      FirstApplication = HampPkgGetNextApplication((struct _HAM_PACKAGE *)a1, FirstApplication);
    }
    while ( FirstApplication );
    if ( FirstApplication )
    {
      CemRcObjectDereference(FirstApplication);
    }
  }
  return InterruptiveUIState;
}
