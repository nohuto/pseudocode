/*
 * XREFs of ?ndisPnpInvokeTdi@@YAJW4_NDIS_TDI_VERB@@PEBU_UNICODE_STRING@@1PEAXK@Z
 * Callers:
 *     ?ndisHandlePnPRequest@@_Y2PAGENPNP@@AJPEAU_IRP@@@Z
 * Callees:
 *     _guard_dispatch_icall
 */

int __fastcall ndisPnpInvokeTdi(
        int a1,
        struct _UNICODE_STRING *a2,
        struct _UNICODE_STRING *a3,
        void *a4,
        unsigned int a5)
{
  unsigned int v5; // ecx
  int v7; // [rsp+40h] [rbp-28h] BYREF
  struct _UNICODE_STRING v8; // [rsp+48h] [rbp-20h] BYREF

  if ( !ndisTdiPnPHandler )
  {
    return -1073741823;
  }
  switch ( a1 )
  {
    case 0:
      v5 = a1 + 1;
LABEL_4:
      v8.Buffer = (wchar_t *)&v7;
      v7 = 0;
      *(_QWORD *)&v8.Length = 262146LL;
      return ndisTdiPnPHandler(a3, a2, &v8, a4, a5, v5);
    case 1:
      v5 = 3;
      goto LABEL_4;
    case 2:
      v5 = 2;
      goto LABEL_4;
  }
  return -1073741811;
}
