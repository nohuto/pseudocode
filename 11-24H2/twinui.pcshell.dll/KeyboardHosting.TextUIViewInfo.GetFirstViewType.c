/*
 * XREFs of ?GetFirstViewType@TextUIViewInfo@KeyboardHosting@@QEBA?AW4CoreKeyboardViewType@Core@Text@Internal@UI@Windows@@XZ
 * Callers:
 *     ?AnimateInputView@TextUIController@KeyboardHosting@@QEAAJPEAUTextUIViewInfo@2@PEAUHWND__@@_N@Z
 *     ?GetFirstViewTypeIfExists@TextUIViewRegistry@KeyboardHosting@@QEAA_NIAEAW4CoreKeyboardViewType@Core@Text@Internal@UI@Windows@@@Z
 *     ?IsValid@TextUIViewInfo@KeyboardHosting@@QEBA_NXZ
 *     ?SetViewInfoCloakAndReportVisibilityChanged@TextUIController@KeyboardHosting@@QEAAXPEAUTextUIViewInfo@2@_N@Z
 * Callees:
 *     <none>
 */

__int64 __fastcall KeyboardHosting::TextUIViewInfo::GetFirstViewType(__int64 a1)
{
  unsigned int *v1; // rax

  v1 = *(unsigned int **)(a1 + 24);
  if ( v1 == *(unsigned int **)(a1 + 32) )
  {
    return 0xFFFFFFFFLL;
  }
  else
  {
    return *v1;
  }
}
