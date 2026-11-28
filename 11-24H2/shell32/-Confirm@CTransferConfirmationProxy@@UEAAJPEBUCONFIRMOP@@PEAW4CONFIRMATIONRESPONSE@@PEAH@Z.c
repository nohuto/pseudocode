/*
 * XREFs of ?Confirm@CTransferConfirmationProxy@@UEAAJPEBUCONFIRMOP@@PEAW4CONFIRMATIONRESPONSE@@PEAH@Z @ 0x1803FD610
 * Callers:
 *     <none>
 * Callees:
 *     ??2@YAPEAX_K@Z @ 0x18003EA70 (--2@YAPEAX_K@Z.c)
 *     ??1?$com_ptr_t@UIDataObject@@Uerr_exception_policy@wil@@@wil@@QEAA@XZ @ 0x180097DA0 (--1-$com_ptr_t@UIDataObject@@Uerr_exception_policy@wil@@@wil@@QEAA@XZ.c)
 *     __ @ 0x1800C5E10 (__.c)
 *     ??1?$CAutoMemPtr@VCAConfirmCommonDlg@@@@QEAA@XZ @ 0x180216DCC (--1-$CAutoMemPtr@VCAConfirmCommonDlg@@@@QEAA@XZ.c)
 *     __security_check_cookie @ 0x180236460 (__security_check_cookie.c)
 *     memset_0 @ 0x18023785C (memset_0.c)
 *     ??0CTransferConfirmation@@QEAA@XZ @ 0x180335FE8 (--0CTransferConfirmation@@QEAA@XZ.c)
 *     ?CreateInstance@?$CStructArray@VCConfirmConflictItem@@UISyncMgrConflictItems@@@@SAJIPEAUCONFIRM_CONFLICT_ITEM@@PEAPEAUISyncMgrConflictItems@@@Z @ 0x1803FDB60 (-CreateInstance@-$CStructArray@VCConfirmConflictItem@@UISyncMgrConflictItems@@@@SAJIPEAUCONFIRM_.c)
 *     _guard_dispatch_icall$thunk$10345483385596137414 @ 0x1805F7010 (_guard_dispatch_icall$thunk$10345483385596137414.c)
 */

