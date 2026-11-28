/*
 * XREFs of ?_CreateElementForInterrupt@COperationStatusTile@@AEAAJPEAUIOperationInterrupt@@PEAPEAVElement@DirectUI@@@Z @ 0x1803BA93C
 * Callers:
 *     ?DisplayInterrupt@COperationStatusTile@@UEAAJPEAUIOperationInterrupt@@@Z @ 0x1803B4DE0 (-DisplayInterrupt@COperationStatusTile@@UEAAJPEAUIOperationInterrupt@@@Z.c)
 * Callees:
 *     McTemplateU0q_EtwEventWriteTransfer @ 0x18002F2A0 (McTemplateU0q_EtwEventWriteTransfer.c)
 *     ??1?$com_ptr_t@UIDataObject@@Uerr_exception_policy@wil@@@wil@@QEAA@XZ @ 0x180097DA0 (--1-$com_ptr_t@UIDataObject@@Uerr_exception_policy@wil@@@wil@@QEAA@XZ.c)
 *     ?GetProgressValues@COperationStatusTileCache@@QEAAJPEA_K00000@Z @ 0x1800CCFC4 (-GetProgressValues@COperationStatusTileCache@@QEAAJPEA_K00000@Z.c)
 *     __security_check_cookie @ 0x180236460 (__security_check_cookie.c)
 *     ?s_CreateInstance@ConfirmationInterruptElement@@SAJAEBVCDUIResourceManager@@PEAUIConfirmationInterrupt@@PEAVElement@DirectUI@@PEAKPEAPEAV45@@Z @ 0x1803C19BC (-s_CreateInstance@ConfirmationInterruptElement@@SAJAEBVCDUIResourceManager@@PEAUIConfirmationInt.c)
 *     ?s_CreateInstance@ConflictInterruptElement@@SAJAEBVCDUIResourceManager@@_KW4OPERATION_TYPE@@PEAUIConflictInterrupt@@PEAUIOperationDataReader@@QEBVOperationTileHeader@@PEAVElement@DirectUI@@PEAKPEAPEAV78@@Z @ 0x1803C1AD8 (-s_CreateInstance@ConflictInterruptElement@@SAJAEBVCDUIResourceManager@@_KW4OPERATION_TYPE@@PEAU.c)
 *     _guard_dispatch_icall$thunk$10345483385596137414 @ 0x1805F7010 (_guard_dispatch_icall$thunk$10345483385596137414.c)
 */

// Hidden C++ exception states: #wind=2
__int64 __fastcall COperationStatusTile::_CreateElementForInterrupt(
        COperationStatusTile *this,
        struct IOperationInterrupt *a2,
        struct DirectUI::Element **a3)
{
  const struct CDUIResourceManager *v6; // rcx
  struct DirectUI::Element *v7; // r8
  unsigned int *v8; // r9
  __int64 v9; // rcx
  int ProgressValues; // esi
  __int64 v11; // rcx
  void (__fastcall *v12)(struct IOperationInterrupt *, char *); // rdi
  unsigned __int64 v14; // [rsp+50h] [rbp-20h] BYREF
  struct IConfirmationInterrupt *v15; // [rsp+58h] [rbp-18h] BYREF
  __int64 v16; // [rsp+60h] [rbp-10h] BYREF

  *a3 = 0LL;
  v15 = 0LL;
  if ( (**(int (__fastcall ***)(struct IOperationInterrupt *, GUID *, struct IConfirmationInterrupt **))a2)(
         a2,
         &GUID_47e7bb4d_2d83_4604_905c_0ee8eab077a4,
         &v15) < 0 )
  {
    v16 = 0LL;
    ProgressValues = (**(__int64 (__fastcall ***)(struct IOperationInterrupt *, GUID *, __int64 *))a2)(
                       a2,
                       &GUID_6faf1156_8855_47b5_bdc8_4555d13c095f,
                       &v16);
    if ( ProgressValues >= 0 )
    {
      v14 = 0LL;
      ProgressValues = COperationStatusTileCache::GetProgressValues(
                         (COperationStatusTile *)((char *)this + 408),
                         0LL,
                         0LL,
                         0LL,
                         &v14,
                         0LL,
                         0LL);
      if ( ProgressValues >= 0 )
      {
        ProgressValues = ConflictInterruptElement::s_CreateInstance(
                           *(_QWORD *)(*((_QWORD *)this + 19) + 240LL),
                           v14,
                           *((unsigned int *)this + 36),
                           v16,
                           *((_QWORD *)this + 11),
                           *(_QWORD *)(*((_QWORD *)this + 19) + 240LL));
        if ( (Microsoft_Windows_Shell_CoreEnableBits & 1) != 0 )
          McTemplateU0q_EtwEventWriteTransfer(
            v11,
            (__int64)&OperationManager_ConflictCreated_Info,
            *((unsigned int *)this + 24));
      }
    }
    wil::com_ptr_t<IDataObject,wil::err_exception_policy>::~com_ptr_t<IDataObject,wil::err_exception_policy>(&v16);
  }
  else
  {
    (*(void (__fastcall **)(struct IConfirmationInterrupt *, char *))(*(_QWORD *)v15 + 64LL))(v15, (char *)this + 392);
    ProgressValues = ConfirmationInterruptElement::s_CreateInstance(v6, v15, v7, v8, a3);
    if ( (Microsoft_Windows_Shell_CoreEnableBits & 1) != 0 )
      McTemplateU0q_EtwEventWriteTransfer(
        v9,
        (__int64)&OperationManager_ConfirmationCreated_Info,
        *((unsigned int *)this + 24));
  }
  if ( ProgressValues >= 0 )
  {
    v12 = *(void (__fastcall **)(struct IOperationInterrupt *, char *))(*(_QWORD *)a2 + 40LL);
    CoTaskMemFree(*((LPVOID *)this + 48));
    v12(a2, (char *)this + 384);
  }
  wil::com_ptr_t<IDataObject,wil::err_exception_policy>::~com_ptr_t<IDataObject,wil::err_exception_policy>((__int64 *)&v15);
  return (unsigned int)ProgressValues;
}
