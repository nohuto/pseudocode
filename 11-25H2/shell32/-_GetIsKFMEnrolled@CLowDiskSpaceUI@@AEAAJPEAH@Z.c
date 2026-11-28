/*
 * XREFs of ?_GetIsKFMEnrolled@CLowDiskSpaceUI@@AEAAJPEAH@Z @ 0x18027D398
 * Callers:
 *     ?_CanShowStorageSenseToast@CLowDiskSpaceUI@@AEAAHW4LOWDISK_STATE@@@Z @ 0x18007DAA8 (-_CanShowStorageSenseToast@CLowDiskSpaceUI@@AEAAHW4LOWDISK_STATE@@@Z.c)
 * Callees:
 *     ??1?$com_ptr_t@UIDataObject@@Uerr_exception_policy@wil@@@wil@@QEAA@XZ @ 0x1800113C0 (--1-$com_ptr_t@UIDataObject@@Uerr_exception_policy@wil@@@wil@@QEAA@XZ.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18003829C (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?CreateReference@HStringReference@Wrappers@WRL@Microsoft@@AEAAXPEBGII@Z @ 0x180096DB0 (-CreateReference@HStringReference@Wrappers@WRL@Microsoft@@AEAAXPEBGII@Z.c)
 *     __security_check_cookie @ 0x180232D10 (__security_check_cookie.c)
 *     ??$WaitForCompletion@PEAU?$IAsyncOperation@W4UserProfileEngagementStatus@UserProfile@System@Internal@Windows@@@Foundation@Windows@@@details@wil@@YAJPEAU?$IAsyncOperation@W4UserProfileEngagementStatus@UserProfile@System@Internal@Windows@@@Foundation@Windows@@W4tagCOWAIT_FLAGS@@KPEA_N@Z @ 0x180272A90 (--$WaitForCompletion@PEAU-$IAsyncOperation@W4UserProfileEngagementStatus@UserProfile@System@Inte.c)
 *     _guard_dispatch_icall$thunk$10345483385596137414 @ 0x18060E010 (_guard_dispatch_icall$thunk$10345483385596137414.c)
 */

// Hidden C++ exception states: #wind=6
__int64 __fastcall CLowDiskSpaceUI::_GetIsKFMEnrolled(CLowDiskSpaceUI *this, int *a2)
{
  int ActivationFactory; // eax
  unsigned int v4; // ebx
  __int64 v5; // rax
  int v6; // eax
  __int64 v7; // rax
  int v8; // eax
  __int64 v9; // rdx
  HSTRING_HEADER hstringHeader; // [rsp+20h] [rbp-50h] BYREF
  __int64 v12; // [rsp+38h] [rbp-38h]
  __int64 (__fastcall ***v13)(_QWORD, GUID *, __int64 *); // [rsp+40h] [rbp-30h] BYREF
  __int64 *v14; // [rsp+48h] [rbp-28h] BYREF
  int v15; // [rsp+50h] [rbp-20h] BYREF
  __int64 *v16; // [rsp+58h] [rbp-18h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+78h] [rbp+8h]

  *a2 = 0;
  v16 = 0LL;
  v12 = 0LL;
  Microsoft::WRL::Wrappers::HStringReference::CreateReference(
    &hstringHeader,
    L"Windows.Internal.System.UserProfile.UserProfileEngagementManager",
    0x41u,
    0x40u);
  ActivationFactory = RoGetActivationFactory(v12, &GUID_7ebbc22b_741b_538a_9067_1176aaec0b09, &v16);
  v4 = ActivationFactory;
  if ( ActivationFactory >= 0 )
  {
    v14 = 0LL;
    v5 = *v16;
    v14 = 0LL;
    v6 = (*(__int64 (__fastcall **)(__int64 *, __int64 **))(v5 + 56))(v16, &v14);
    v4 = v6;
    if ( v6 >= 0 )
    {
      v13 = 0LL;
      v7 = *v14;
      v13 = 0LL;
      v8 = (*(__int64 (__fastcall **)(__int64 *, __int64, _QWORD))(v7 + 56))(v14, 2LL, &v13);
      v4 = v8;
      if ( v8 >= 0 )
      {
        v8 = wil::details::WaitForCompletion<Windows::Foundation::IAsyncOperation<enum Windows::Internal::System::UserProfile::UserProfileEngagementStatus> *>(v13);
        v4 = v8;
        if ( v8 >= 0 )
        {
          v15 = 0;
          v8 = ((__int64 (__fastcall *)(__int64 (__fastcall ***)(_QWORD, GUID *, __int64 *), int *))(*v13)[8])(
                 v13,
                 &v15);
          v4 = v8;
          if ( v8 >= 0 )
          {
            *a2 = v15 == 0;
            wil::com_ptr_t<IDataObject,wil::err_exception_policy>::~com_ptr_t<IDataObject,wil::err_exception_policy>((__int64 *)&v13);
            wil::com_ptr_t<IDataObject,wil::err_exception_policy>::~com_ptr_t<IDataObject,wil::err_exception_policy>((__int64 *)&v14);
            v4 = 0;
            goto LABEL_14;
          }
          v9 = 1937LL;
        }
        else
        {
          v9 = 1934LL;
        }
      }
      else
      {
        v9 = 1933LL;
      }
      wil::details::in1diag3::Return_Hr(
        retaddr,
        (void *)v9,
        (int)"shell\\shell32\\lowdisk.cpp",
        (const char *)(unsigned int)v8);
      wil::com_ptr_t<IDataObject,wil::err_exception_policy>::~com_ptr_t<IDataObject,wil::err_exception_policy>((__int64 *)&v13);
    }
    else
    {
      wil::details::in1diag3::Return_Hr(
        retaddr,
        (void *)0x78A,
        (int)"shell\\shell32\\lowdisk.cpp",
        (const char *)(unsigned int)v6);
    }
    wil::com_ptr_t<IDataObject,wil::err_exception_policy>::~com_ptr_t<IDataObject,wil::err_exception_policy>((__int64 *)&v14);
  }
  else
  {
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)0x788,
      (int)"shell\\shell32\\lowdisk.cpp",
      (const char *)(unsigned int)ActivationFactory);
  }
LABEL_14:
  wil::com_ptr_t<IDataObject,wil::err_exception_policy>::~com_ptr_t<IDataObject,wil::err_exception_policy>((__int64 *)&v16);
  return v4;
}
