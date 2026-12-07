/*
 * XREFs of ?EthIndicateReceive@@YAXPEAU_X_FILTER@@PEAXPEAD1I1II@Z
 * Callers:
 *     <none>
 * Callees:
 *     ndisLWM5IndicateReceive
 */

void __fastcall EthIndicateReceive(
        struct _X_FILTER *a1,
        __int64 a2,
        char *a3,
        void *a4,
        unsigned int a5,
        void *a6,
        unsigned int a7,
        unsigned int a8)
{
  size_t v8; // [rsp+30h] [rbp-18h]

  LODWORD(v8) = a8;
  ndisLWM5IndicateReceive((__int64)a1, a2, a4, a5, a6, a7, v8);
}
