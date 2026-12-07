/*
 * XREFs of ??0DXGSESSIONDATA@@QEAA@K@Z
 * Callers:
 *     ?CreateSession@DXGSESSIONMGR@@QEAAJXZ
 * Callees:
 *     ??0OUTPUTDUPL_SESSION_MGR@@QEAA@XZ
 *     ??2@YAPEAX_KIW4DXGK_POOL_FLAGS@@@Z
 *     ??_GOUTPUTDUPL_SESSION_MGR@@QEAAPEAXI@Z
 *     ?Assign@DispBrokerClientReference@@QEAAXPEAVDispBrokerClientHandle@@@Z
 *     ?GetCurrent@DXGPROCESS@@SAPEAV1@XZ
 *     ?GetGlobal@DXGGLOBAL@@SAPEAV1@XZ
 *     ?Initialize@OUTPUTDUPL_SESSION_MGR@@QEAAJXZ
 *     _guard_dispatch_icall
 *     CreateTokenManagerSessionGlobal
 *     DxgkLogInternalTriageEvent
 *     memset
 */

DXGSESSIONDATA *__fastcall DXGSESSIONDATA::DXGSESSIONDATA(DXGSESSIONDATA *this, unsigned int a2)
{
  struct _LIST_ENTRY **v2; // r12
  char *v3; // r13
  __int64 v5; // r15
  HANDLE **v6; // rcx
  OUTPUTDUPL_SESSION_MGR *v7; // rax
  OUTPUTDUPL_SESSION_MGR *v8; // rax
  __int64 v9; // rdx
  __int64 v10; // r8
  OUTPUTDUPL_SESSION_MGR *v11; // rcx
  struct DXGPROCESS *Current; // rax
  __int64 v13; // r14
  __int64 v14; // rbx
  __int64 (__fastcall *v15)(_DWORD *); // rax
  int v16; // eax
  __int64 v17; // rbx
  __int64 (*v18)(void); // rax
  __int64 (*v19)(void); // rax
  struct DXGPROCESS *v20; // rax
  __int64 v21; // rdx
  __int64 v22; // rcx
  void *CurrentProcess; // rax
  _EJOB *ProcessServerSilo; // rax
  BOOLEAN IsHostSilo; // al
  _EJOB *HostSilo; // rax
  _EJOB *v27; // rdi
  NTSTATUS v28; // ebx
  _KEVENT *v29; // rax
  ULONG Type; // [rsp+50h] [rbp-B0h] BYREF
  int Data; // [rsp+54h] [rbp-ACh] BYREF
  int v33; // [rsp+58h] [rbp-A8h] BYREF
  HANDLE EventHandle; // [rsp+60h] [rbp-A0h] BYREF
  _DWORD v35[2]; // [rsp+68h] [rbp-98h] BYREF
  char *v36; // [rsp+70h] [rbp-90h]
  UNICODE_STRING DestinationString; // [rsp+78h] [rbp-88h] BYREF
  _RTL_QUERY_REGISTRY_TABLE QueryTable; // [rsp+90h] [rbp-70h] BYREF
  __int64 v39; // [rsp+C8h] [rbp-38h]
  int v40; // [rsp+D0h] [rbp-30h]
  __int64 v41; // [rsp+D8h] [rbp-28h]
  __int128 v42; // [rsp+E0h] [rbp-20h]
  __int128 v43; // [rsp+F0h] [rbp-10h]
  _RTL_QUERY_REGISTRY_TABLE v44; // [rsp+100h] [rbp+0h] BYREF
  __int64 v45; // [rsp+138h] [rbp+38h]
  int v46; // [rsp+140h] [rbp+40h]
  __int64 v47; // [rsp+148h] [rbp+48h]
  __int128 v48; // [rsp+150h] [rbp+50h]
  __int128 v49; // [rsp+160h] [rbp+60h]
  _RTL_QUERY_REGISTRY_TABLE v50; // [rsp+170h] [rbp+70h] BYREF
  __int64 v51; // [rsp+1A8h] [rbp+A8h]
  int v52; // [rsp+1B0h] [rbp+B0h]
  __int64 v53; // [rsp+1B8h] [rbp+B8h]
  __int128 v54; // [rsp+1C0h] [rbp+C0h]
  __int128 v55; // [rsp+1D0h] [rbp+D0h]
  int v56; // [rsp+230h] [rbp+130h] BYREF
  char v57; // [rsp+238h] [rbp+138h] BYREF
  _NT_PRODUCT_TYPE ProductType; // [rsp+240h] [rbp+140h] BYREF
  ULONG ResultDataSize; // [rsp+248h] [rbp+148h] BYREF

  *((_DWORD *)this + 4650) = -1;
  v2 = (struct _LIST_ENTRY **)((char *)this + 18880);
  *((_DWORD *)this + 14) = 77;
  *((_QWORD *)this + 3) = 0LL;
  v3 = (char *)this + 18920;
  *((_QWORD *)this + 4) = 0LL;
  *((_DWORD *)this + 12) = 0;
  *((_DWORD *)this + 13) = -1;
  *((_DWORD *)this + 4624) = 0;
  *((_WORD *)this + 9250) = 0;
  *((_QWORD *)this + 2323) = 0LL;
  *((_QWORD *)this + 2324) = 0LL;
  *(_QWORD *)((char *)this + 18604) = 0LL;
  *((_BYTE *)this + 18612) = 0;
  v5 = a2;
  *(_DWORD *)this = a2;
  *((_QWORD *)this + 5) = 0LL;
  *((_BYTE *)this + 18503) = 0;
  *((_QWORD *)this + 2318) = 0LL;
  *((_QWORD *)this + 2319) = 0LL;
  *((_DWORD *)this + 4642) = 0;
  *((_DWORD *)this + 4643) = -1;
  *((_DWORD *)this + 4644) = 75;
  *((_DWORD *)this + 4632) = 0;
  *((_QWORD *)this + 2320) = 0LL;
  *(_OWORD *)((char *)this + 18616) = 0LL;
  *(_OWORD *)((char *)this + 18632) = 0LL;
  *((_QWORD *)this + 2331) = 0LL;
  *((_QWORD *)this + 2333) = 0LL;
  *((_QWORD *)this + 2334) = 0LL;
  *((_QWORD *)this + 2335) = 0LL;
  *((_QWORD *)this + 2336) = 0LL;
  *((_DWORD *)this + 4664) = 0;
  *((_DWORD *)this + 4674) = 0;
  *((_DWORD *)this + 4675) = 59;
  *((_DWORD *)this + 4676) = 61;
  *((_QWORD *)this + 2351) = 0LL;
  *((_QWORD *)this + 2352) = 0LL;
  *((_DWORD *)this + 4692) = 0;
  *((_QWORD *)this + 2347) = 0LL;
  *((_QWORD *)this + 2353) = 0LL;
  *((_DWORD *)this + 4708) = 0;
  *((_DWORD *)this + 4709) = 81;
  *((_DWORD *)this + 4710) = 1;
  *((_QWORD *)this + 2362) = 0LL;
  *((_QWORD *)this + 2382) = 0LL;
  *((_QWORD *)this + 2383) = 0LL;
  *((_QWORD *)this + 2356) = 0LL;
  *((_QWORD *)this + 2357) = 0LL;
  *((_QWORD *)this + 2361) = 0LL;
  *((_DWORD *)this + 4726) = 4;
  *((_QWORD *)this + 2364) = (char *)this + 18920;
  *((_QWORD *)this + 2360) = 0LL;
  *((_QWORD *)this + 2384) = 0LL;
  *((_DWORD *)this + 4770) = 0;
  *((_DWORD *)this + 4771) = -1;
  *((_DWORD *)this + 4772) = 70;
  *((_DWORD *)this + 4774) = 0;
  *((_QWORD *)this + 2388) = 0LL;
  *((_QWORD *)this + 2389) = 0LL;
  *((_WORD *)this + 9560) = 0;
  *((_QWORD *)this + 2391) = 0LL;
  *((_QWORD *)this + 2392) = 0LL;
  *((_DWORD *)this + 4786) = 0;
  *((_DWORD *)this + 4787) = 1;
  *((_DWORD *)this + 4788) = -1;
  v6 = (HANDLE **)((char *)this + 19160);
  *v6 = 0LL;
  DispBrokerClientReference::Assign(v6, 0LL);
  *((_QWORD *)this + 2397) = 0LL;
  *((_QWORD *)this + 2398) = 0LL;
  *((_QWORD *)this + 2399) = 0LL;
  *((_DWORD *)this + 4800) = 0;
  *((_DWORD *)this + 4801) = -1;
  *((_DWORD *)this + 4802) = 1;
  *((_QWORD *)this + 2402) = 0LL;
  *((_QWORD *)this + 2403) = 0LL;
  *((_BYTE *)this + 19232) = 0;
  *((_QWORD *)this + 2407) = 0LL;
  *((_QWORD *)this + 2408) = 0LL;
  *((_QWORD *)this + 2409) = 0LL;
  *((_DWORD *)this + 4820) = 0;
  *((_DWORD *)this + 4821) = -1;
  *((_DWORD *)this + 4822) = 1;
  *((_QWORD *)this + 2412) = 0LL;
  *((_DWORD *)this + 4826) = 0;
  *((_DWORD *)this + 4827) = 1;
  *((_QWORD *)this + 2414) = 0LL;
  *((_QWORD *)this + 2416) = 0LL;
  *((_QWORD *)this + 2417) = 0LL;
  *((_QWORD *)this + 2418) = 0LL;
  *((_DWORD *)this + 4838) = 0;
  *((_DWORD *)this + 4839) = -1;
  *((_DWORD *)this + 4840) = 1;
  *((_QWORD *)this + 2424) = 0LL;
  *((_QWORD *)this + 2425) = 0LL;
  *((_DWORD *)this + 4852) = 0;
  *((_DWORD *)this + 4853) = 62;
  *((_DWORD *)this + 4854) = 67;
  ProductType = 0;
  v7 = (OUTPUTDUPL_SESSION_MGR *)operator new(0x208uLL, 0x674D444Fu, POOL_FLAG_PAGED);
  if ( v7 )
  {
    v8 = OUTPUTDUPL_SESSION_MGR::OUTPUTDUPL_SESSION_MGR(v7);
  }
  else
  {
    v8 = 0LL;
  }
  *((_QWORD *)this + 1) = v8;
  if ( v8 && (int)OUTPUTDUPL_SESSION_MGR::Initialize(v8) < 0 )
  {
    v11 = (OUTPUTDUPL_SESSION_MGR *)*((_QWORD *)this + 1);
    if ( v11 )
    {
      OUTPUTDUPL_SESSION_MGR::`scalar deleting destructor'(v11, v9, v10);
    }
    *((_QWORD *)this + 1) = 0LL;
  }
  *((_QWORD *)this + 2340) = (char *)this + 18712;
  *((_QWORD *)this + 2339) = (char *)this + 18712;
  *((_QWORD *)this + 2342) = (char *)this + 18728;
  *((_QWORD *)this + 2341) = (char *)this + 18728;
  *((_QWORD *)this + 2344) = (char *)this + 18744;
  *((_QWORD *)this + 2343) = (char *)this + 18744;
  RtlGetNtProductType(&ProductType);
  RtlGetSuiteMask();
  *((_BYTE *)this + 18505) = ProductType != NtProductServer
                          || !g_bSkuSupportMultipleUsers
                          || (ResultDataSize = 0,
                              Type = 0,
                              Data = 0,
                              DestinationString = 0LL,
                              RtlInitUnicodeString(
                                &DestinationString,
                                L"TerminalServices-RemoteConnectionManager-WVD-Enabled"),
                              ZwQueryLicenseValue(&DestinationString, &Type, &Data, 4u, &ResultDataSize) >= 0)
                          && ResultDataSize == 4
                          && Type == 4
                          && Data;
  v56 = 0;
  QueryTable.QueryRoutine = 0LL;
  QueryTable.Name = L"bEnumerateHWBeforeSW";
  QueryTable.Flags = 292;
  QueryTable.EntryContext = &v56;
  QueryTable.DefaultType = 0x4000000;
  QueryTable.DefaultData = 0LL;
  QueryTable.DefaultLength = 0;
  v39 = 0LL;
  v40 = 0;
  v41 = 0LL;
  v42 = 0LL;
  v43 = 0LL;
  if ( RtlQueryRegistryValuesEx(
         0,
         L"\\Registry\\Machine\\SOFTWARE\\Policies\\Microsoft\\Windows NT\\Terminal Services",
         &QueryTable,
         0LL,
         0LL) >= 0 )
  {
    goto LABEL_19;
  }
  v44.QueryRoutine = 0LL;
  v44.Flags = 292;
  v44.Name = L"fUseHardwareGPU";
  v44.DefaultType = 0x4000000;
  v44.EntryContext = &v56;
  v44.DefaultData = 0LL;
  v44.DefaultLength = 0;
  v45 = 0LL;
  v46 = 0;
  v47 = 0LL;
  v48 = 0LL;
  v49 = 0LL;
  if ( RtlQueryRegistryValuesEx(
         0,
         L"\\Registry\\Machine\\SYSTEM\\CurrentControlSet\\Control\\Terminal Server\\WinStations",
         &v44,
         0LL,
         0LL) >= 0 )
  {
LABEL_19:
    *((_BYTE *)this + 18505) = v56 != 0;
  }
  v57 = 0;
  *(_QWORD *)((char *)this + 18508) = 0LL;
  v36 = &v57;
  *((_DWORD *)this + 4629) = 0;
  *((_QWORD *)this + 2315) = 0LL;
  v35[0] = 3;
  v35[1] = 1;
  Current = DXGPROCESS::GetCurrent();
  if ( Current )
  {
    v13 = *((_QWORD *)Current + 11);
    v14 = v13;
    if ( v13 && (v15 = *(__int64 (__fastcall **)(_DWORD *))(v13 + 368)) != 0LL && (v16 = v15(v35), v16 < 0) )
    {
      v17 = v16;
      WdLogSingleEntry2(2LL, v5, v16);
      WdLogGlobalForLineNumber = 3462;
      DxgkLogInternalTriageEvent(
        0LL,
        0x40000LL,
        0xFFFFFFFFLL,
        L"Failed to get session TTM support in session 0x%I64x (Status = 0x%I64x).",
        v5,
        v17,
        0LL,
        0LL,
        0LL);
      v57 = 0;
      v14 = v13;
      *((_BYTE *)this + 18497) = 0;
    }
    else
    {
      *((_BYTE *)this + 18497) = v57;
      if ( !v13 )
      {
        goto LABEL_30;
      }
    }
    v18 = *(__int64 (**)(void))(v14 + 352);
    if ( v18 )
    {
      *((_QWORD *)this + 2333) = v18();
    }
    v19 = *(__int64 (**)(void))(v14 + 400);
    if ( v19 )
    {
      *((_QWORD *)this + 2334) = v19();
    }
  }
  else
  {
    *((_BYTE *)this + 18497) = v57;
  }
LABEL_30:
  v20 = DXGPROCESS::GetCurrent();
  *((_QWORD *)this + 2349) = v20;
  *((_DWORD *)v20 + 102) |= 1u;
  CurrentProcess = (void *)PsGetCurrentProcess(v22, v21);
  *((_QWORD *)this + 2348) = CurrentProcess;
  ObfReferenceObject(CurrentProcess);
  if ( *((_QWORD *)DXGGLOBAL::GetGlobal() + 38119) )
  {
    CreateTokenManagerSessionGlobal(v2);
  }
  ProcessServerSilo = (_EJOB *)PsGetProcessServerSilo(*((_QWORD *)this + 2348));
  IsHostSilo = PsIsHostSilo(ProcessServerSilo);
  *((_BYTE *)this + 18502) = IsHostSilo == 0;
  if ( !IsHostSilo )
  {
    v33 = 0;
    v50.QueryRoutine = 0LL;
    v50.Name = L"DisableContainerSessionVersionCheck";
    v50.EntryContext = &v33;
    v50.Flags = 292;
    v50.DefaultType = 67108868;
    v50.DefaultData = 0LL;
    v50.DefaultLength = 0;
    v51 = 0LL;
    v52 = 0;
    v53 = 0LL;
    v54 = 0LL;
    v55 = 0LL;
    HostSilo = PsGetHostSilo();
    v27 = PsAttachSiloToCurrentThread(HostSilo);
    v28 = RtlQueryRegistryValuesEx(2u, L"GraphicsDrivers", &v50, 0LL, 0LL);
    PsAttachSiloToCurrentThread(v27);
    if ( v28 < 0 || !v33 )
    {
      *((_BYTE *)this + 18503) = 1;
    }
  }
  *((_DWORD *)this + 4716) = 0;
  *((_QWORD *)this + 2359) = 0LL;
  *((_BYTE *)this + 18504) = 1;
  *((_QWORD *)this + 2389) = this;
  EventHandle = 0LL;
  v29 = IoCreateNotificationEvent(0LL, &EventHandle);
  *((_QWORD *)this + 2362) = v29;
  if ( v29 )
  {
    KeSetEvent(v29, 0, 0);
    ObfReferenceObject(*((PVOID *)this + 2362));
    ZwClose(EventHandle);
  }
  else
  {
    WdLogSingleEntry1(6LL, v5);
    WdLogGlobalForLineNumber = 3557;
    DxgkLogInternalTriageEvent(
      0LL,
      262145LL,
      0xFFFFFFFFLL,
      L"Failed to create PnP event object for session 0x%I64x.",
      v5,
      0LL,
      0LL,
      0LL,
      0LL);
  }
  memset(v3, 0, 0x80uLL);
  *((_DWORD *)this + 4846) = 0;
  RtlInitializeBitMap((PRTL_BITMAP)((char *)this + 19368), (PULONG)this + 4846, 2u);
  return this;
}
