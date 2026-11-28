/*
 * XREFs of ?EtwDynamicPropertiesError@ReservedForLocalUse@@YAXAEBU_EVENT_DESCRIPTOR@@JPEBG@Z @ 0x18014ED34
 * Callers:
 *     ?GetDynamicApplicationContentUriRules@ReservedForLocalUse@@YAJPEAU_PACKAGE_APPLICATION_CONTEXT_REFERENCE@@PEAI1PEAX@Z @ 0x18014EFE8 (-GetDynamicApplicationContentUriRules@ReservedForLocalUse@@YAJPEAU_PACKAGE_APPLICATION_CONTEXT_R.c)
 * Callees:
 *     __security_check_cookie @ 0x180199420 (__security_check_cookie.c)
 */

void __fastcall ReservedForLocalUse::EtwDynamicPropertiesError(
        PCEVENT_DESCRIPTOR EventDescriptor,
        const struct _EVENT_DESCRIPTOR *a2,
        const WCHAR *a3,
        const unsigned __int16 *a4)
{
  const WCHAR *v5; // rcx
  __int64 v6; // rax
  ULONGLONG RegHandle; // [rsp+20h] [rbp-30h] BYREF
  _QWORD v8[3]; // [rsp+28h] [rbp-28h] BYREF
  int v9; // [rsp+40h] [rbp-10h]
  int v10; // [rsp+44h] [rbp-Ch]
  int v11; // [rsp+68h] [rbp+18h] BYREF

  v11 = (int)a2;
  v8[1] = 4LL;
  v8[0] = &v11;
  v5 = &word_1802A2938;
  if ( a3 )
    v5 = a3;
  v6 = -1LL;
  v8[2] = v5;
  do
    ++v6;
  while ( v5[v6] );
  v10 = 0;
  v9 = 2 * v6 + 2;
  RegHandle = 0LL;
  if ( !EtwEventRegister(&AppModelRuntimeProviderId, 0LL, 0LL, &RegHandle) )
  {
    EtwEventWrite(RegHandle, EventDescriptor, 2u, (PEVENT_DATA_DESCRIPTOR)v8);
    EtwEventUnregister(RegHandle);
  }
}
