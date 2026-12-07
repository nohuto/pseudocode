/*
 * XREFs of RssQueryPortAdapterInfo
 * Callers:
 *     RssQueryInterfacePortInformation
 *     RssQueryPortIndex
 * Callees:
 *     _guard_dispatch_icall
 *     memset
 */

__int64 __fastcall RssQueryPortAdapterInfo(__int64 a1, unsigned int a2, void *a3)
{
  int v7; // [rsp+68h] [rbp+20h] BYREF

  v7 = 208;
  memset(a3, 0, 0xD0uLL);
  return (*(__int64 (__fastcall **)(__int64, _QWORD, __int64, __int64, void *, int *))(RssControl + 8))(
           a1,
           a2,
           7LL,
           4194369793LL,
           a3,
           &v7);
}
