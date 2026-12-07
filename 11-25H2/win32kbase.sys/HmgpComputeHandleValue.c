/*
 * XREFs of ?HmgpComputeHandleValue@@YAPEAUHOBJ__@@PEBVOBJECT@@IQEAVENTRYOBJ@@@Z
 * Callers:
 *     HmgNextGarbageCollectible
 * Callees:
 *     <none>
 */

struct HOBJ__ *__fastcall HmgpComputeHandleValue(
        const struct OBJECT *a1,
        unsigned __int16 a2,
        struct ENTRYOBJ *const a3)
{
  unsigned __int64 v3; // r9
  __int64 v5; // [rsp+40h] [rbp-18h]

  v3 = a2 | (unsigned __int64)(*((unsigned __int16 *)a3 + 6) << 16);
  if ( (_DWORD)v3 == (unsigned int)*(_QWORD *)a1 )
  {
    return (struct HOBJ__ *)(a2 | (unsigned __int64)(*((unsigned __int16 *)a3 + 6) << 16));
  }
  LODWORD(v5) = 0;
  DbgkWerCaptureLiveKernelDump((__int64)L"GreLKD", 400LL, 47LL, (__int64)a3, *(_QWORD *)a1, v3, 0LL, 0LL, v5);
  return 0LL;
}
