/*
 * XREFs of ?GetAppIdFilteredExtensionList@CExtensionList@@UEAAJV?$function@$$A6A_NPEBG@Z@wistd@@PEAPEAUIExtensionList@@@Z
 * Callers:
 *     <none>
 * Callees:
 *     ??$MakeAndInitialize@VCExtensionList@@V1@AEAV?$CCoSimpleArray@V?$ComPtr@UIExtensionListItem@@@WRL@Microsoft@@$0PPPPPPPO@V?$CSimpleArrayStandardCompareHelper@V?$ComPtr@UIExtensionListItem@@@WRL@Microsoft@@@@@@V?$function@$$A6A_NPEBG@Z@wistd@@@Details@WRL@Microsoft@@YAJPEAPEAVCExtensionList@@AEAV?$CCoSimpleArray@V?$ComPtr@UIExtensionListItem@@@WRL@Microsoft@@$0PPPPPPPO@V?$CSimpleArrayStandardCompareHelper@V?$ComPtr@UIExtensionListItem@@@WRL@Microsoft@@@@@@$$QEAV?$function@$$A6A_NPEBG@Z@wistd@@@Z
 *     ??1?$function@$$A6A_NPEBG@Z@wistd@@QEAA@XZ
 *     ?CanCastTo@?$ImplementsHelper@U?$RuntimeClassFlags@$01@WRL@Microsoft@@$00UIObjectArray@@@Details@WRL@Microsoft@@IEAAJAEBU_GUID@@PEAPEAXPEA_N@Z
 *     ?InlineIsEqualGUID@@YAHAEBU_GUID@@0@Z
 *     ?InternalRelease@?$ComPtr@UIProjectCharmSession@@@WRL@Microsoft@@IEAAKXZ
 *     ?InternalRelease@?$ComPtr@VCExtensionList@@@WRL@Microsoft@@IEAAKXZ
 *     ?InternalUnlock@SyncLockShared@Details@Wrappers@WRL@Microsoft@@AEAAXXZ
 *     ?LockShared@SRWLock@Wrappers@WRL@Microsoft@@SA?AVSyncLockShared@Details@234@PEAU_RTL_SRWLOCK@@@Z
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z
 *     _guard_dispatch_icall$thunk$10345483385596137414
 */

__int64 __fastcall CExtensionList::GetAppIdFilteredExtensionList(RTL_SRWLOCK *a1, __int64 a2, RTL_SRWLOCK **a3)
{
  RTL_SRWLOCK *v4; // rdi
  int v6; // eax
  int v7; // ebx
  RTL_SRWLOCK *v8; // rbx
  RTL_SRWLOCK *v9; // r14
  const struct _GUID *v10; // rcx
  const struct _GUID *v11; // rcx
  int CanCastTo; // edi
  GUID *v13; // rdx
  const struct _GUID *v14; // rcx
  const struct _GUID *v15; // rcx
  RTL_SRWLOCK *v17; // [rsp+20h] [rbp-48h] BYREF
  RTL_SRWLOCK *v18[8]; // [rsp+28h] [rbp-40h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+68h] [rbp+0h]

  *a3 = 0LL;
  v17 = 0LL;
  v4 = a1;
  Microsoft::WRL::Wrappers::SRWLock::LockShared(v18, a1 + 15);
  Microsoft::WRL::ComPtr<CExtensionList>::InternalRelease((volatile int **)&v17);
  v6 = Microsoft::WRL::Details::MakeAndInitialize<CExtensionList,CExtensionList,CCoSimpleArray<Microsoft::WRL::ComPtr<IExtensionListItem>,4294967294,CSimpleArrayStandardCompareHelper<Microsoft::WRL::ComPtr<IExtensionListItem>>> &,wistd::function<bool (unsigned short const *)>>(
         &v17,
         (__int64)&v4[4],
         a2);
  v7 = v6;
  if ( v6 < 0 )
  {
    wil::details::in1diag3::Return_Hr(
      retaddr,
      905LL,
      (__int64)"onecore\\shell\\lib\\cul\\extensionpointshelpers.cpp",
      (const char *)(unsigned int)v6);
    Microsoft::WRL::Wrappers::Details::SyncLockShared::InternalUnlock(v18);
    goto LABEL_21;
  }
  Microsoft::WRL::Wrappers::Details::SyncLockShared::InternalUnlock(v18);
  v8 = v17;
  v9 = v17 + 8;
  Microsoft::WRL::ComPtr<IProjectCharmSession>::InternalRelease((__int64 *)&v17[8]);
  v9->Ptr = 0LL;
  if ( InlineIsEqualGUID(&GUID_582cf6d4_faf0_48a9_9bce_56211d58880a, &GUID_00000000_0000_0000_c000_000000000046) )
  {
    v9->Ptr = v4;
    (*((void (__fastcall **)(RTL_SRWLOCK *))v4->Ptr + 1))(v4);
    goto LABEL_12;
  }
  if ( InlineIsEqualGUID(v10, &GUID_d4a2dedc_093c_4f38_8499_10818ff121e2)
    || (++v4, InlineIsEqualGUID(v11, &GUID_582cf6d4_faf0_48a9_9bce_56211d58880a)) )
  {
    v9->Ptr = v4;
    CanCastTo = 0;
  }
  else
  {
    CanCastTo = Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<2>,1,IObjectArray>::CanCastTo(
                  (__int64)&v4[1],
                  v13,
                  v9);
    if ( CanCastTo < 0 )
    {
      goto LABEL_9;
    }
  }
  (*(void (__fastcall **)(PVOID))(*(_QWORD *)v9->Ptr + 8LL))(v9->Ptr);
LABEL_9:
  if ( CanCastTo < 0 )
  {
    wil::details::in1diag3::Return_Hr(
      retaddr,
      907LL,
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
    (*((void (__fastcall **)(RTL_SRWLOCK *))v8->Ptr + 1))(v8);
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
           (__int64)&v8[1],
           &GUID_d4a2dedc_093c_4f38_8499_10818ff121e2,
           (RTL_SRWLOCK *)a3);
    if ( v7 < 0 )
    {
      goto LABEL_18;
    }
  }
  (*((void (__fastcall **)(RTL_SRWLOCK *))(*a3)->Ptr + 1))(*a3);
LABEL_18:
  if ( v7 < 0 )
  {
    wil::details::in1diag3::Return_Hr(
      retaddr,
      908LL,
      (__int64)"onecore\\shell\\lib\\cul\\extensionpointshelpers.cpp",
      (const char *)(unsigned int)v7);
  }
LABEL_21:
  Microsoft::WRL::ComPtr<CExtensionList>::InternalRelease((volatile int **)&v17);
  wistd::function<bool (unsigned short const *)>::~function<bool (unsigned short const *)>(a2);
  return (unsigned int)v7;
}
