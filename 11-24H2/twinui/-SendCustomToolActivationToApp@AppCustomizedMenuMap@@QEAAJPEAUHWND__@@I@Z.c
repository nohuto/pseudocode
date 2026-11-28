/*
 * XREFs of ?SendCustomToolActivationToApp@AppCustomizedMenuMap@@QEAAJPEAUHWND__@@I@Z @ 0x180243AE4
 * Callers:
 *     ?_ProcessClickDismissMenuEvent@InputDialMenuStateModel@@AEAAJXZ @ 0x180238028 (-_ProcessClickDismissMenuEvent@InputDialMenuStateModel@@AEAAJXZ.c)
 * Callees:
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x1800239C4 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ??1?$unique_any_t@V?$unique_storage@U?$resource_policy@PEAU_RTL_SRWLOCK@@P6AXPEAU1@@Z$1?ReleaseSRWLockShared@@YAX0@ZU?$integral_constant@_K$00@wistd@@PEAU1@PEAU1@$0A@$$T@details@wil@@@details@wil@@@wil@@QEAA@XZ @ 0x18008CA08 (--1-$unique_any_t@V-$unique_storage@U-$resource_policy@PEAU_RTL_SRWLOCK@@P6AXPEAU1@@Z$1-ReleaseS.c)
 *     ?_GetAppInfoForForegroundApp@AppCustomizedMenuMap@@AEAA?AV?$_Tree_iterator@V?$_Tree_val@U?$_Tree_simple_types@U?$pair@QEAUHWND__@@UInputDialCustomizedAppToolsInfo@@@std@@@std@@@std@@@std@@PEAUHWND__@@@Z @ 0x1800D4644 (-_GetAppInfoForForegroundApp@AppCustomizedMenuMap@@AEAA-AV-$_Tree_iterator@V-$_Tree_val@U-$_Tree.c)
 *     ??1?$vector@V?$shared_ptr@UViewInfoAuto@@@std@@V?$allocator@V?$shared_ptr@UViewInfoAuto@@@std@@@2@@std@@QEAA@XZ @ 0x1800DA6A0 (--1-$vector@V-$shared_ptr@UViewInfoAuto@@@std@@V-$allocator@V-$shared_ptr@UViewInfoAuto@@@std@@@.c)
 *     ??0?$vector@V?$shared_ptr@VMenuSection@@@std@@V?$allocator@V?$shared_ptr@VMenuSection@@@std@@@2@@std@@QEAA@AEBV01@@Z @ 0x180101444 (--0-$vector@V-$shared_ptr@VMenuSection@@@std@@V-$allocator@V-$shared_ptr@VMenuSection@@@std@@@2@.c)
 *     ?GetAppId@AppCustomizedMenuMap@@QEAA?AV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@XZ @ 0x1801077D8 (-GetAppId@AppCustomizedMenuMap@@QEAA-AV-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@s.c)
 *     ??0SRWSharedLock@@QEAA@AEAVsrwlock@wil@@@Z @ 0x180107AB8 (--0SRWSharedLock@@QEAA@AEAVsrwlock@wil@@@Z.c)
 *     ?Invoke@MenuSection@@QEAAJIV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@@Z @ 0x1802428CC (-Invoke@MenuSection@@QEAAJIV-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@@Z.c)
 *     ?_GetSectionAndItemIndexFromViewIndex@AppCustomizedMenuMap@@AEAA_NAEBV?$vector@V?$shared_ptr@VMenuSection@@@std@@V?$allocator@V?$shared_ptr@VMenuSection@@@std@@@2@@std@@IPEAI1@Z @ 0x1802455E8 (-_GetSectionAndItemIndexFromViewIndex@AppCustomizedMenuMap@@AEAA_NAEBV-$vector@V-$shared_ptr@VMe.c)
 */

// Hidden C++ exception states: #wind=2
__int64 __fastcall AppCustomizedMenuMap::SendCustomToolActivationToApp(RTL_SRWLOCK *this, __int64 a2, int a3)
{
  int v6; // ecx
  __int64 v7; // rbx
  __int64 v8; // rdi
  volatile signed __int32 *AppId; // rax
  int v10; // eax
  unsigned int v11; // ebx
  PVOID v13; // [rsp+30h] [rbp-50h] BYREF
  RTL_SRWLOCK *v14; // [rsp+38h] [rbp-48h] BYREF
  _QWORD v15[3]; // [rsp+40h] [rbp-40h] BYREF
  char v16[40]; // [rsp+58h] [rbp-28h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+98h] [rbp+18h]
  unsigned int v18; // [rsp+A0h] [rbp+20h] BYREF
  int v19; // [rsp+B8h] [rbp+38h] BYREF

  v18 = 0;
  v19 = 0;
  SRWSharedLock::SRWSharedLock((SRWSharedLock *)&v14, this);
  AppCustomizedMenuMap::_GetAppInfoForForegroundApp((__int64)this, (__int64)&v13, a2);
  if ( v13 == this[1].Ptr )
    goto LABEL_6;
  std::vector<std::shared_ptr<MenuSection>>::vector<std::shared_ptr<MenuSection>>(v15, (__int64)v13 + 40);
  if ( !(unsigned __int8)AppCustomizedMenuMap::_GetSectionAndItemIndexFromViewIndex(
                           v6,
                           (unsigned int)v15,
                           a3,
                           (unsigned int)&v18,
                           (__int64)&v19)
    || (v7 = 2LL * v18,
        v8 = *(_QWORD *)(v15[0] + 16LL * v18),
        AppId = (volatile signed __int32 *)AppCustomizedMenuMap::GetAppId(this, (__int64)v16),
        v10 = MenuSection::Invoke(
                v8,
                *(_DWORD *)(*(_QWORD *)(*(_QWORD *)(v15[0] + 8 * v7) + 8LL) + 168LL * (unsigned int)v19),
                AppId),
        v11 = v10,
        v10 >= 0) )
  {
    std::vector<std::shared_ptr<ViewInfoAuto>>::~vector<std::shared_ptr<ViewInfoAuto>>(v15);
LABEL_6:
    v11 = 0;
    goto LABEL_7;
  }
  wil::details::in1diag3::Return_Hr(
    retaddr,
    (void *)0x47C,
    (__int64)"shell\\twinui\\inputdial\\experiencemanager\\inputdialcustomizedappstate.cpp",
    (const char *)(unsigned int)v10);
  std::vector<std::shared_ptr<ViewInfoAuto>>::~vector<std::shared_ptr<ViewInfoAuto>>(v15);
LABEL_7:
  wil::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<_RTL_SRWLOCK *,void (*)(_RTL_SRWLOCK *),&void ReleaseSRWLockShared(_RTL_SRWLOCK *),wistd::integral_constant<unsigned __int64,1>,_RTL_SRWLOCK *,_RTL_SRWLOCK *,0,std::nullptr_t>>>::~unique_any_t<wil::details::unique_storage<wil::details::resource_policy<_RTL_SRWLOCK *,void (*)(_RTL_SRWLOCK *),&void ReleaseSRWLockShared(_RTL_SRWLOCK *),wistd::integral_constant<unsigned __int64,1>,_RTL_SRWLOCK *,_RTL_SRWLOCK *,0,std::nullptr_t>>>(&v14);
  return v11;
}
