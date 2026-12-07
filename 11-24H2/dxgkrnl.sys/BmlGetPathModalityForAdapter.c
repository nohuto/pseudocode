/*
 * XREFs of ?BmlGetPathModalityForAdapter@@YAJPEAUD3DKMT_GETPATHSMODALITY@@AEAU_LUID@@_NW4DXGK_DIAG_CCD_BML_ORIGIN@@I@Z
 * Callers:
 *     ?FunctionalizeWorker@CCD_TOPOLOGY@@AEAAJI_N@Z
 *     DxgkDisplayConfigDeviceInfoNoAdapter
 * Callees:
 *     ??0COREADAPTERACCESS@@QEAA@QEAVDXGADAPTER@@0@Z
 *     ??1COREADAPTERACCESS@@QEAA@XZ
 *     ?AcquireShared@COREADAPTERACCESS@@QEAAJPEBD@Z
 *     ?AssignByLuid@DXGADAPTER_REFERENCE@@QEAA_NAEBU_LUID@@@Z
 *     ?BmlGetPathModalityForAdapterWithCoreAccessHeld@@YAJPEAUD3DKMT_GETPATHSMODALITY@@PEAX_NW4DXGK_DIAG_CCD_BML_ORIGIN@@IPEAPEAUD3DKMDT_HVIDPN__@@@Z
 *     ?GetCurrent@DXGPROCESS@@SAPEAV1@XZ
 *     ?ReleaseReference@DXGADAPTER@@QEAAX_K@Z
 *     __security_check_cookie
 *     _guard_dispatch_icall
 */

__int64 __fastcall BmlGetPathModalityForAdapter(__int64 a1, const struct _LUID *a2, char a3, int a4, int a5)
{
  struct DXGADAPTER *v9; // rdi
  int PathModalityForAdapterWithCoreAccessHeld; // ebx
  _EJOB *CurrentServerSilo; // rax
  ULONG ServerSiloServiceSessionId; // ebx
  struct DXGPROCESS *Current; // rax
  __int64 v14; // rax
  struct DXGADAPTER *v16; // [rsp+30h] [rbp-91h] BYREF
  __int64 v17; // [rsp+40h] [rbp-81h] BYREF
  _BYTE v18[144]; // [rsp+50h] [rbp-71h] BYREF

  v16 = 0LL;
  if ( DXGADAPTER_REFERENCE::AssignByLuid((DXGADAPTER_REFERENCE *)&v16, a2) )
  {
    v9 = v16;
    COREADAPTERACCESS::COREADAPTERACCESS((COREADAPTERACCESS *)v18, v16, 0LL);
    PathModalityForAdapterWithCoreAccessHeld = COREADAPTERACCESS::AcquireShared((COREADAPTERACCESS *)v18, 0LL);
    if ( PathModalityForAdapterWithCoreAccessHeld >= 0 )
    {
      CurrentServerSilo = PsGetCurrentServerSilo();
      ServerSiloServiceSessionId = PsGetServerSiloServiceSessionId(CurrentServerSilo);
      if ( (unsigned int)PsGetCurrentProcessSessionId() != ServerSiloServiceSessionId )
      {
        v17 = 0LL;
        Current = DXGPROCESS::GetCurrent();
        if ( Current )
        {
          v14 = *((_QWORD *)Current + 11);
          if ( v14 )
          {
            (*(void (__fastcall **)(_QWORD, __int64 *, _QWORD))(v14 + 240))(0LL, &v17, 0LL);
          }
        }
        if ( v17 != *(_QWORD *)((char *)v9 + 4876) )
        {
          WdLogSingleEntry2(2LL, a2->HighPart, a2->LowPart);
          WdLogGlobalForLineNumber = 6470;
          COREADAPTERACCESS::~COREADAPTERACCESS((COREADAPTERACCESS *)v18);
          DXGADAPTER::ReleaseReference(v9);
          return 3223191554LL;
        }
      }
      PathModalityForAdapterWithCoreAccessHeld = BmlGetPathModalityForAdapterWithCoreAccessHeld(
                                                   a1,
                                                   (__int64)v9,
                                                   a3,
                                                   a4,
                                                   a5,
                                                   0LL);
    }
    COREADAPTERACCESS::~COREADAPTERACCESS((COREADAPTERACCESS *)v18);
    if ( v9 )
    {
      DXGADAPTER::ReleaseReference(v9);
    }
    return (unsigned int)PathModalityForAdapterWithCoreAccessHeld;
  }
  else
  {
    if ( v16 )
    {
      DXGADAPTER::ReleaseReference(v16);
    }
    return 3221225486LL;
  }
}
