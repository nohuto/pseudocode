/*
 * XREFs of ?_FetchRewritableFreeBlocksWorkitem@CCDBurn@@CAKPEAX@Z
 * Callers:
 *     <none>
 * Callees:
 *     ??1?$com_ptr_t@UIDataObject@@Uerr_exception_policy@wil@@@wil@@QEAA@XZ
 *     ??_GFetchFreeBlocksParams@@QEAAPEAXI@Z
 *     ?_GetIDListForDriveIndex@CCDBurn@@CAJHPEAPEAU_ITEMIDLIST_ABSOLUTE@@@Z
 *     __security_check_cookie
 *     _guard_dispatch_icall$thunk$10345483385596137414
 *     WPP_SF_d
 *     WPP_SF_Sdd
 */

// Hidden C++ exception states: #wind=3
__int64 __fastcall CCDBurn::_FetchRewritableFreeBlocksWorkitem(FetchFreeBlocksParams *this)
{
  HRESULT v2; // ebx
  int v3; // eax
  WPP_TRACE_CONTROL_BLOCK *v4; // rcx
  unsigned __int16 v5; // dx
  LPVOID *ppv; // [rsp+20h] [rbp-60h]
  __int64 cbData; // [rsp+28h] [rbp-58h]
  LPCVOID dwItem1; // [rsp+30h] [rbp-50h] BYREF
  SAFEARRAY *psa; // [rsp+38h] [rbp-48h] BYREF
  int v11; // [rsp+40h] [rbp-40h] BYREF
  LPVOID v12; // [rsp+48h] [rbp-38h] BYREF
  LPVOID v13; // [rsp+50h] [rbp-30h] BYREF
  LPVOID v14; // [rsp+58h] [rbp-28h] BYREF
  int v15; // [rsp+60h] [rbp-20h] BYREF
  BYTE Data[8]; // [rsp+68h] [rbp-18h] BYREF

  if ( CoInitializeEx(0LL, 0) < 0 )
  {
    return 0LL;
  }
  v14 = 0LL;
  v13 = 0LL;
  v12 = 0LL;
  psa = 0LL;
  v2 = CoCreateInstance(&CLSID_MsftDiscRecorder2, 0LL, 0x17u, &GUID_27354133_7f64_5b0f_8f00_5d77afbe261e, &v14);
  if ( v2 < 0 )
  {
    goto LABEL_23;
  }
  v2 = (*(__int64 (__fastcall **)(LPVOID, _QWORD))(*(_QWORD *)v14 + 104LL))(v14, *((_QWORD *)this + 1));
  if ( v2 < 0 )
  {
    goto LABEL_23;
  }
  v2 = CoCreateInstance(&CLSID_MsftDiscFormat2Data, 0LL, 0x17u, &GUID_27354153_9f64_5b0f_8f00_5d77afbe261e, &v13);
  if ( v2 < 0 )
  {
    goto LABEL_23;
  }
  v2 = (*(__int64 (__fastcall **)(LPVOID, LPVOID))(*(_QWORD *)v13 + 96LL))(v13, v14);
  if ( v2 < 0 )
  {
    goto LABEL_23;
  }
  v2 = CoCreateInstance(&CLSID_MsftFileSystemImage, 0LL, 0x17u, &GUID_2c941fe1_975b_59be_a960_9a2a262853a5, &v12);
  if ( v2 < 0 )
  {
    goto LABEL_23;
  }
  v2 = (*(__int64 (__fastcall **)(LPVOID, SAFEARRAY **))(*(_QWORD *)v13 + 320LL))(v13, &psa);
  if ( v2 < 0 )
  {
    goto LABEL_23;
  }
  v2 = (*(__int64 (__fastcall **)(LPVOID, SAFEARRAY *))(*(_QWORD *)v12 + 448LL))(v12, psa);
  if ( v2 < 0 )
  {
    goto LABEL_23;
  }
  v15 = 0;
  v3 = (*(__int64 (__fastcall **)(LPVOID, int *))(*(_QWORD *)v12 + 352LL))(v12, &v15);
  v2 = v3;
  if ( v3 >= 0 )
  {
    v11 = 0;
    v3 = (*(__int64 (__fastcall **)(LPVOID, int *))(*(_QWORD *)v12 + 80LL))(v12, &v11);
    v2 = v3;
    if ( v3 >= 0 )
    {
      *(_QWORD *)Data = (__int64)v11 << 11;
      RegSetValueExW(*(HKEY *)this, L"FreeBytes", 0, 3u, Data, 8u);
      if ( WPP_GLOBAL_Control != (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
        && (WPP_GLOBAL_Control->Flags[0] & 8) != 0 )
      {
        LODWORD(cbData) = v11;
        LODWORD(ppv) = *(_DWORD *)Data;
        WPP_SF_Sdd(
          WPP_GLOBAL_Control->Logger,
          0x29u,
          (__int64)&WPP_2c171f8589b6374cb5d8377d0b4c3925_Traceguids,
          L"FreeBytes",
          ppv,
          cbData);
      }
      dwItem1 = 0LL;
      if ( (int)CCDBurn::_GetIDListForDriveIndex(*((_DWORD *)this + 4), (LPITEMIDLIST *)&dwItem1) >= 0 )
      {
        SHChangeNotify(0x2000, 0, dwItem1, 0LL);
        ILFree((LPITEMIDLIST)dwItem1);
      }
      goto LABEL_23;
    }
    v4 = WPP_GLOBAL_Control;
    if ( WPP_GLOBAL_Control != (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control )
    {
      if ( (WPP_GLOBAL_Control->Flags[0] & 2) != 0 )
      {
        v5 = 40;
        goto LABEL_13;
      }
LABEL_24:
      if ( v4 != (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control && (v4->Flags[0] & 2) != 0 )
      {
        WPP_SF_d(v4->Logger, 0x2Au, (__int64)&WPP_2c171f8589b6374cb5d8377d0b4c3925_Traceguids, v2);
      }
    }
  }
  else
  {
    v4 = WPP_GLOBAL_Control;
    if ( WPP_GLOBAL_Control != (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control )
    {
      if ( (WPP_GLOBAL_Control->Flags[0] & 2) != 0 )
      {
        v5 = 39;
LABEL_13:
        WPP_SF_d(v4->Logger, v5, (__int64)&WPP_2c171f8589b6374cb5d8377d0b4c3925_Traceguids, v3);
LABEL_23:
        v4 = WPP_GLOBAL_Control;
        goto LABEL_24;
      }
      goto LABEL_24;
    }
  }
  if ( psa )
  {
    SafeArrayDestroy(psa);
  }
  if ( this )
  {
    FetchFreeBlocksParams::`scalar deleting destructor'(this);
  }
  CoUninitialize();
  wil::com_ptr_t<IDataObject,wil::err_exception_policy>::~com_ptr_t<IDataObject,wil::err_exception_policy>((__int64 *)&v12);
  wil::com_ptr_t<IDataObject,wil::err_exception_policy>::~com_ptr_t<IDataObject,wil::err_exception_policy>((__int64 *)&v13);
  wil::com_ptr_t<IDataObject,wil::err_exception_policy>::~com_ptr_t<IDataObject,wil::err_exception_policy>((__int64 *)&v14);
  return 0LL;
}
