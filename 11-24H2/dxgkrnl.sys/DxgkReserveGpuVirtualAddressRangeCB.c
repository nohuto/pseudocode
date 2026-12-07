/*
 * XREFs of DxgkReserveGpuVirtualAddressRangeCB
 * Callers:
 *     <none>
 * Callees:
 *     ??0DXGVALIDATIONPROCESSREATTACH@@QEAA@XZ
 *     ?GetCurrent@DXGPROCESS@@SAPEAV1@XZ
 *     ?GetGlobal@DXGGLOBAL@@SAPEAV1@XZ
 *     ?IsGpuVaIoMmuGlobalSupported@DXGADAPTER@@QEBAEXZ
 *     ?IsValidationEnabledForAdapterInCallerContext@DXGVALIDATION@@QEAA_NPEAVDXGADAPTER@@@Z
 *     __security_check_cookie
 *     _guard_dispatch_icall
 *     DpiGetDxgAdapter
 *     DxgkLogInternalTriageEvent
 */

__int64 __fastcall DxgkReserveGpuVirtualAddressRangeCB(__int64 a1, __int128 *a2)
{
  struct DXGADAPTER *DxgAdapter; // rdi
  struct DXGGLOBAL *Global; // rax
  __int64 v6; // rdx
  __int128 *v7; // r14
  unsigned int v8; // ecx
  unsigned int v9; // edi
  __int128 v11; // [rsp+50h] [rbp-29h] BYREF
  __int128 v12; // [rsp+60h] [rbp-19h]
  __int128 v13; // [rsp+70h] [rbp-9h]
  _BYTE v14[8]; // [rsp+80h] [rbp+7h] BYREF
  _KAPC_STATE ApcState; // [rsp+88h] [rbp+Fh] BYREF

  DXGVALIDATIONPROCESSREATTACH::DXGVALIDATIONPROCESSREATTACH((DXGVALIDATIONPROCESSREATTACH *)v14);
  if ( (*((_DWORD *)DXGPROCESS::GetCurrent() + 102) & 0x80) != 0 )
  {
    WdLogSingleEntry0(2LL);
    WdLogGlobalForLineNumber = 338;
    DxgkLogInternalTriageEvent(
      0LL,
      0x40000LL,
      0xFFFFFFFFLL,
      L"KMD should not reserve GPU VA for the VM worker process",
      338LL,
      0LL,
      0LL,
      0LL,
      0LL);
    if ( v14[0] )
    {
      KeUnstackDetachProcess(&ApcState);
    }
    return 3221225485LL;
  }
  else
  {
    DxgAdapter = (struct DXGADAPTER *)DpiGetDxgAdapter(a1);
    if ( DXGADAPTER::IsGpuVaIoMmuGlobalSupported(DxgAdapter) )
    {
      v9 = -1073741637;
      WdLogSingleEntry0(2LL);
      WdLogGlobalForLineNumber = 347;
      DxgkLogInternalTriageEvent(
        0LL,
        0x40000LL,
        0xFFFFFFFFLL,
        L"Reserving GPU VA ranges is not supported with GpuVaIoMmuGlobal",
        347LL,
        0LL,
        0LL,
        0LL,
        0LL);
    }
    else
    {
      Global = DXGGLOBAL::GetGlobal();
      if ( *((_BYTE *)Global + 1658)
        && (unsigned __int8)DXGVALIDATION::IsValidationEnabledForAdapterInCallerContext(
                              (struct DXGGLOBAL *)((char *)Global + 1652),
                              DxgAdapter) )
      {
        v9 = -1073741637;
      }
      else
      {
        v6 = *((_QWORD *)DxgAdapter + 397);
        v7 = a2;
        v8 = *(_DWORD *)(*(_QWORD *)(*(_QWORD *)(*((_QWORD *)DxgAdapter + 27) + 64LL) + 40LL) + 28LL);
        v11 = 0LL;
        v12 = 0LL;
        v13 = 0LL;
        if ( v8 <= 0x5003 )
        {
          v7 = &v11;
          LODWORD(v12) = *((_DWORD *)a2 + 4);
          v11 = *a2;
          *(_QWORD *)&v13 = 0LL;
          *((_QWORD *)&v12 + 1) = 0LL;
        }
        v9 = (*(__int64 (__fastcall **)(_QWORD, __int128 *))(*(_QWORD *)(*(_QWORD *)(v6 + 760) + 8LL) + 776LL))(
               *(_QWORD *)(v6 + 768),
               v7);
        *((_QWORD *)a2 + 3) = *((_QWORD *)v7 + 3);
      }
    }
    if ( v14[0] )
    {
      KeUnstackDetachProcess(&ApcState);
    }
    return v9;
  }
}
