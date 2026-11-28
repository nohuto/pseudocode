/*
 * XREFs of InetGetAllPortReservationParameters @ 0x140146D30
 * Callers:
 *     <none>
 * Callees:
 *     InetQueryPortReservation @ 0x1401474F8 (InetQueryPortReservation.c)
 *     _guard_dispatch_icall @ 0x1401B7400 (_guard_dispatch_icall.c)
 */

__int64 __fastcall InetGetAllPortReservationParameters(__int64 a1)
{
  int v1; // edx
  struct _ERESOURCE *v3; // rax

  v1 = *(_DWORD *)(a1 + 32);
  if ( v1 )
  {
    if ( (unsigned int)(v1 - 1) < 2 )
      return 2147483674LL;
    else
      return 3221225485LL;
  }
  else
  {
    v3 = (struct _ERESOURCE *)(*(__int64 (**)(void))(a1 + 8))();
    return (unsigned __int8)InetQueryPortReservation(v3) == 0 ? 0xC0000225 : 0;
  }
}
