/*
 * XREFs of PiDmCmObjectMatchCallback
 * Callers:
 *     PiDmGetObjectListCallback
 * Callees:
 *     _guard_dispatch_icall_no_overrides
 *     PiPnpRtlEnumeratorFilterCallback
 *     PiPnpRtlInterfaceFilterCallback
 */

__int64 __fastcall PiDmCmObjectMatchCallback(__int64 a1, __int64 a2, BOOLEAN *a3)
{
  __int64 (__fastcall *v3)(_QWORD *, WCHAR *, unsigned int, __int64); // rax
  __int64 v5; // r9
  __int64 v6; // r8
  WCHAR *v7; // rdx
  BOOLEAN v8; // al

  v3 = *(__int64 (__fastcall **)(_QWORD *, WCHAR *, unsigned int, __int64))a2;
  if ( !*(_QWORD *)a2 )
  {
    *a3 = 1;
    return 0LL;
  }
  v5 = *(_QWORD *)(a2 + 8);
  v6 = *(unsigned int *)(a2 + 16);
  v7 = *(WCHAR **)(a1 + 16);
  if ( v3 == PiPnpRtlInterfaceFilterCallback )
  {
    v8 = PiPnpRtlInterfaceFilterCallback(*(_QWORD **)&PiPnpRtlCtx, v7, v6, v5);
LABEL_4:
    *a3 = v8;
    return 0LL;
  }
  if ( (char *)v3 != (char *)PiPnpRtlEnumeratorFilterCallback )
  {
    v8 = guard_dispatch_icall_no_overrides(*(__int64 *)&PiPnpRtlCtx, v7, v6, v5);
    goto LABEL_4;
  }
  *a3 = PiPnpRtlEnumeratorFilterCallback(*(_QWORD **)&PiPnpRtlCtx, v7, v6, v5);
  return 0LL;
}
