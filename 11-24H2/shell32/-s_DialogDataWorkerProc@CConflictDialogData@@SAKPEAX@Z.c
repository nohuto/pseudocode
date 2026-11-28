/*
 * XREFs of ?s_DialogDataWorkerProc@CConflictDialogData@@SAKPEAX@Z @ 0x1804A4B60
 * Callers:
 *     <none>
 * Callees:
 *     ??1?$com_ptr_t@UIDataObject@@Uerr_exception_policy@wil@@@wil@@QEAA@XZ @ 0x180097DA0 (--1-$com_ptr_t@UIDataObject@@Uerr_exception_policy@wil@@@wil@@QEAA@XZ.c)
 *     ?Attach@?$CComPtr@VCConflictDialogData@@@ATL@@QEAAXPEAVCConflictDialogData@@@Z @ 0x1801B23E0 (-Attach@-$CComPtr@VCConflictDialogData@@@ATL@@QEAAXPEAVCConflictDialogData@@@Z.c)
 *     WPP_SF_ @ 0x18025ED5C (WPP_SF_.c)
 *     ??1?$CAutoMemPtr@UCREATE_DIALOG_DATA_ON_NEW_STA@@@@QEAA@XZ @ 0x18049937C (--1-$CAutoMemPtr@UCREATE_DIALOG_DATA_ON_NEW_STA@@@@QEAA@XZ.c)
 *     ?_DialogDataWorkerProc@CConflictDialogData@@AEAAKXZ @ 0x1804A0AB0 (-_DialogDataWorkerProc@CConflictDialogData@@AEAAKXZ.c)
 */

// Hidden C++ exception states: #wind=2
__int64 __fastcall CConflictDialogData::s_DialogDataWorkerProc(__int64 *a1)
{
  unsigned int v2; // ebx
  __int64 v3; // rdx
  CConflictDialogData *v5; // [rsp+30h] [rbp+8h] BYREF
  __int64 *v6; // [rsp+38h] [rbp+10h] BYREF

  v2 = 0;
  v5 = 0LL;
  if ( WPP_GLOBAL_Control != (_UNKNOWN *)&WPP_GLOBAL_Control && (*((_BYTE *)WPP_GLOBAL_Control + 28) & 8) != 0 )
    WPP_SF_(*((_QWORD *)WPP_GLOBAL_Control + 2), 0x52u, (__int64)&WPP_fedc612f659c3164117db71767d94b12_Traceguids);
  v6 = a1;
  v3 = a1[2];
  a1[2] = 0LL;
  ATL::CComPtr<CConflictDialogData>::Attach((__int64 *)&v5, v3);
  CAutoMemPtr<CREATE_DIALOG_DATA_ON_NEW_STA>::~CAutoMemPtr<CREATE_DIALOG_DATA_ON_NEW_STA>(&v6);
  if ( v5 )
    v2 = CConflictDialogData::_DialogDataWorkerProc((void **)v5);
  wil::com_ptr_t<IDataObject,wil::err_exception_policy>::~com_ptr_t<IDataObject,wil::err_exception_policy>((__int64 *)&v5);
  return v2;
}
