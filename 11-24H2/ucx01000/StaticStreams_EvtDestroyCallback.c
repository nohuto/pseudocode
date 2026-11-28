/*
 * XREFs of StaticStreams_EvtDestroyCallback @ 0x140010170
 * Callers:
 *     <none>
 * Callees:
 *     _guard_dispatch_icall @ 0x140024510 (_guard_dispatch_icall.c)
 */

__int64 __fastcall StaticStreams_EvtDestroyCallback(__int64 a1)
{
  __int64 result; // rax
  __int64 v2; // rbx
  __int64 i; // rdi
  __int64 v4; // rdx

  result = (*(__int64 (__fastcall **)(PWDF_DRIVER_GLOBALS, __int64, void *))(WdfFunctions_01015 + 1616))(
             WdfDriverGlobals,
             a1,
             off_14002B9E8);
  v2 = 0LL;
  for ( i = result; (unsigned int)v2 < *(_DWORD *)(i + 4); v2 = (unsigned int)(v2 + 1) )
  {
    *(_QWORD *)(*(_QWORD *)(i + 32) + 72 * v2 + 48) = 0LL;
    result = *(_QWORD *)(i + 32);
    v4 = *(_QWORD *)(result + 72 * v2 + 16);
    if ( v4 )
    {
      (*(void (__fastcall **)(PWDF_DRIVER_GLOBALS, __int64, __int64 (__fastcall *)(__int64, __int64, __int64), __int64, const char *))(WdfFunctions_01015 + 1648))(
        WdfDriverGlobals,
        v4,
        UcxStaticStreamsSetStreamInfo,
        261LL,
        "onecore\\drivers\\wdm\\usb\\usb3\\ucx\\sys\\streams.c");
      result = *(_QWORD *)(i + 32);
      *(_QWORD *)(result + 72 * v2 + 16) = 0LL;
    }
  }
  return result;
}
