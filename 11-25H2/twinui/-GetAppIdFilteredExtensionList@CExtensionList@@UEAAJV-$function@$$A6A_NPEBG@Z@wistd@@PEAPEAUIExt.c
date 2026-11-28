/*
 * XREFs of ?GetAppIdFilteredExtensionList@CExtensionList@@UEAAJV?$function@$$A6A_NPEBG@Z@wistd@@PEAPEAUIExtensionList@@@Z @ 0x180381300
 * Callers:
 *     <none>
 * Callees:
 *     ?InternalRelease@?$ComPtr@UIProjectCharmSession@@@WRL@Microsoft@@IEAAKXZ @ 0x1800130B8 (-InternalRelease@-$ComPtr@UIProjectCharmSession@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ??1?$function@$$A6A_NPEBG@Z@wistd@@QEAA@XZ @ 0x18001F3D0 (--1-$function@$$A6A_NPEBG@Z@wistd@@QEAA@XZ.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x1800239D4 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?InlineIsEqualGUID@@YAHAEBU_GUID@@0@Z @ 0x18005A7F0 (-InlineIsEqualGUID@@YAHAEBU_GUID@@0@Z.c)
 *     ?LockShared@SRWLock@Wrappers@WRL@Microsoft@@SA?AVSyncLockShared@Details@234@PEAU_RTL_SRWLOCK@@@Z @ 0x1800951E8 (-LockShared@SRWLock@Wrappers@WRL@Microsoft@@SA-AVSyncLockShared@Details@234@PEAU_RTL_SRWLOCK@@@Z.c)
 *     ?CanCastTo@?$ImplementsHelper@U?$RuntimeClassFlags@$01@WRL@Microsoft@@$00UIObjectArray@@@Details@WRL@Microsoft@@IEAAJAEBU_GUID@@PEAPEAXPEA_N@Z @ 0x180096B80 (-CanCastTo@-$ImplementsHelper@U-$RuntimeClassFlags@$01@WRL@Microsoft@@$00UIObjectArray@@@Details.c)
 *     ?InternalUnlock@SyncLockShared@Details@Wrappers@WRL@Microsoft@@AEAAXXZ @ 0x1800AB7D0 (-InternalUnlock@SyncLockShared@Details@Wrappers@WRL@Microsoft@@AEAAXXZ.c)
 *     ?InternalRelease@?$ComPtr@VCExtensionList@@@WRL@Microsoft@@IEAAKXZ @ 0x18010C428 (-InternalRelease@-$ComPtr@VCExtensionList@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ??$MakeAndInitialize@VCExtensionList@@V1@AEAV?$CCoSimpleArray@V?$ComPtr@UIExtensionListItem@@@WRL@Microsoft@@$0PPPPPPPO@V?$CSimpleArrayStandardCompareHelper@V?$ComPtr@UIExtensionListItem@@@WRL@Microsoft@@@@@@V?$function@$$A6A_NPEBG@Z@wistd@@@Details@WRL@Microsoft@@YAJPEAPEAVCExtensionList@@AEAV?$CCoSimpleArray@V?$ComPtr@UIExtensionListItem@@@WRL@Microsoft@@$0PPPPPPPO@V?$CSimpleArrayStandardCompareHelper@V?$ComPtr@UIExtensionListItem@@@WRL@Microsoft@@@@@@$$QEAV?$function@$$A6A_NPEBG@Z@wistd@@@Z @ 0x180380050 (--$MakeAndInitialize@VCExtensionList@@V1@AEAV-$CCoSimpleArray@V-$ComPtr@UIExtensionListItem@@@WR.c)
 *     _guard_dispatch_icall$thunk$10345483385596137414 @ 0x1803C5010 (_guard_dispatch_icall$thunk$10345483385596137414.c)
 */

