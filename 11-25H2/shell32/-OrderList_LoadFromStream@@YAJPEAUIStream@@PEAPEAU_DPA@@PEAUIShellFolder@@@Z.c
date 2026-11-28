/*
 * XREFs of ?OrderList_LoadFromStream@@YAJPEAUIStream@@PEAPEAU_DPA@@PEAUIShellFolder@@@Z @ 0x180569FB8
 * Callers:
 *     ?Load@CISFBand@@UEAAJPEAUIStream@@@Z @ 0x180569320 (-Load@CISFBand@@UEAAJPEAUIStream@@@Z.c)
 *     ?_OrderListFromIStream@CISFBand@@IEAAJPEAUtagVARIANT@@@Z @ 0x18056BDE0 (-_OrderListFromIStream@CISFBand@@IEAAJPEAUtagVARIANT@@@Z.c)
 *     ?_LoadOrderStream@CQuickLinks@@EEAAJXZ @ 0x18056D410 (-_LoadOrderStream@CQuickLinks@@EEAAJXZ.c)
 *     ?_LoadOrderStream@CMenuSFToolbar@@MEAAJXZ @ 0x18057C5B0 (-_LoadOrderStream@CMenuSFToolbar@@MEAAJXZ.c)
 * Callees:
 *     __security_check_cookie @ 0x180232D10 (__security_check_cookie.c)
 *     ?OrderList_Destroy@@YAXPEAPEAU_DPA@@H@Z @ 0x180569F84 (-OrderList_Destroy@@YAXPEAPEAU_DPA@@H@Z.c)
 *     DPA_LoadStream @ 0x18058B6DC (DPA_LoadStream.c)
 */

__int64 __fastcall OrderList_LoadFromStream(struct IStream *pstream, struct _DPA **a2, struct IShellFolder *a3)
{
  struct _DPA *v5; // rbx
  HRESULT (__stdcall *v7)(DPASTREAMINFO *, struct IStream *, void *); // rdx
  __int64 result; // rax
  HDPA phdpa; // [rsp+20h] [rbp-48h] BYREF
  __int64 pv; // [rsp+28h] [rbp-40h] BYREF

  pv = 0LL;
  v5 = 0LL;
  phdpa = 0LL;
  if ( IStream_Read(pstream, &pv, 8u) >= 0 )
  {
    DPA_LoadStream(&phdpa, v7, pstream, a3);
    if ( HIDWORD(pv) != 2 )
      OrderList_Destroy(&phdpa);
    v5 = phdpa;
  }
  *a2 = v5;
  result = 2147500037LL;
  if ( v5 )
    return 0LL;
  return result;
}
