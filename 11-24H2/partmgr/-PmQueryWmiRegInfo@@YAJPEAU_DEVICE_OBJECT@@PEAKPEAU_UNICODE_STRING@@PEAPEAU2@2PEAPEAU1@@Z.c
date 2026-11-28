/*
 * XREFs of ?PmQueryWmiRegInfo@@YAJPEAU_DEVICE_OBJECT@@PEAKPEAU_UNICODE_STRING@@PEAPEAU2@2PEAPEAU1@@Z @ 0x14002B590
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

__int64 __fastcall PmQueryWmiRegInfo(
        struct _DEVICE_OBJECT *a1,
        unsigned int *a2,
        struct _UNICODE_STRING *a3,
        struct _UNICODE_STRING **a4,
        struct _UNICODE_STRING *a5,
        struct _DEVICE_OBJECT **a6)
{
  __int64 v7; // rsi
  struct _UNICODE_STRING *v9; // rbx

  v7 = *((_QWORD *)a1 + 8);
  v9 = (struct _UNICODE_STRING *)*((_QWORD *)PmControlObject + 8);
  RtlInitUnicodeString(a3, 0LL);
  *a2 = 33;
  *a4 = v9 + 26;
  *a6 = *(struct _DEVICE_OBJECT **)(v7 + 24);
  return 0LL;
}
