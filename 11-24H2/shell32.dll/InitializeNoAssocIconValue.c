/*
 * XREFs of ?InitializeNoAssocIconValue@@YAJPEAPEAVValue@DirectUI@@@Z
 * Callers:
 *     ?_Initialize@IndividualConflictsDialogHWNDElement@@AEAAJW4OPERATION_TYPE@@PEAUIShellItem@@1PEAUIConflictDialogData@@PEAUIConflictInterruptFilter@@PEAVCollectedConflictTelemetry@@@Z
 * Callees:
 *     ?GetBitmapForCachedStockIcon@@YAJW4SHSTOCKICONID@@AEBUtagSIZE@@PEAPEAUHBITMAP__@@@Z
 */

__int64 __fastcall InitializeNoAssocIconValue(struct DirectUI::Value **a1)
{
  struct DirectUI::Value *Unset; // rax
  enum SHSTOCKICONID v3; // ecx
  __int64 v4; // rdx
  int BitmapForCachedStockIcon; // ebx
  struct DirectUI::Value *Graphic; // rax
  struct DirectUI::Value *v7; // rax
  __int64 v9; // [rsp+20h] [rbp-18h]
  __int64 v10; // [rsp+20h] [rbp-18h]
  __int64 v11; // [rsp+28h] [rbp-10h]
  __int64 v12; // [rsp+28h] [rbp-10h]
  HGDIOBJ ho; // [rsp+40h] [rbp+8h] BYREF
  struct tagSIZE v14; // [rsp+48h] [rbp+10h] BYREF

  Unset = (struct DirectUI::Value *)DirectUI::Value::GetUnset();
  ho = 0LL;
  *a1 = Unset;
  v14.cx = 64;
  v14.cy = 64;
  BitmapForCachedStockIcon = GetBitmapForCachedStockIcon(v3, &v14, (HBITMAP *)&ho);
  if ( BitmapForCachedStockIcon >= 0 )
  {
    LOBYTE(v11) = 0;
    LOBYTE(v4) = 2;
    LOBYTE(v9) = 0;
    Graphic = (struct DirectUI::Value *)DirectUI::Value::CreateGraphic((__int64)ho, v4, 0xFFFFFFFFLL, 0LL, v9, v11);
    *a1 = Graphic;
    if ( !Graphic )
    {
      LOBYTE(v12) = 0;
      LOBYTE(v10) = 0;
      v7 = (struct DirectUI::Value *)DirectUI::Value::CreateGraphic((__int64)ho, 0LL, 0xFFFFFFFFLL, 0LL, v10, v12);
      *a1 = v7;
      if ( !v7 )
      {
        DeleteObject(ho);
        BitmapForCachedStockIcon = -2147024882;
        *a1 = (struct DirectUI::Value *)DirectUI::Value::GetUnset();
      }
    }
  }
  return (unsigned int)BitmapForCachedStockIcon;
}
