/*
 * XREFs of ?QueryCancel@CProgressDialog@@UEAAJPEAH@Z @ 0x180385790
 * Callers:
 *     <none>
 * Callees:
 *     ?GetOperationStatus@CProgressDialog@@UEAAJPEAW4PDOPSTATUS@@@Z @ 0x1801855B0 (-GetOperationStatus@CProgressDialog@@UEAAJPEAW4PDOPSTATUS@@@Z.c)
 */

__int64 __fastcall CProgressDialog::QueryCancel(CProgressDialog *this, int *a2)
{
  int v2; // ebx
  __int64 result; // rax
  PDOPSTATUS v5; // [rsp+30h] [rbp+8h] BYREF

  v2 = 0;
  *a2 = 0;
  v5 = 0;
  result = CProgressDialog::GetOperationStatus((CProgressDialog *)((char *)this - 40), &v5);
  if ( (int)result >= 0 )
  {
    LOBYTE(v2) = v5 == PDOPS_CANCELLED;
    *a2 = v2;
  }
  return result;
}