// Hidden C++ exception states: #wind=11
__int64 __fastcall CTransferConfirmationProxy::Confirm(
        CTransferConfirmationProxy *this,
        const struct CONFIRMOP *a2,
        enum CONFIRMATIONRESPONSE *a3,
        int *a4)
{
  _QWORD *v8; // rdi
  _QWORD *v9; // rcx
  _QWORD *v10; // rcx
  _QWORD *v11; // rcx
  _QWORD *v12; // rcx
  _QWORD *v13; // rcx
  _QWORD *v14; // rcx
  CTransferConfirmation *v15; // rax
  CTransferConfirmation *v16; // r10
  int Instance; // ebx
  int v18; // ecx
  IShellItem *v19; // r9
  LARGE_INTEGER hVal; // rax
  LARGE_INTEGER v21; // rax
  LARGE_INTEGER v22; // rax
  __int64 v23; // rcx
  LARGE_INTEGER v24; // rax
  void *v25; // xmm1_8
  __int64 (__fastcall ***v27[2])(_QWORD, __int64); // [rsp+30h] [rbp-D0h] BYREF
  __int64 v28; // [rsp+40h] [rbp-C0h] BYREF
  int v29; // [rsp+48h] [rbp-B8h]
  int v30; // [rsp+4Ch] [rbp-B4h]
  int v31; // [rsp+50h] [rbp-B0h]
  int v32; // [rsp+54h] [rbp-ACh]
  int v33; // [rsp+58h] [rbp-A8h]
  int v34; // [rsp+5Ch] [rbp-A4h]
  PROPVARIANT pvar; // [rsp+60h] [rbp-A0h] BYREF
  PROPVARIANT v36; // [rsp+78h] [rbp-88h] BYREF
  PROPVARIANT v37; // [rsp+90h] [rbp-70h] BYREF
  PROPVARIANT ppropvar; // [rsp+A8h] [rbp-58h] BYREF
  IShellItem *v39; // [rsp+C0h] [rbp-40h] BYREF
  IShellItem *psi; // [rsp+C8h] [rbp-38h] BYREF
  CTransferConfirmation *v41; // [rsp+D0h] [rbp-30h] BYREF
  __int64 v42; // [rsp+D8h] [rbp-28h] BYREF
  LPVOID pv[2]; // [rsp+E0h] [rbp-20h] BYREF
  _QWORD v44[3]; // [rsp+F0h] [rbp-10h] BYREF
  LARGE_INTEGER v45; // [rsp+108h] [rbp+8h]
  LARGE_INTEGER v46; // [rsp+110h] [rbp+10h]
  int v47; // [rsp+118h] [rbp+18h]
  IShellItem *v48; // [rsp+120h] [rbp+20h]
  LARGE_INTEGER v49; // [rsp+138h] [rbp+38h]
  LARGE_INTEGER v50; // [rsp+140h] [rbp+40h]
  int v51; // [rsp+148h] [rbp+48h]

  v8 = (_QWORD *)((char *)a2 + 12);
  if ( _((const struct CONFIRMOP *)((char *)a2 + 12), STCONFIRM_RESOLVE_CONFLICTS)
    || _(v9, STCONFIRM_RESOLVE_UPDATEDELETE)
    || _(v10, STCONFIRM_RESOLVE_DELETEUPDATE)
    || _(v11, &STCONFIRM_REPLACE_STREAM)
    || _(v12, &STCONFIRM_REPLACE_READONLY_STREAM)
    || _(v13, &STCONFIRM_REPLACE_SYSTEM_STREAM)
    || _(v14, STCONFIRM_RENAME_REPLACE_STREAM) )
  {
    v18 = 0;
    v29 = 0;
    v34 = 0;
    v28 = *((_QWORD *)a2 + 10);
    v31 = *((_DWORD *)a2 + 7);
    v32 = *((_DWORD *)a2 + 8);
    v33 = *((_DWORD *)a2 + 9);
    v30 = *((_DWORD *)a2 + 1);
    if ( (*(_BYTE *)a2 & 8) != 0 )
    {
      v18 = 1;
      v29 = 1;
    }
    if ( (*(_BYTE *)a2 & 0x20) != 0 )
    {
      v18 |= 2u;
      v29 = v18;
    }
    if ( (*(_BYTE *)a2 & 0x14) != 0 )
      v29 = v18 | 4;
    memset_0(v44, 0, 0x60uLL);
    psi = 0LL;
    Instance = (***((__int64 (__fastcall ****)(_QWORD, GUID *, IShellItem **))a2 + 5))(
                 *((_QWORD *)a2 + 5),
                 &GUID_7e9fb0d3_919f_4307_ab2e_9b1860310c93,
                 &psi);
    if ( Instance < 0 )
      goto LABEL_55;
    v39 = 0LL;
    Instance = (***((__int64 (__fastcall ****)(_QWORD, GUID *, IShellItem **))a2 + 6))(
                 *((_QWORD *)a2 + 6),
                 &GUID_7e9fb0d3_919f_4307_ab2e_9b1860310c93,
                 &v39);
    if ( Instance < 0 )
    {
LABEL_54:
      wil::com_ptr_t<IDataObject,wil::err_exception_policy>::~com_ptr_t<IDataObject,wil::err_exception_policy>((__int64 *)&v39);
LABEL_55:
      wil::com_ptr_t<IDataObject,wil::err_exception_policy>::~com_ptr_t<IDataObject,wil::err_exception_policy>((__int64 *)&psi);
      return (unsigned int)Instance;
    }
    v44[0] = psi;
    v48 = v39;
    v47 = _(v8, STCONFIRM_RESOLVE_DELETEUPDATE) + 1;
    v51 = _(v8, STCONFIRM_RESOLVE_UPDATEDELETE) + 1;
    memset(&ppropvar, 0, sizeof(ppropvar));
    memset(&v37, 0, sizeof(v37));
    memset(&v36, 0, sizeof(v36));
    memset(&pvar, 0, sizeof(pvar));
    if ( SHGetTemporaryPropertyForItem(v19, &PKEY_Sync_ConflictItemFullLocation, &ppropvar) >= 0 )
    {
      hVal = v46;
      if ( ppropvar.vt == 8 )
        hVal = ppropvar.hVal;
      v46 = hVal;
    }
    if ( SHGetTemporaryPropertyForItem(psi, &PKEY_Sync_ConflictItemShortLocation, &v37) >= 0 )
    {
      v21 = v45;
      if ( v37.vt == 8 )
        v21 = v37.hVal;
      v45 = v21;
    }
    if ( SHGetTemporaryPropertyForItem(v39, &PKEY_Sync_ConflictItemFullLocation, &v36) >= 0 )
    {
      v22 = v50;
      if ( v36.vt == 8 )
        v22 = v36.hVal;
      v50 = v22;
    }
    if ( SHGetTemporaryPropertyForItem(v39, &PKEY_Sync_ConflictItemShortLocation, &pvar) >= 0 )
    {
      v24 = v49;
      if ( pvar.vt == 8 )
        v24 = pvar.hVal;
      v49 = v24;
    }
    v42 = 0LL;
    v27[0] = 0LL;
    Instance = CStructArray<CConfirmConflictItem,ISyncMgrConflictItems>::CreateInstance(v23, v44, v27);
    if ( Instance < 0 )
    {
LABEL_53:
      wil::com_ptr_t<IDataObject,wil::err_exception_policy>::~com_ptr_t<IDataObject,wil::err_exception_policy>((__int64 *)v27);
      PropVariantClear(&pvar);
      PropVariantClear(&v36);
      PropVariantClear(&v37);
      PropVariantClear(&ppropvar);
      goto LABEL_54;
    }
    v41 = 0LL;
    Instance = (*(__int64 (__fastcall **)(CTransferConfirmationProxy *, __int64 *, __int64 (__fastcall ***)(_QWORD, __int64), __int64 *, CTransferConfirmation **))(*(_QWORD *)this + 32LL))(
                 this,
                 &v28,
                 v27[0],
                 &v42,
                 &v41);
    if ( Instance >= 0 )
    {
      switch ( (_DWORD)v42 )
      {
        case 0x80000000:
          *(_DWORD *)a3 = 4;
          break;
        case 0x80000001:
          *(_DWORD *)a3 = 1;
          break;
        case 0:
          *(_OWORD *)pv = 0LL;
          Instance = (*(__int64 (__fastcall **)(CTransferConfirmation *, _QWORD, LPVOID *))(*(_QWORD *)v41 + 32LL))(
                       v41,
                       0LL,
                       pv);
          if ( Instance >= 0 )
            *(_DWORD *)a3 = LODWORD(pv[1]) != 0;
          v25 = pv[0];
          *(_OWORD *)pv = 0LL;
          CoTaskMemFree(v25);
          if ( Instance < 0 )
            goto LABEL_52;
          break;
      }
      if ( a4 )
        *a4 = HIDWORD(v42);
    }
LABEL_52:
    wil::com_ptr_t<IDataObject,wil::err_exception_policy>::~com_ptr_t<IDataObject,wil::err_exception_policy>((__int64 *)&v41);
    goto LABEL_53;
  }
  v27[0] = 0LL;
  v15 = (CTransferConfirmation *)operator new(0x1E0uLL);
  v41 = v15;
  if ( v15 )
    v16 = CTransferConfirmation::CTransferConfirmation(v15);
  else
    v16 = 0LL;
  v27[0] = (__int64 (__fastcall ***)(_QWORD, __int64))v16;
  if ( v16 )
    Instance = (*(__int64 (__fastcall **)(CTransferConfirmation *, const struct CONFIRMOP *, enum CONFIRMATIONRESPONSE *, int *, char *))(*(_QWORD *)v16 + 8LL))(
                 v16,
                 a2,
                 a3,
                 a4,
                 (char *)this + 24);
  else
    Instance = -2147024882;
  CAutoMemPtr<CAConfirmCommonDlg>::~CAutoMemPtr<CAConfirmCommonDlg>(v27);
  return (unsigned int)Instance;
}
