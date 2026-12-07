/*
 * XREFs of ?GetWindow@CMenuBand@@UEAAJPEAPEAUHWND__@@@Z
 * Callers:
 *     ?Exec@CMenuBand@@UEAAJPEBU_GUID@@KKPEAUtagVARIANT@@1@Z
 *     ?GetWindow@CMenuBand@@WFA@EAAJPEAPEAUHWND__@@@Z
 *     ?Push@CMBMsgFilter@@QEAAXPEAXPEAVCMenuBand@@PEAUIUnknown@@@Z
 * Callees:
 *     <none>
 */

__int64 __fastcall CMenuBand::GetWindow(CMenuBand *this, HWND *a2)
{
  __int64 v2; // rax

  v2 = *((_QWORD *)this + 23);
  if ( v2 || (v2 = *((_QWORD *)this + 24)) != 0 )
  {
    *a2 = *(HWND *)(v2 + 16);
    return 0LL;
  }
  else
  {
    *a2 = 0LL;
    return 2147500037LL;
  }
}
