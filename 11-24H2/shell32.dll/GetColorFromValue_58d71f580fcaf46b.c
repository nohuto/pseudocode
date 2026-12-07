/*
 * XREFs of ?GetColorFromValue@@YAKPEAVValue@DirectUI@@@Z
 * Callers:
 *     ?DUI_ApplyLayoutStateToView@@YAXPEAUIFolderView2@@PEAVElement@DirectUI@@@Z
 *     ?DUI_GetForegroundColor@@YAKPEAVElement@DirectUI@@@Z
 *     ?GetColorFromValue@@YAKPEAVElement@DirectUI@@PEBUPropertyInfo@2@H@Z
 * Callees:
 *     <none>
 */

__int64 __fastcall GetColorFromValue(struct DirectUI::Value *a1)
{
  unsigned int v2; // ebx
  int v3; // ebx
  unsigned int Int; // eax

  v2 = -1;
  if ( (unsigned int)DirectUI::Value::GetType((__int64)a1) == 9 )
  {
    v3 = *(_DWORD *)(DirectUI::Value::GetFill((__int64)a1) + 8);
  }
  else
  {
    if ( (unsigned int)DirectUI::Value::GetType((__int64)a1) != 1 )
    {
      return v2;
    }
    Int = DirectUI::Value::GetInt((__int64)a1);
    v3 = ARGBColorFromEnumI(Int);
  }
  return v3 & 0xFFFFFF;
}
