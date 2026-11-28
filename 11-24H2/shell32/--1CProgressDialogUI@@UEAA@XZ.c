/*
 * XREFs of ??1CProgressDialogUI@@UEAA@XZ @ 0x18037D2F0
 * Callers:
 *     ??_ECProgressDialogUI@@UEAAPEAXI@Z @ 0x18037D440 (--_ECProgressDialogUI@@UEAAPEAXI@Z.c)
 * Callees:
 *     Str_SetPtrW @ 0x180071E70 (Str_SetPtrW.c)
 *     ??1?$CDPA_Base@$$CFAUVIEWSTATE_POSITION@@V?$CTContainer_PolicyUnOwned@$$CFAUVIEWSTATE_POSITION@@@@@@QEAA@XZ @ 0x180162DC0 (--1-$CDPA_Base@$$CFAUVIEWSTATE_POSITION@@V-$CTContainer_PolicyUnOwned@$$CFAUVIEWSTATE_POSITION@@.c)
 *     ?Destroy@?$CDPA_Base@$$CBUtagWVTASKITEM@@V?$CTContainer_PolicyUnOwned@$$CBUtagWVTASKITEM@@@@@@QEAAHXZ @ 0x1801630E4 (-Destroy@-$CDPA_Base@$$CBUtagWVTASKITEM@@V-$CTContainer_PolicyUnOwned@$$CBUtagWVTASKITEM@@@@@@QE.c)
 *     ?Release@CProgressDialog@@UEAAKXZ @ 0x180230AA0 (-Release@CProgressDialog@@UEAAKXZ.c)
 */

void __fastcall CProgressDialogUI::~CProgressDialogUI(CProgressDialogUI *this)
{
  DirectUI::DUIXmlParser *v2; // rcx
  LPWSTR *v3; // rdi
  __int64 v4; // rsi
  CProgressDialog *v5; // rcx

  *(_QWORD *)this = &CProgressDialogUI::`vftable';
  SetWindowLongPtrW(*((HWND *)this + 35), 16, 0LL);
  v2 = (DirectUI::DUIXmlParser *)*((_QWORD *)this + 37);
  if ( v2 )
    DirectUI::DUIXmlParser::Destroy(v2);
  v3 = (LPWSTR *)((char *)this + 552);
  v4 = 5LL;
  do
  {
    Str_SetPtrW(v3++, 0LL);
    --v4;
  }
  while ( v4 );
  v5 = (CProgressDialog *)*((_QWORD *)this + 32);
  *((_QWORD *)this + 32) = 0LL;
  if ( v5 )
    CProgressDialog::Release(v5);
  CDPA_Base<tagWVTASKITEM const,CTContainer_PolicyUnOwned<tagWVTASKITEM const>>::Destroy((struct _DPA **)this + 45);
  if ( *((_BYTE *)this + 616) )
    DisableTextScalingForCurrentProcess();
  CDPA_Base<VIEWSTATE_POSITION __unaligned,CTContainer_PolicyUnOwned<VIEWSTATE_POSITION __unaligned>>::~CDPA_Base<VIEWSTATE_POSITION __unaligned,CTContainer_PolicyUnOwned<VIEWSTATE_POSITION __unaligned>>((_QWORD *)this + 45);
  DirectUI::HWNDElement::~HWNDElement(this);
}
