/*
 * XREFs of ??1CProgressDialog@@EEAA@XZ @ 0x1803848E0
 * Callers:
 *     ??_GCProgressDialog@@EEAAPEAXI@Z @ 0x180384AB0 (--_GCProgressDialog@@EEAAPEAXI@Z.c)
 * Callees:
 *     ??$SafeRelease@UIViewSettings@@@@YAXPEAPEAUIViewSettings@@@Z @ 0x18000DE1C (--$SafeRelease@UIViewSettings@@@@YAXPEAPEAUIViewSettings@@@Z.c)
 *     Str_SetPtrW @ 0x18000EF80 (Str_SetPtrW.c)
 */

// Hidden C++ exception states: #wind=1
void __fastcall CProgressDialog::~CProgressDialog(CProgressDialog *this)
{
  LPWSTR *v2; // rdi
  __int64 v3; // rsi

  *(_QWORD *)this = &CProgressDialog::`vftable'{for `IOperationsProgressDialog'};
  *((_QWORD *)this + 1) = &CProgressDialog::`vftable'{for `IProgressDialog'};
  *((_QWORD *)this + 2) = &CProgressDialog::`vftable'{for `IIOCancelInformation'};
  *((_QWORD *)this + 3) = &CProgressDialog::`vftable'{for `IOleWindow'};
  *((_QWORD *)this + 4) = &CProgressDialog::`vftable'{for `IActionProgressDialog'};
  *((_QWORD *)this + 5) = &CProgressDialog::`vftable'{for `IActionProgress'};
  *((_QWORD *)this + 6) = &CProgressDialog::`vftable'{for `CObjectWithSite'};
  *((_QWORD *)this + 8) = &CProgressDialog::`vftable'{for `IProgressDialogInternal'};
  SafeRelease<IViewSettings>((__int64 *)this + 10);
  v2 = (LPWSTR *)((char *)this + 208);
  v3 = 5LL;
  do
  {
    Str_SetPtrW(v2++, 0LL);
    --v3;
  }
  while ( v3 );
  *((_QWORD *)this + 6) = &CObjectWithSite::`vftable';
  SafeRelease<IViewSettings>((__int64 *)this + 7);
}
