/*
 * XREFs of ??1CProgressDialogUI@@UEAA@XZ @ 0x1803849A0
 * Callers:
 *     ??_ECProgressDialogUI@@UEAAPEAXI@Z @ 0x180384AF0 (--_ECProgressDialogUI@@UEAAPEAXI@Z.c)
 * Callees:
 *     Str_SetPtrW @ 0x18000EF80 (Str_SetPtrW.c)
 *     ?Destroy@?$CDPA_Base@$$CBUtagWVTASKITEM@@V?$CTContainer_PolicyUnOwned@$$CBUtagWVTASKITEM@@@@@@QEAAHXZ @ 0x18015C8C4 (-Destroy@-$CDPA_Base@$$CBUtagWVTASKITEM@@V-$CTContainer_PolicyUnOwned@$$CBUtagWVTASKITEM@@@@@@QE.c)
 *     ??1?$CDPA_Base@VIdElement@@V?$CTContainer_PolicyUnOwned@VIdElement@@@@@@QEAA@XZ @ 0x18018549C (--1-$CDPA_Base@VIdElement@@V-$CTContainer_PolicyUnOwned@VIdElement@@@@@@QEAA@XZ.c)
 *     ?Release@CProgressDialog@@UEAAKXZ @ 0x18022D640 (-Release@CProgressDialog@@UEAAKXZ.c)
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
  CDPA_Base<IdElement,CTContainer_PolicyUnOwned<IdElement>>::~CDPA_Base<IdElement,CTContainer_PolicyUnOwned<IdElement>>((struct _DPA **)this + 45);
  DirectUI::HWNDElement::~HWNDElement(this);
}
