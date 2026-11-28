/*
 * XREFs of ?DoWork@CPreviewThumbnailDevirtualizeSelectionWorkItem@@UEAAJXZ @ 0x1800A6BE0
 * Callers:
 *     ?InternalResumeRT@CFrameTask@@UEAAJXZ @ 0x18001BC00 (-InternalResumeRT@CFrameTask@@UEAAJXZ.c)
 * Callees:
 *     ??1?$com_ptr_t@UIDataObject@@Uerr_exception_policy@wil@@@wil@@QEAA@XZ @ 0x1800113C0 (--1-$com_ptr_t@UIDataObject@@Uerr_exception_policy@wil@@@wil@@QEAA@XZ.c)
 *     ?Marshal@CMarshaledInterface@@QEAAJAEBU_GUID@@PEAUIUnknown@@W4MARSHAL_KIND@@@Z @ 0x18001B940 (-Marshal@CMarshaledInterface@@QEAAJAEBU_GUID@@PEAUIUnknown@@W4MARSHAL_KIND@@@Z.c)
 *     ?IShellItemArray_GetEstimatedCount@@YAJPEAUIShellItemArray@@PEAK@Z @ 0x1800A6B38 (-IShellItemArray_GetEstimatedCount@@YAJPEAUIShellItemArray@@PEAK@Z.c)
 *     ?Unmarshal@?$CMarshalInterfaceOnce@UIShellItemArray@@@@QEAAJPEAPEAUIShellItemArray@@@Z @ 0x1800A7374 (-Unmarshal@-$CMarshalInterfaceOnce@UIShellItemArray@@@@QEAAJPEAPEAUIShellItemArray@@@Z.c)
 *     ?GIT_RegisterProgress@@YAJKAEBU_GUID@@PEAKW4tagBPASCODE@@@Z @ 0x1800A76E4 (-GIT_RegisterProgress@@YAJKAEBU_GUID@@PEAKW4tagBPASCODE@@@Z.c)
 *     ?GIT_UnregisterProgress@@YAJKAEBU_GUID@@K@Z @ 0x1800A7AC0 (-GIT_UnregisterProgress@@YAJKAEBU_GUID@@K@Z.c)
 *     __security_check_cookie @ 0x180232D10 (__security_check_cookie.c)
 *     _guard_dispatch_icall$thunk$10345483385596137414 @ 0x18060E010 (_guard_dispatch_icall$thunk$10345483385596137414.c)
 */

// Hidden C++ exception states: #wind=3
__int64 __fastcall CPreviewThumbnailDevirtualizeSelectionWorkItem::DoWork(
        CPreviewThumbnailDevirtualizeSelectionWorkItem *this)
{
  int EstimatedCount; // ebx
  unsigned int *v3; // rsi
  unsigned int v4; // r15d
  unsigned int v5; // r14d
  struct IUnknown *v7; // [rsp+20h] [rbp-20h] BYREF
  struct IShellItemArray *v8; // [rsp+28h] [rbp-18h] BYREF

  GIT_RegisterProgress(*((unsigned int *)this + 23), &GUID_53f380e1_3cc3_4d8a_847d_aeeeeabb5d09, (char *)this + 96);
  v8 = 0LL;
  EstimatedCount = CMarshalInterfaceOnce<IShellItemArray>::Unmarshal((char *)this + 72, &v8);
  if ( EstimatedCount >= 0 )
  {
    if ( *((_DWORD *)this + 28) )
    {
      v7 = 0LL;
      EstimatedCount = ((__int64 (__fastcall *)(struct IShellItemArray *, _QWORD, struct IUnknown **))v8->lpVtbl->GetItemAt)(
                         v8,
                         0LL,
                         &v7);
      if ( EstimatedCount >= 0 )
        EstimatedCount = CMarshaledInterface::Marshal(
                           (__int64 *)this + 10,
                           &GUID_43826d1e_e718_42ee_bc55_a1e261c37bfe,
                           v7,
                           1);
      wil::com_ptr_t<IDataObject,wil::err_exception_policy>::~com_ptr_t<IDataObject,wil::err_exception_policy>((__int64 *)&v7);
    }
    else
    {
      v3 = (unsigned int *)((char *)this + 88);
      EstimatedCount = IShellItemArray_GetEstimatedCount(v8, (unsigned int *)this + 22);
      if ( EstimatedCount >= 0 )
      {
        v4 = *v3;
        if ( *v3 >= *((_DWORD *)this + 29) )
          v4 = *((_DWORD *)this + 29);
        *v3 = 0;
        v5 = 0;
        do
        {
          if ( v5 >= v4 )
            break;
          v7 = 0LL;
          EstimatedCount = ((__int64 (__fastcall *)(struct IShellItemArray *, _QWORD, struct IUnknown **))v8->lpVtbl->GetItemAt)(
                             v8,
                             v5,
                             &v7);
          if ( EstimatedCount >= 0 )
            ++*v3;
          wil::com_ptr_t<IDataObject,wil::err_exception_policy>::~com_ptr_t<IDataObject,wil::err_exception_policy>((__int64 *)&v7);
          ++v5;
        }
        while ( EstimatedCount >= 0 );
      }
    }
  }
  GIT_UnregisterProgress(*((_DWORD *)this + 23), &GUID_53f380e1_3cc3_4d8a_847d_aeeeeabb5d09, *((_DWORD *)this + 24));
  if ( v8 )
    ((void (__fastcall *)(struct IShellItemArray *))v8->lpVtbl->Release)(v8);
  return (unsigned int)EstimatedCount;
}
