/*
 * XREFs of ?s_DialogDataWorkerProc@CConflictDialogData@@SAKPEAX@Z
 * Callers:
 *     <none>
 * Callees:
 *     ??1?$CAutoMemPtr@UCREATE_DIALOG_DATA_ON_NEW_STA@@@@QEAA@XZ
 *     ??1?$com_ptr_t@UIDataObject@@Uerr_exception_policy@wil@@@wil@@QEAA@XZ
 *     ?_DialogDataWorkerProc@CConflictDialogData@@AEAAKXZ
 *     ?Attach@?$CComPtr@VCConflictDialogData@@@ATL@@QEAAXPEAVCConflictDialogData@@@Z
 *     WPP_SF_
 */

// Hidden C++ exception states: #wind=2
__int64 __fastcall CConflictDialogData::s_DialogDataWorkerProc(__int64 *lpThreadParameter)
{
  unsigned int v2; // ebx
  __int64 v3; // rdx
  CConflictDialogData *v5; // [rsp+30h] [rbp+8h] BYREF
  __int64 *v6; // [rsp+38h] [rbp+10h] BYREF

  v2 = 0;
  v5 = 0LL;
  if ( WPP_GLOBAL_Control != (_UNKNOWN *)&WPP_GLOBAL_Control && (*((_BYTE *)WPP_GLOBAL_Control + 28) & 8) != 0 )
  {
    WPP_SF_(*((_QWORD *)WPP_GLOBAL_Control + 2), 0x52u, (__int64)&WPP_3a46b690b2d73732f606622f5ecedf11_Traceguids);
  }
  v6 = lpThreadParameter;
  v3 = lpThreadParameter[2];
  lpThreadParameter[2] = 0LL;
  ATL::CComPtr<CConflictDialogData>::Attach((__int64 *)&v5, v3);
  CAutoMemPtr<CREATE_DIALOG_DATA_ON_NEW_STA>::~CAutoMemPtr<CREATE_DIALOG_DATA_ON_NEW_STA>(&v6);
  if ( v5 )
  {
    v2 = CConflictDialogData::_DialogDataWorkerProc((void **)v5);
  }
  wil::com_ptr_t<IDataObject,wil::err_exception_policy>::~com_ptr_t<IDataObject,wil::err_exception_policy>((__int64 *)&v5);
  return v2;
}
