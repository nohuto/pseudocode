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
  __int64 v2; // r15
  struct _LIST_ENTRY **v3; // r12
  char *v4; // r13
  HANDLE **v6; // rcx
  OUTPUTDUPL_SESSION_MGR *v7; // rax
  OUTPUTDUPL_SESSION_MGR *v8; // rax
  struct DXGPROCESS *Current; // rax
  __int64 v10; // r14
  __int64 v11; // rbx
  struct DXGPROCESS *v12; // rax
  __int64 v13; // rdx
  __int64 v14; // rcx
  void *CurrentProcess; // rax
  _EJOB *ProcessServerSilo; // rax
  BOOLEAN IsHostSilo; // al
  _KEVENT *v18; // rax
  __int64 (__fastcall *v20)(_DWORD *); // rax
  int v21; // eax
  __int64 v22; // rbx
  __int64 (*v23)(void); // rax
  __int64 (*v24)(void); // rax
  __int64 v25; // rdx
  __int64 v26; // r8
  OUTPUTDUPL_SESSION_MGR *v27; // rcx
  _EJOB *HostSilo; // rax
  _EJOB *v29; // rdi
  NTSTATUS v30; // ebx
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

  v2 = a2;
  *(_DWORD *)this = a2;
  v3 = (struct _LIST_ENTRY **)((char *)this + 18752);
  *((_QWORD *)this + 3) = 0LL;
  v4 = (char *)this + 18792;
  *((_QWORD *)this + 4) = 0LL;
  *((_QWORD *)this + 5) = 0LL;
  *((_DWORD *)this + 12) = 0;
  *((_DWORD *)this + 13) = -1;
  *((_DWORD *)this + 14) = 76;
  *((_DWORD *)this + 4624) = 0;
  *((_WORD *)this + 9250) = 0;
  *((_BYTE *)this + 18503) = 0;
  *((_DWORD *)this + 4632) = 0;
  *((_QWORD *)this + 2317) = 0LL;
  *((_QWORD *)this + 2318) = 0LL;
  *((_QWORD *)this + 2319) = 0LL;
  *((_QWORD *)this + 2320) = 0LL;
  *((_DWORD *)this + 4642) = 0;
  *((_DWORD *)this + 4643) = 59;
  *((_DWORD *)this + 4644) = 61;
  *((_DWORD *)this + 4660) = 0;
  *((_QWORD *)this + 2331) = 0LL;
  *((_QWORD *)this + 2335) = 0LL;
  *((_QWORD *)this + 2336) = 0LL;
  *((_QWORD *)this + 2337) = 0LL;
  *((_DWORD *)this + 4676) = 0;
  *((_DWORD *)this + 4677) = 81;
  *((_DWORD *)this + 4678) = 1;
  *((_QWORD *)this + 2340) = 0LL;
  *((_QWORD *)this + 2341) = 0LL;
  *((_QWORD *)this + 2345) = 0LL;
  *((_QWORD *)this + 2346) = 0LL;
  *((_DWORD *)this + 4694) = 4;
  *((_QWORD *)this + 2348) = (char *)this + 18792;
  *((_QWORD *)this + 2344) = 0LL;
  *((_QWORD *)this + 2366) = 0LL;
  *((_QWORD *)this + 2367) = 0LL;
  *((_QWORD *)this + 2368) = 0LL;
  *((_DWORD *)this + 4738) = 0;
  *((_DWORD *)this + 4739) = -1;
  *((_DWORD *)this + 4740) = 70;
  *((_DWORD *)this + 4742) = 0;
  *((_QWORD *)this + 2372) = 0LL;
  *((_QWORD *)this + 2373) = 0LL;
  *((_WORD *)this + 9496) = 0;
  *((_QWORD *)this + 2375) = 0LL;
  *((_QWORD *)this + 2376) = 0LL;
  *((_DWORD *)this + 4754) = 0;
  *((_DWORD *)this + 4755) = 1;
  *((_DWORD *)this + 4756) = -1;
  v6 = (HANDLE **)((char *)this + 19032);
  *v6 = 0LL;
  DispBrokerClientReference::Assign(v6, 0LL);
  *((_QWORD *)this + 2381) = 0LL;
  *((_QWORD *)this + 2382) = 0LL;
  *((_QWORD *)this + 2383) = 0LL;
  *((_DWORD *)this + 4768) = 0;
  *((_DWORD *)this + 4769) = -1;
  *((_DWORD *)this + 4770) = 1;
  *((_QWORD *)this + 2386) = 0LL;
  *((_QWORD *)this + 2387) = 0LL;
  *((_BYTE *)this + 19104) = 0;
  *((_QWORD *)this + 2391) = 0LL;
  *((_QWORD *)this + 2392) = 0LL;
  *((_QWORD *)this + 2393) = 0LL;
  *((_DWORD *)this + 4788) = 0;
  *((_DWORD *)this + 4789) = -1;
  *((_DWORD *)this + 4790) = 1;
  *((_QWORD *)this + 2396) = 0LL;
  *((_DWORD *)this + 4794) = 0;
  *((_DWORD *)this + 4795) = 1;
  *((_QWORD *)this + 2398) = 0LL;
  *((_QWORD *)this + 2400) = 0LL;
  *((_QWORD *)this + 2401) = 0LL;
  *((_QWORD *)this + 2402) = 0LL;
  *((_DWORD *)this + 4806) = 0;
  *((_DWORD *)this + 4807) = -1;
  *((_DWORD *)this + 4808) = 1;
  *((_QWORD *)this + 2408) = 0LL;
  *((_QWORD *)this + 2409) = 0LL;
  *((_DWORD *)this + 4820) = 0;
  *((_DWORD *)this + 4821) = 62;
  *((_DWORD *)this + 4822) = 67;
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
    v27 = (OUTPUTDUPL_SESSION_MGR *)*((_QWORD *)this + 1);
    if ( v27 )
    {
      OUTPUTDUPL_SESSION_MGR::`scalar deleting destructor'(v27, v25, v26);
    }
    *((_QWORD *)this + 1) = 0LL;
  }
  *((_QWORD *)this + 2324) = (char *)this + 18584;
  *((_QWORD *)this + 2323) = (char *)this + 18584;
  *((_QWORD *)this + 2326) = (char *)this + 18600;
  *((_QWORD *)this + 2325) = (char *)this + 18600;
  *((_QWORD *)this + 2328) = (char *)this + 18616;
  *((_QWORD *)this + 2327) = (char *)this + 18616;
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
    goto LABEL_7;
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
LABEL_7:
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
    v10 = *((_QWORD *)Current + 11);
    v11 = v10;
    if ( v10 && (v20 = *(__int64 (__fastcall **)(_DWORD *))(v10 + 368)) != 0LL && (v21 = v20(v35), v21 < 0) )
    {
      v22 = v21;
      WdLogSingleEntry2(2LL, v2, v21);
      WdLogGlobalForLineNumber = 3454;
      DxgkLogInternalTriageEvent(
        0LL,
        0x40000LL,
        0xFFFFFFFFLL,
        L"Failed to get session TTM support in session 0x%I64x (Status = 0x%I64x).",
        v2,
        v22,
        0LL,
        0LL,
        0LL);
      v57 = 0;
      v11 = v10;
      *((_BYTE *)this + 18497) = 0;
    }
    else
    {
      *((_BYTE *)this + 18497) = v57;
      if ( !v10 )
      {
        goto LABEL_11;
      }
    }
    v23 = *(__int64 (**)(void))(v11 + 352);
    if ( v23 )
    {
      *((_QWORD *)this + 2317) = v23();
    }
    v24 = *(__int64 (**)(void))(v11 + 400);
    if ( v24 )
    {
      *((_QWORD *)this + 2318) = v24();
    }
  }
  else
  {
    *((_BYTE *)this + 18497) = v57;
  }
LABEL_11:
  v12 = DXGPROCESS::GetCurrent();
  *((_QWORD *)this + 2333) = v12;
  *((_DWORD *)v12 + 102) |= 1u;
  CurrentProcess = (void *)PsGetCurrentProcess(v14, v13);
  *((_QWORD *)this + 2332) = CurrentProcess;
  ObfReferenceObject(CurrentProcess);
  if ( *((_QWORD *)DXGGLOBAL::GetGlobal() + 38119) )
  {
    CreateTokenManagerSessionGlobal(v3);
  }
  ProcessServerSilo = (_EJOB *)PsGetProcessServerSilo(*((_QWORD *)this + 2332));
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
    v29 = PsAttachSiloToCurrentThread(HostSilo);
    v30 = RtlQueryRegistryValuesEx(2u, L"GraphicsDrivers", &v50, 0LL, 0LL);
    PsAttachSiloToCurrentThread(v29);
    if ( v30 < 0 || !v33 )
    {
      *((_BYTE *)this + 18503) = 1;
    }
  }
  *((_DWORD *)this + 4684) = 0;
  *((_QWORD *)this + 2343) = 0LL;
  *((_BYTE *)this + 18504) = 1;
  *((_QWORD *)this + 2373) = this;
  EventHandle = 0LL;
  v18 = IoCreateNotificationEvent(0LL, &EventHandle);
  *((_QWORD *)this + 2346) = v18;
  if ( v18 )
  {
    KeSetEvent(v18, 0, 0);
    ObfReferenceObject(*((PVOID *)this + 2346));
    ZwClose(EventHandle);
  }
  else
  {
    WdLogSingleEntry1(6LL, v2);
    WdLogGlobalForLineNumber = 3549;
    DxgkLogInternalTriageEvent(
      0LL,
      262145LL,
      0xFFFFFFFFLL,
      L"Failed to create PnP event object for session 0x%I64x.",
      v2,
      0LL,
      0LL,
      0LL,
      0LL);
  }
  memset(v4, 0, 0x80uLL);
  *((_DWORD *)this + 4814) = 0;
  RtlInitializeBitMap((PRTL_BITMAP)((char *)this + 19240), (PULONG)this + 4814, 2u);
  return this;
}
