/*
 * XREFs of ?OrderItem_SaveToStream@@YAJPEAU_DPASTREAMINFO@@PEAUIStream@@PEAX@Z @ 0x1805597D4
 * Callers:
 *     DPA_SaveStream @ 0x18057B4CC (DPA_SaveStream.c)
 * Callees:
 *     __security_check_cookie @ 0x180236460 (__security_check_cookie.c)
 *     ?OrderItem_SaveToStreamWorker@@YAJPEBUORDERITEM2@@PEBUtagOISTREAMITEM@@PEAUIStream@@PEBUIShellFolder2@@@Z @ 0x18055985C (-OrderItem_SaveToStreamWorker@@YAJPEBUORDERITEM2@@PEBUtagOISTREAMITEM@@PEAUIStream@@PEBUIShellFo.c)
 */

int __fastcall OrderItem_SaveToStream(struct _DPASTREAMINFO *a1, struct IStream *a2, const struct IShellFolder2 *a3)
{
  const struct ORDERITEM2 *pvItem; // rbx
  int result; // eax
  _DWORD v7[2]; // [rsp+20h] [rbp-28h] BYREF

  pvItem = (const struct ORDERITEM2 *)a1->pvItem;
  result = 1;
  if ( *(_QWORD *)pvItem )
  {
    v7[0] = OrderItem_SaveToStreamWorker((const struct ORDERITEM2 *)a1->pvItem, 0LL, 0LL, a3);
    v7[1] = *((_DWORD *)pvItem + 2);
    result = OrderItem_SaveToStreamWorker(pvItem, (const struct tagOISTREAMITEM *)v7, a2, a3);
    if ( result >= 0 )
      return 0;
  }
  return result;
}
