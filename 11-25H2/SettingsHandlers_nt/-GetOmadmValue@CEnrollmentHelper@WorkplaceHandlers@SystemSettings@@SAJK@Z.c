/*
 * XREFs of ?GetOmadmValue@CEnrollmentHelper@WorkplaceHandlers@SystemSettings@@SAJK@Z @ 0x180210D00
 * Callers:
 *     ?GetProperty@CEnrollmentProfileSetting@WorkplaceHandlers@SystemSettings@@UEAAJPEAUHSTRING__@@PEAPEAUIInspectable@@@Z @ 0x18020C820 (-GetProperty@CEnrollmentProfileSetting@WorkplaceHandlers@SystemSettings@@UEAAJPEAUHSTRING__@@PEA.c)
 *     ?GetProperty@CAccountEnthusiast@WorkplaceHandlers@SystemSettings@@UEAAJPEAUHSTRING__@@PEAPEAUIInspectable@@@Z @ 0x18020F370 (-GetProperty@CAccountEnthusiast@WorkplaceHandlers@SystemSettings@@UEAAJPEAUHSTRING__@@PEAPEAUIIn.c)
 * Callees:
 *     ?StringCchPrintfW@@YAJPEAG_KPEBGZZ @ 0x180014B30 (-StringCchPrintfW@@YAJPEAG_KPEBGZZ.c)
 *     ?GetResourceStringById@DataModel@SystemSettings@@YAJPEBGPEAPEAUHSTRING__@@@Z @ 0x180033BA0 (-GetResourceStringById@DataModel@SystemSettings@@YAJPEBGPEAPEAUHSTRING__@@@Z.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18004E0B0 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     __security_check_cookie @ 0x18005D880 (__security_check_cookie.c)
 *     memset_0 @ 0x18005E80C (memset_0.c)
 *     ?Release@?$CTSmartObj@PEAGV?$CTSmartPtr_PolicyComplete@VCTContainer_PolicyHeapMem@@@@@@QEAAXXZ @ 0x18020DA4C (-Release@-$CTSmartObj@PEAGV-$CTSmartPtr_PolicyComplete@VCTContainer_PolicyHeapMem@@@@@@QEAAXXZ.c)
 *     ?ConvertISO8601StringToLocalizedString@CEnrollmentHelper@WorkplaceHandlers@SystemSettings@@SAJQEBGPEAPEAG@Z @ 0x180210A8C (-ConvertISO8601StringToLocalizedString@CEnrollmentHelper@WorkplaceHandlers@SystemSettings@@SAJQE.c)
 */

