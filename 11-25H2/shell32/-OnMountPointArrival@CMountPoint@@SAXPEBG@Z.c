/*
 * XREFs of ?OnMountPointArrival@CMountPoint@@SAXPEBG@Z @ 0x1805CA29C
 * Callers:
 *     ?HandleMountPointLocalEventThreadProc@CMountPoint@@SAKPEAX@Z @ 0x1805C9D10 (-HandleMountPointLocalEventThreadProc@CMountPoint@@SAKPEAX@Z.c)
 *     ?_MountPointAdded@CMountPoint@@CAJPEBG0@Z @ 0x1805CB300 (-_MountPointAdded@CMountPoint@@CAJPEBG0@Z.c)
 * Callees:
 *     ?GetMountPoint@CMountPoint@@SAJPEBGW4AddToDriveLetterCache@@PEAPEAV1@@Z @ 0x18001CA18 (-GetMountPoint@CMountPoint@@SAJPEBGW4AddToDriveLetterCache@@PEAPEAV1@@Z.c)
 *     ?Enter@CCritSecDelayInitBase@@QEAAXXZ @ 0x18001EBC8 (-Enter@CCritSecDelayInitBase@@QEAAXXZ.c)
 *     ?SHSimpleIDListFromFindDataAndFlags@@YAJPEBGPEBU_WIN32_FIND_DATAW@@W4SIMPLE_IDLIST_FLAGS@@PEAPEAU_ITEMIDLIST_ABSOLUTE@@@Z @ 0x1800492B8 (-SHSimpleIDListFromFindDataAndFlags@@YAJPEBGPEBU_WIN32_FIND_DATAW@@W4SIMPLE_IDLIST_FLAGS@@PEAPEA.c)
 *     McGenEventWrite_EventWriteTransfer @ 0x18008BEB8 (McGenEventWrite_EventWriteTransfer.c)
 *     ?reset@?$unique_ptr@U_ITEMID_CHILD@@U?$function_deleter@P6AXPEAX@Z$1?CoTaskMemFree@@YAX0@Z@wil@@@wistd@@QEAAXPEAU_ITEMID_CHILD@@@Z @ 0x180093A44 (-reset@-$unique_ptr@U_ITEMID_CHILD@@U-$function_deleter@P6AXPEAX@Z$1-CoTaskMemFree@@YAX0@Z@wil@@.c)
 *     ?IsDriveLetter@CMountPoint@@SAHPEBG@Z @ 0x1800B4C04 (-IsDriveLetter@CMountPoint@@SAHPEBG@Z.c)
 *     ??1?$out_param_t@V?$unique_ptr@U_ITEMID_CHILD@@U?$function_deleter@P6AXPEAX@Z$1?CoTaskMemFree@@YAX0@Z@wil@@@wistd@@@details@wil@@QEAA@XZ @ 0x180134140 (--1-$out_param_t@V-$unique_ptr@U_ITEMID_CHILD@@U-$function_deleter@P6AXPEAX@Z$1-CoTaskMemFree@@Y.c)
 *     ?DoAutorun@CMountPoint@@SAXPEBGK@Z @ 0x1801DF9D0 (-DoAutorun@CMountPoint@@SAXPEBGK@Z.c)
 *     ?InternalRelease@?$ComPtr@VCMtPtLocal@@@WRL@Microsoft@@IEAAKXZ @ 0x18021608C (-InternalRelease@-$ComPtr@VCMtPtLocal@@@WRL@Microsoft@@IEAAKXZ.c)
 *     __security_check_cookie @ 0x180232D10 (__security_check_cookie.c)
 *     memset_0 @ 0x180234148 (memset_0.c)
 *     ?CDBurn_OnDeviceChange@@YAJHPEBG@Z @ 0x18024C3E4 (-CDBurn_OnDeviceChange@@YAJHPEBG@Z.c)
 *     ?_LocalDriveIsCoveredByNetDrive@CMountPoint@@CA_NPEBGW4AddToDriveLetterCache@@@Z @ 0x1805C92E8 (-_LocalDriveIsCoveredByNetDrive@CMountPoint@@CA_NPEBGW4AddToDriveLetterCache@@@Z.c)
 *     ?RSSetTextValue@CRegSupport@@QEAAHPEBG00K@Z @ 0x1805C9830 (-RSSetTextValue@CRegSupport@@QEAAHPEBG00K@Z.c)
 *     _guard_dispatch_icall$thunk$10345483385596137414 @ 0x18060E010 (_guard_dispatch_icall$thunk$10345483385596137414.c)
 */

