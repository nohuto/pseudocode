/*
 * XREFs of _PnpSetGenericStoreProperty
 * Callers:
 *     _PnpSetObjectPropertyWorker
 *     PiDqIrpPropertySet
 * Callees:
 *     _PnpDeletePropertyWorker
 *     _PnpSetPropertyWorker
 */

__int64 __fastcall PnpSetGenericStoreProperty(
        __int64 a1,
        void *a2,
        const WCHAR *a3,
        __int64 a4,
        int a5,
        void *a6,
        ULONG a7)
{
  int v8; // [rsp+28h] [rbp-20h]

  if ( a5 )
  {
    return PnpSetPropertyWorker(a1, a2, a3, a4, a5, a6, a7);
  }
  else
  {
    return PnpDeletePropertyWorker(a1, (__int64)a2, a3, a4, 0, v8, a7);
  }
}
