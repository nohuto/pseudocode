/*
 * XREFs of ?IsBiDiLocale@@YAHK@Z
 * Callers:
 *     ?_CalculateFlyoutPosition@CAutoPlayHandlerChooser@@AEAAJPEAUtagPOINT@@@Z
 *     Mirror_IsThreadRTL
 * Callees:
 *     <none>
 */

__int64 __fastcall IsBiDiLocale(LCID a1)
{
  unsigned int v1; // ebx
  int LCData; // [rsp+38h] [rbp+10h] BYREF

  v1 = 0;
  LCData = 0;
  if ( GetLocaleInfoW(a1, 0x20000070u, (LPWSTR)&LCData, 2) > 0 )
  {
    LOBYTE(v1) = LCData == 1;
  }
  return v1;
}