// Hidden C++ exception states: #wind=3
__int64 __fastcall SystemSettings::WorkplaceHandlers::CEnrollmentHelper::GetOmadmValue(int a1)
{
  int AllAcctInfo; // eax
  unsigned int v3; // edi
  __int64 v4; // rdx
  PCWSTR StringRawBuffer; // rax
  int v6; // ebx
  int v7; // ebx
  int v8; // ebx
  wchar_t *v9; // rdi
  HSTRING *v10; // r8
  int ResourceStringById; // eax
  __int64 v12; // rdx
  HSTRING v13; // rcx
  HSTRING *v14; // r8
  HSTRING v15; // rbx
  const unsigned __int16 *v16; // rax
  int v17; // eax
  unsigned __int16 *v18; // rcx
  HSTRING string; // [rsp+20h] [rbp-E0h] BYREF
  unsigned __int16 *v21; // [rsp+28h] [rbp-D8h] BYREF
  UINT32 length; // [rsp+30h] [rbp-D0h] BYREF
  int *v23; // [rsp+38h] [rbp-C8h]
  char v24; // [rsp+40h] [rbp-C0h]
  int v25; // [rsp+50h] [rbp-B0h] BYREF
  _BYTE v26[28]; // [rsp+54h] [rbp-ACh] BYREF
  wchar_t *v27; // [rsp+70h] [rbp-90h]
  wchar_t *v28; // [rsp+E8h] [rbp-18h]
  unsigned __int16 *v29; // [rsp+1C0h] [rbp+C0h]
  unsigned __int16 *v30; // [rsp+1C8h] [rbp+C8h]
  unsigned int v31; // [rsp+1DCh] [rbp+DCh]
  wchar_t Buffer[264]; // [rsp+250h] [rbp+150h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+478h] [rbp+378h]

  memset_0(v26, 0, 0x1FCuLL);
  v25 = 512;
  v21 = 0LL;
  v23 = &v25;
  v24 = 1;
  AllAcctInfo = OmaDmSetNodeValuePresence(48LL, &v25);
  v3 = AllAcctInfo;
  if ( AllAcctInfo >= 0 )
  {
    AllAcctInfo = OmaDmSetNodeValuePresence(45LL, &v25);
    v3 = AllAcctInfo;
    if ( AllAcctInfo < 0 )
    {
      v4 = 195LL;
      goto LABEL_5;
    }
    if ( !SystemSettings::WorkplaceHandlers::CEnrollmentHelper::spAccountEnthusiastSingleton )
    {
      v3 = -2147467261;
      goto LABEL_35;
    }
    StringRawBuffer = WindowsGetStringRawBuffer(
                        *(HSTRING *)(SystemSettings::WorkplaceHandlers::CEnrollmentHelper::spAccountEnthusiastSingleton
                                   + 8),
                        0LL);
    AllAcctInfo = OmaDmGetAllAcctInfo(StringRawBuffer, 1LL, &v25);
    v3 = AllAcctInfo;
    if ( AllAcctInfo < 0 )
    {
      v4 = 202LL;
      goto LABEL_5;
    }
    if ( a1 )
    {
      v6 = a1 - 1;
      if ( v6 )
      {
        v7 = v6 - 1;
        if ( v7 )
        {
          v8 = v7 - 1;
          if ( v8 )
          {
            if ( v8 == 1 )
              v9 = v28;
            else
              v9 = (wchar_t *)&LocaleName;
          }
          else
          {
            v9 = v27;
          }
          goto LABEL_34;
        }
        if ( !v29 )
        {
          v9 = (wchar_t *)L"CorpDeviceManagementNoValue";
LABEL_34:
          SystemSettings::WorkplaceHandlers::CEnrollmentHelper::_value = (HSTRING)SysAllocString((const OLECHAR *)v9);
          v3 = 0;
          goto LABEL_35;
        }
        if ( v31 )
        {
          WindowsDeleteString(0LL);
          string = 0LL;
          ResourceStringById = SystemSettings::DataModel::GetResourceStringById(
                                 (SystemSettings::DataModel *)L"SystemSettings_Workplace_CorpDeviceManagement_SyncFailure",
                                 &string,
                                 v14);
          v3 = ResourceStringById;
          if ( ResourceStringById < 0 )
          {
            v12 = 241LL;
            goto LABEL_23;
          }
        }
        else
        {
          WindowsDeleteString(0LL);
          string = 0LL;
          ResourceStringById = SystemSettings::DataModel::GetResourceStringById(
                                 (SystemSettings::DataModel *)L"SystemSettings_Workplace_CorpDeviceManagement_SyncSuccess",
                                 &string,
                                 v10);
          v3 = ResourceStringById;
          if ( ResourceStringById < 0 )
          {
            v12 = 237LL;
LABEL_23:
            wil::details::in1diag3::Return_Hr(
              retaddr,
              (void *)v12,
              (__int64)"shell\\systemsettingsthreshold\\handlers\\internal\\workplace\\src\\enrollmenthelper.cpp",
              (const char *)(unsigned int)ResourceStringById);
            v13 = string;
            goto LABEL_24;
          }
        }
        length = 0;
        v15 = string;
        v16 = (const unsigned __int16 *)WindowsGetStringRawBuffer(string, &length);
        v17 = StringCchPrintfW(Buffer, 260LL, v16, v31);
        v3 = v17;
        if ( v17 >= 0 )
        {
          v9 = Buffer;
          WindowsDeleteString(v15);
          goto LABEL_34;
        }
        wil::details::in1diag3::Return_Hr(
          retaddr,
          (void *)0xF5,
          (__int64)"shell\\systemsettingsthreshold\\handlers\\internal\\workplace\\src\\enrollmenthelper.cpp",
          (const char *)(unsigned int)v17);
        v13 = v15;
LABEL_24:
        WindowsDeleteString(v13);
        goto LABEL_35;
      }
      v18 = v30;
    }
    else
    {
      v18 = v29;
    }
    v9 = (wchar_t *)L"CorpDeviceManagementNoValue";
    if ( (int)SystemSettings::WorkplaceHandlers::CEnrollmentHelper::ConvertISO8601StringToLocalizedString(v18, &v21) >= 0 )
      v9 = v21;
    goto LABEL_34;
  }
  v4 = 194LL;
LABEL_5:
  wil::details::in1diag3::Return_Hr(
    retaddr,
    (void *)v4,
    (__int64)"shell\\systemsettingsthreshold\\handlers\\internal\\workplace\\src\\enrollmenthelper.cpp",
    (const char *)(unsigned int)AllAcctInfo);
LABEL_35:
  OmaDmFreeAcctInfo(&v25);
  CTSmartObj<unsigned short *,CTSmartPtr_PolicyComplete<CTContainer_PolicyHeapMem>>::Release((void **)&v21);
  return v3;
}