__int64 __fastcall CExtensionList::GetAppIdFilteredExtensionList(RTL_SRWLOCK *a1, __int64 a2, __int64 **a3)
{
  RTL_SRWLOCK *v4; // rdi
  int v6; // eax
  int v7; // ebx
  __int64 *v8; // rbx
  volatile int *v9; // r14
  const struct _GUID *v10; // rcx
  const struct _GUID *v11; // rcx
  int CanCastTo; // edi
  _DWORD *v13; // rdx
  const struct _GUID *v14; // rcx
  const struct _GUID *v15; // rcx
  __int64 *v17; // [rsp+20h] [rbp-48h] BYREF
  RTL_SRWLOCK *v18[8]; // [rsp+28h] [rbp-40h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+68h] [rbp+0h]

  *a3 = 0LL;
  v17 = 0LL;
  v4 = a1;
  Microsoft::WRL::Wrappers::SRWLock::LockShared(v18, a1 + 15);
  Microsoft::WRL::ComPtr<CExtensionList>::InternalRelease((volatile int **)&v17);
  v6 = Microsoft::WRL::Details::MakeAndInitialize<CExtensionList,CExtensionList,CCoSimpleArray<Microsoft::WRL::ComPtr<IExtensionListItem>,4294967294,CSimpleArrayStandardCompareHelper<Microsoft::WRL::ComPtr<IExtensionListItem>>> &,wistd::function<bool (unsigned short const *)>>(
         (volatile int **)&v17,
         (__int64)&v4[4],
         a2);
  v7 = v6;
  if ( v6 < 0 )
  {
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)0x389,
      (__int64)"onecore\\shell\\lib\\cul\\extensionpointshelpers.cpp",
      (const char *)(unsigned int)v6);
    Microsoft::WRL::Wrappers::Details::SyncLockShared::InternalUnlock(v18);
    goto LABEL_21;
  }
  Microsoft::WRL::Wrappers::Details::SyncLockShared::InternalUnlock(v18);
  v8 = v17;
  v9 = (volatile int *)(v17 + 8);
  Microsoft::WRL::ComPtr<IProjectCharmSession>::InternalRelease(v17 + 8);
  *(_QWORD *)v9 = 0LL;
  if ( InlineIsEqualGUID(&GUID_582cf6d4_faf0_48a9_9bce_56211d58880a, &GUID_00000000_0000_0000_c000_000000000046) )
  {
    *(_QWORD *)v9 = v4;
    (*((void (__fastcall **)(RTL_SRWLOCK *))v4->Ptr + 1))(v4);
    goto LABEL_12;
  }
  if ( InlineIsEqualGUID(v10, &GUID_d4a2dedc_093c_4f38_8499_10818ff121e2)
    || (++v4, InlineIsEqualGUID(v11, &GUID_582cf6d4_faf0_48a9_9bce_56211d58880a)) )
  {
    *(_QWORD *)v9 = v4;
    CanCastTo = 0;
  }
  else
  {
    CanCastTo = Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<2>,1,IObjectArray>::CanCastTo(
                  (__int64)&v4[1],
                  v13,
                  v9);
    if ( CanCastTo < 0 )
      goto LABEL_9;
  }
  (*(void (__fastcall **)(_QWORD))(**(_QWORD **)v9 + 8LL))(*(_QWORD *)v9);
LABEL_9:
  if ( CanCastTo < 0 )
  {
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)0x38B,
      (__int64)"onecore\\shell\\lib\\cul\\extensionpointshelpers.cpp",
      (const char *)(unsigned int)CanCastTo);
    v7 = CanCastTo;
    goto LABEL_21;
  }
LABEL_12:
  *a3 = 0LL;
  if ( InlineIsEqualGUID(&GUID_d4a2dedc_093c_4f38_8499_10818ff121e2, &GUID_00000000_0000_0000_c000_000000000046) )
  {
    *a3 = v8;
    (*(void (__fastcall **)(__int64 *))(*v8 + 8))(v8);
    v7 = 0;
    goto LABEL_21;
  }
  if ( InlineIsEqualGUID(v14, &GUID_d4a2dedc_093c_4f38_8499_10818ff121e2)
    || (++v8, InlineIsEqualGUID(v15, &GUID_582cf6d4_faf0_48a9_9bce_56211d58880a)) )
  {
    *a3 = v8;
    v7 = 0;
  }
  else
  {
    v7 = Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<2>,1,IObjectArray>::CanCastTo(
           (__int64)(v8 + 1),
           &GUID_d4a2dedc_093c_4f38_8499_10818ff121e2,
           a3);
    if ( v7 < 0 )
      goto LABEL_18;
  }
  (*(void (__fastcall **)(__int64 *))(**a3 + 8))(*a3);
LABEL_18:
  if ( v7 < 0 )
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)0x38C,
      (__int64)"onecore\\shell\\lib\\cul\\extensionpointshelpers.cpp",
      (const char *)(unsigned int)v7);
LABEL_21:
  Microsoft::WRL::ComPtr<CExtensionList>::InternalRelease((volatile int **)&v17);
  wistd::function<bool (unsigned short const *)>::~function<bool (unsigned short const *)>(a2);
  return (unsigned int)v7;
}
