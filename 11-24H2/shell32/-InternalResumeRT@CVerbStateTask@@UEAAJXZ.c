/*
 * XREFs of ?InternalResumeRT@CVerbStateTask@@UEAAJXZ @ 0x1802A5CD0
 * Callers:
 *     <none>
 * Callees:
 *     ?_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x1800557C4 (-_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ??1?$com_ptr_t@UIDataObject@@Uerr_exception_policy@wil@@@wil@@QEAA@XZ @ 0x180097DA0 (--1-$com_ptr_t@UIDataObject@@Uerr_exception_policy@wil@@@wil@@QEAA@XZ.c)
 *     ?Unmarshal@?$CMarshalInterfaceOnce@UIShellItemArray@@@@QEAAJPEAPEAUIShellItemArray@@@Z @ 0x1800C3F14 (-Unmarshal@-$CMarshalInterfaceOnce@UIShellItemArray@@@@QEAAJPEAPEAUIShellItemArray@@@Z.c)
 *     ?ShouldContinue@CRunnableTask@@QEAAJXZ @ 0x1800E7D48 (-ShouldContinue@CRunnableTask@@QEAAJXZ.c)
 *     ?_Unmarshal@CMarshaledInterface@@AEAAJAEBU_GUID@@PEAPEAX_N@Z @ 0x180147800 (-_Unmarshal@CMarshaledInterface@@AEAAJAEBU_GUID@@PEAPEAX_N@Z.c)
 *     ?Unmarshal@?$CMarshalInterfaceOnce@UIUnknown@@@@QEAAJPEAPEAUIUnknown@@@Z @ 0x1801C8058 (-Unmarshal@-$CMarshalInterfaceOnce@UIUnknown@@@@QEAAJPEAPEAUIUnknown@@@Z.c)
 *     __security_check_cookie @ 0x180236460 (__security_check_cookie.c)
 *     _guard_dispatch_icall$thunk$10345483385596137414 @ 0x1805F7010 (_guard_dispatch_icall$thunk$10345483385596137414.c)
 */

// Hidden C++ exception states: #wind=4
__int64 __fastcall CVerbStateTask::InternalResumeRT(CVerbStateTask *this)
{
  int RegDataDrivenCommand; // ebx
  __int64 v3; // rdx
  IUnknown *v4; // rdx
  unsigned int v6; // [rsp+30h] [rbp-30h] BYREF
  IUnknown *punk; // [rsp+38h] [rbp-28h] BYREF
  IUnknown *punkSite; // [rsp+40h] [rbp-20h] BYREF
  void *v9; // [rsp+48h] [rbp-18h] BYREF
  void *v10; // [rsp+50h] [rbp-10h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+68h] [rbp+8h]

  punk = 0LL;
  RegDataDrivenCommand = -2147467263;
  v3 = *((_QWORD *)this + 11);
  if ( !v3
    || (RegDataDrivenCommand = GetRegDataDrivenCommand(
                                 0LL,
                                 v3,
                                 *((_QWORD *)this + 12),
                                 &GUID_a08ce4d0_fa25_44ab_b57c_c7b1c323e0b9,
                                 &punk),
        RegDataDrivenCommand < 0) )
  {
    if ( *((_QWORD *)this + 14) )
    {
      punk = 0LL;
      RegDataDrivenCommand = CMarshaledInterface::_Unmarshal(
                               (CVerbStateTask *)((char *)this + 112),
                               &GUID_a08ce4d0_fa25_44ab_b57c_c7b1c323e0b9,
                               (void **)&punk,
                               1);
    }
  }
  if ( RegDataDrivenCommand >= 0 )
  {
    v10 = 0LL;
    if ( !*((_QWORD *)this + 15) )
    {
      RegDataDrivenCommand = -2147467259;
LABEL_20:
      wil::com_ptr_t<IDataObject,wil::err_exception_policy>::~com_ptr_t<IDataObject,wil::err_exception_policy>((__int64 *)&v10);
      goto LABEL_21;
    }
    RegDataDrivenCommand = CMarshaledInterface::_Unmarshal(
                             (CVerbStateTask *)((char *)this + 120),
                             &GUID_f2153260_232e_4474_9d0a_9f2ab153441d,
                             &v10,
                             1);
    if ( RegDataDrivenCommand < 0 )
      goto LABEL_20;
    v9 = 0LL;
    if ( *((_QWORD *)this + 16) )
      RegDataDrivenCommand = CMarshalInterfaceOnce<IShellItemArray>::Unmarshal((__int64 *)this + 16, &v9);
    v4 = 0LL;
    punkSite = 0LL;
    if ( RegDataDrivenCommand >= 0 )
    {
      if ( !*((_QWORD *)this + 13) )
      {
LABEL_16:
        IUnknown_SetSite(punk, v4);
        v6 = 1;
        ((void (__fastcall *)(IUnknown *, void *, __int64, unsigned int *))punk->lpVtbl[2].AddRef)(punk, v9, 1LL, &v6);
        if ( (int)CRunnableTask::ShouldContinue(this) >= 0 )
          RegDataDrivenCommand = (*(__int64 (__fastcall **)(void *, _QWORD, _QWORD))(*(_QWORD *)v10 + 32LL))(
                                   v10,
                                   *((unsigned int *)this + 20),
                                   v6);
        IUnknown_SetSite(punk, 0LL);
        goto LABEL_19;
      }
      RegDataDrivenCommand = CMarshalInterfaceOnce<IUnknown>::Unmarshal(
                               (CVerbStateTask *)((char *)this + 104),
                               (void **)&punkSite);
      if ( RegDataDrivenCommand >= 0 )
      {
        v4 = punkSite;
        goto LABEL_16;
      }
    }
LABEL_19:
    wil::com_ptr_t<IDataObject,wil::err_exception_policy>::~com_ptr_t<IDataObject,wil::err_exception_policy>((__int64 *)&punkSite);
    wil::com_ptr_t<IDataObject,wil::err_exception_policy>::~com_ptr_t<IDataObject,wil::err_exception_policy>((__int64 *)&v9);
    goto LABEL_20;
  }
  wil::details::in1diag3::_Log_Hr(
    retaddr,
    (void *)0x12B1,
    (int)"shell\\shell32\\uitasks.cpp",
    (const char *)(unsigned int)RegDataDrivenCommand);
LABEL_21:
  wil::com_ptr_t<IDataObject,wil::err_exception_policy>::~com_ptr_t<IDataObject,wil::err_exception_policy>((__int64 *)&punk);
  return (unsigned int)RegDataDrivenCommand;
}
