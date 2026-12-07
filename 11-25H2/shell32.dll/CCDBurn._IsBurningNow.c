/*
 * XREFs of ?_IsBurningNow@CCDBurn@@CAHXZ
 * Callers:
 *     ?_DoDrop@CCDBurn@@AEAAJPEAUIDataObject@@H@Z
 *     ?_NotifyThreadProc@CCDBurn@@CAKPEAX@Z
 *     ?_WizardThreadProc@CCDBurn@@AEAAJXZ
 * Callees:
 *     ??0CCDBurn@@AEAA@XZ
 *     ??2@YAPEAX_K@Z
 *     ?_EnterExclusiveBurning@CCDBurn@@AEAAHXZ
 *     ?Release@CCDBurn@@UEAAKXZ
 */

__int64 CCDBurn::_IsBurningNow(void)
{
  unsigned int v0; // edi
  CCDBurn *v1; // rax
  CCDBurn *v2; // rax
  HANDLE *v3; // rbx

  v0 = 1;
  v1 = (CCDBurn *)operator new(0x420uLL);
  if ( v1 )
  {
    v2 = CCDBurn::CCDBurn(v1);
    v3 = (HANDLE *)v2;
    if ( v2 )
    {
      if ( !CCDBurn::s_hwndWiz && (unsigned int)CCDBurn::_EnterExclusiveBurning(v2) )
      {
        ReleaseMutex(v3[130]);
        v0 = 0;
      }
      CCDBurn::Release((CCDBurn *)v3);
    }
  }
  return v0;
}
