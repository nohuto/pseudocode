/*
 * XREFs of ?VidSchiUpdateNativeFenceCurrentValueAtISR@@YAEPEAX@Z
 * Callers:
 *     <none>
 * Callees:
 *     _guard_dispatch_icall
 */

unsigned __int8 __fastcall VidSchiUpdateNativeFenceCurrentValueAtISR(_DWORD *a1)
{
  a1[4] = ((__int64 (__fastcall *)(_QWORD, _QWORD))DxgCoreInterface[102])(
            *(_QWORD *)(*(_QWORD *)a1 + 8LL),
            *((_QWORD *)a1 + 1));
  return 1;
}