// Hidden C++ exception states: #wind=3
void __fastcall CMountPoint::OnMountPointArrival(unsigned __int16 *a1, __int64 a2, __int64 a3)
{
  _RTL_RUN_ONCE *v4; // rax
  __int64 v5; // rcx
  __int64 v6; // rax
  __int64 v7; // rax
  __int64 v8; // rcx
  __int64 v9; // r8
  BOOL IsDriveLetter; // esi
  __int64 v11; // r8
  int DataAndFlags; // ebx
  LONG v13; // ebx
  LPCVOID *p_dwItem2; // [rsp+30h] [rbp-D0h] BYREF
  LPITEMIDLIST v15; // [rsp+38h] [rbp-C8h] BYREF
  char v16; // [rsp+40h] [rbp-C0h]
  LPCVOID dwItem2; // [rsp+48h] [rbp-B8h] BYREF
  struct _WIN32_FIND_DATAW v18; // [rsp+50h] [rbp-B0h] BYREF
  __int16 dwItem1; // [rsp+2A0h] [rbp+1A0h] BYREF
  int dwItem1_2; // [rsp+2A2h] [rbp+1A2h]
  __int16 dwItem1_6; // [rsp+2A6h] [rbp+1A6h]
  int v22; // [rsp+2A8h] [rbp+1A8h]

  if ( (Microsoft_Windows_Shell_CoreEnableBits & 1) != 0 )
    McGenEventWrite_EventWriteTransfer(
      (__int64)a1,
      &Shell32_MountPoint_OnMountPointArrival_Start,
      a3,
      1u,
      (PEVENT_DATA_DESCRIPTOR)&dwItem1);
  v4 = (_RTL_RUN_ONCE *)Global_WindowsStorage_Untyped_MountPoint(a1);
  CCritSecDelayInitBase::Enter(v4 + 7);
  if ( !CMountPoint::IsDriveLetter(a1) )
  {
    v6 = Global_WindowsStorage_Untyped_MountPoint(v5);
    CRegSupport::RSSetTextValue((CRegSupport *)(v6 + 1192), 0LL, a1, &pszStart, 0xFFFFFFFF);
  }
  v7 = Global_WindowsStorage_Untyped_MountPoint(v5);
  LeaveCriticalSection((LPCRITICAL_SECTION)(v7 + 56));
  if ( !CMountPoint::_LocalDriveIsCoveredByNetDrive(a1, 1u) )
  {
    IsDriveLetter = CMountPoint::IsDriveLetter(a1);
    if ( IsDriveLetter )
    {
      dwItem1_6 = 0;
      v22 = 0;
      dwItem1 = 10;
      dwItem1_2 = 26;
      dwItem2 = 0LL;
      p_dwItem2 = &dwItem2;
      v15 = 0LL;
      v16 = 1;
      memset_0(&v18.ftCreationTime, 0, 0x24CuLL);
      v18.dwFileAttributes = 0;
      DataAndFlags = SHSimpleIDListFromFindDataAndFlags((struct IBindCtx *)a1, &v18, v11, &v15);
      wil::details::out_param_t<wistd::unique_ptr<_ITEMID_CHILD,wil::function_deleter<void (*)(void *),&void CoTaskMemFree(void *)>>>::~out_param_t<wistd::unique_ptr<_ITEMID_CHILD,wil::function_deleter<void (*)(void *),&void CoTaskMemFree(void *)>>>((__int64)&p_dwItem2);
      if ( DataAndFlags >= 0 )
        SHChangeNotify(0x4000000, 0, &dwItem1, dwItem2);
      CDBurn_OnDeviceChange(1, a1);
      v13 = 256;
      wistd::unique_ptr<_ITEMID_CHILD,wil::function_deleter<void (*)(void *),&void CoTaskMemFree(void *)>>::reset(
        (void **)&dwItem2,
        0LL);
    }
    else
    {
      v13 = 0x2000;
    }
    SHChangeNotify(v13, 5u, a1, 0LL);
    if ( IsDriveLetter )
    {
      dwItem2 = 0LL;
      Microsoft::WRL::ComPtr<CMtPtLocal>::InternalRelease((CMountPoint **)&dwItem2);
      if ( (int)CMountPoint::GetMountPoint(a1, 1u, (struct CMountPoint **)&dwItem2) >= 0
        && ((*(unsigned int (__fastcall **)(LPCVOID))(*(_QWORD *)dwItem2 + 360LL))(dwItem2)
         || (*(unsigned int (__fastcall **)(LPCVOID))(*(_QWORD *)dwItem2 + 352LL))(dwItem2)
         || (*(unsigned int (__fastcall **)(LPCVOID))(*(_QWORD *)dwItem2 + 472LL))(dwItem2)
         && !(*(unsigned int (__fastcall **)(LPCVOID))(*(_QWORD *)dwItem2 + 368LL))(dwItem2)
         && (!(*(unsigned int (__fastcall **)(LPCVOID))(*(_QWORD *)dwItem2 + 480LL))(dwItem2)
          || (*(unsigned int (__fastcall **)(LPCVOID))(*(_QWORD *)dwItem2 + 488LL))(dwItem2))) )
      {
        CMountPoint::DoAutorun(a1, 2u);
      }
      Microsoft::WRL::ComPtr<CMtPtLocal>::InternalRelease((CMountPoint **)&dwItem2);
    }
    SHChangeNotify(0, 0x3000u, 0LL, 0LL);
  }
  if ( (Microsoft_Windows_Shell_CoreEnableBits & 1) != 0 )
    McGenEventWrite_EventWriteTransfer(
      v8,
      &Shell32_MountPoint_OnMountPointArrival_Stop,
      v9,
      1u,
      (PEVENT_DATA_DESCRIPTOR)&dwItem1);
}
