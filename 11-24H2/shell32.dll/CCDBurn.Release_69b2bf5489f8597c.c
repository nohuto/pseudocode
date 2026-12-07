/*
 * XREFs of ?Release@CCDBurn@@UEAAKXZ
 * Callers:
 *     ??1CBurnEventHandler@@EEAA@XZ
 *     ??1CEraseEventHandler@@EEAA@XZ
 *     ?_BurnThread@CCDBurn@@CAKPEAX@Z
 *     ?_EraseThread@CCDBurn@@CAKPEAX@Z
 *     ?_FreeDropParams@CCDBurn@@CAXPEAUCDDROPPARAMS@@@Z
 *     ?_IsBurningNow@CCDBurn@@CAHXZ
 *     ?_ProgressDlgProc@CCDBurn@@AEAA_JPEAUHWND__@@I_K_J@Z
 *     ?_ShowWizardOnSeparateThread@CCDBurn@@AEAAJXZ
 *     ?_WizardThreadWrapper@CCDBurn@@CAKPEAX@Z
 *     ?AddPages@CCDBurn@@UEAAJP6AHPEAU_PSP@@_J@Z1@Z
 *     ?CDBurn_Erase@@YAJH@Z
 *     ?CDBurn_GetLiveFSDiscInfo@@YAJHPEAH0@Z
 *     ?CDBurn_GetTaskInfo@@YAJHPEAH000@Z
 *     ?IsWizardUp@CCDBurn@@UEAAJXZ
 *     ?Release@CCDBurn@@WBA@EAAKXZ
 *     ?Release@CCDBurn@@WBI@EAAKXZ
 *     ?Release@CCDBurn@@WCA@EAAKXZ
 *     ?Release@CCDBurn@@WCI@EAAKXZ
 *     ?Release@CCDBurn@@WDA@EAAKXZ
 *     ?Release@CCDBurn@@WDI@EAAKXZ
 *     ?Release@CCDBurn@@WEA@EAAKXZ
 *     ?Release@CCDBurn@@WEI@EAAKXZ
 *     ?Release@CCDBurn@@WFA@EAAKXZ
 *     ?Release@CCDBurn@@WFI@EAAKXZ
 *     ?Release@CCDBurn@@WGA@EAAKXZ
 *     ?Release@CCDBurn@@WGI@EAAKXZ
 *     ?Release@CCDBurn@@WHA@EAAKXZ
 *     ?Release@CCDBurn@@WHI@EAAKXZ
 *     ?s_DlgProc@CCDBurn@@CA_JPEAUHWND__@@I_K_J@Z
 *     CCDBurn_CreateInstance
 * Callees:
 *     ??1CCDBurn@@EEAA@XZ
 *     ??3@YAXPEAXAEBUnothrow_t@std@@@Z
 */

__int64 __fastcall CCDBurn::Release(CCDBurn *this)
{
  unsigned __int32 v2; // edi

  v2 = _InterlockedDecrement((volatile signed __int32 *)this + 32);
  if ( !v2 && this )
  {
    CCDBurn::~CCDBurn(this);
    operator delete(this, (const struct std::nothrow_t *)0x420);
  }
  return v2;
}
