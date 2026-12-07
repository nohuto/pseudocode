/*
 * XREFs of ?GetThreadPointerData@CTouchProcessor@@QEAA_KPEAUtagTHREADINPUTPOINTERLIST@@GPEAKPEAHPEAPEAUHWND__@@@Z
 * Callers:
 *     ?GetPointerMessagePoint@CTouchProcessor@@QEAAHGPEAUtagPOINT@@@Z
 *     ?GetPointerTransform@CTouchProcessor@@QEAAHPEAUtagTHREADINFO@@GIPEAUtagINPUT_TRANSFORM@@@Z
 * Callees:
 *     ?FindThreadPointerData@CTouchProcessor@@QEAAPEAUtagTHREADPOINTERDATA@@PEAU_LIST_ENTRY@@G@Z
 *     ApiSetEditionGetThreadPointerHookData
 */

unsigned __int64 __fastcall CTouchProcessor::GetThreadPointerData(
        CTouchProcessor *this,
        struct _LIST_ENTRY *a2,
        __int64 a3,
        unsigned int *a4,
        int *a5,
        HWND *a6)
{
  __int16 v9; // di
  __int64 ThreadPointerHookData; // r10

  v9 = a3;
  ThreadPointerHookData = ApiSetEditionGetThreadPointerHookData((__int64)a2, (unsigned __int16)a3, a3, (__int64)a4);
  if ( !ThreadPointerHookData )
  {
    ThreadPointerHookData = (__int64)CTouchProcessor::FindThreadPointerData(this, a2, v9);
    if ( !ThreadPointerHookData )
    {
      return 0LL;
    }
  }
  if ( (*(_DWORD *)(ThreadPointerHookData + 48) & 8) != 0 )
  {
    return 0LL;
  }
  if ( a4 )
  {
    *a4 = *(_DWORD *)(ThreadPointerHookData + 20);
  }
  if ( a5 )
  {
    *a5 = -(*(_DWORD *)(ThreadPointerHookData + 48) & 1);
  }
  if ( a6 )
  {
    *a6 = *(HWND *)(ThreadPointerHookData + 40);
  }
  return *(_QWORD *)(ThreadPointerHookData + 24);
}
