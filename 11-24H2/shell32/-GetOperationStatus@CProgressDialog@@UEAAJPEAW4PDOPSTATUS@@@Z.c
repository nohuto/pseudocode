/*
 * XREFs of ?GetOperationStatus@CProgressDialog@@UEAAJPEAW4PDOPSTATUS@@@Z @ 0x18018CB40
 * Callers:
 *     ?QueryCancel@CProgressDialog@@UEAAJPEAH@Z @ 0x18037E0E0 (-QueryCancel@CProgressDialog@@UEAAJPEAH@Z.c)
 * Callees:
 *     <none>
 */

__int64 __fastcall CProgressDialog::GetOperationStatus(CProgressDialog *this, enum PDOPSTATUS *a2)
{
  int v2; // eax

  *a2 = PDOPS_ERRORS;
  if ( !*((_DWORD *)this + 33) || *((_DWORD *)this + 38) )
  {
    if ( *((_DWORD *)this + 31) )
    {
      *a2 = PDOPS_CANCELLED;
    }
    else if ( *((_DWORD *)this + 32) )
    {
      *a2 = PDOPS_PAUSED;
    }
    else
    {
      v2 = *((_DWORD *)this + 42);
      if ( (v2 & 8) == 0 && (v2 & 7) != 0 )
        *a2 = PDOPS_RUNNING;
    }
  }
  else
  {
    *a2 = PDOPS_STOPPED;
  }
  return 0LL;
}
