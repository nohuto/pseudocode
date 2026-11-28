/*
 * XREFs of ?GetContextForView@HostedApplicationExperienceManager@@AEAA?AV?$shared_ptr@UHostedApplicationActivationContext@HostedApplicationExperienceManager@@@std@@PEAUIViewWrapper@ViewManagerInterop@Shell@Internal@Windows@@@Z @ 0x180152C84
 * Callers:
 *     ?HandleViewDestroyed@HostedApplicationExperienceManager@@AEAAJPEAUIViewWrapper@ViewManagerInterop@Shell@Internal@Windows@@@Z @ 0x180153FD4 (-HandleViewDestroyed@HostedApplicationExperienceManager@@AEAAJPEAUIViewWrapper@ViewManagerIntero.c)
 *     ?OnClientWindowReadyForPresentationChanged@HostedApplicationExperienceManager@@AEAAJPEAUIClientWindowState@ViewManagerInterop@Shell@Internal@Windows@@PEAUIClientWindowReadyForPresentationChangedEventArgs@3456@@Z @ 0x180154840 (-OnClientWindowReadyForPresentationChanged@HostedApplicationExperienceManager@@AEAAJPEAUIClientW.c)
 * Callees:
 *     ?_Decref@_Ref_count_base@std@@QEAAXXZ @ 0x1800506B4 (-_Decref@_Ref_count_base@std@@QEAAXXZ.c)
 *     ?SHIsSameObject@@YAHPEAUIUnknown@@0@Z @ 0x1800547E4 (-SHIsSameObject@@YAHPEAUIUnknown@@0@Z.c)
 *     ??0?$shared_ptr@U?$_Task_impl@E@details@Concurrency@@@std@@QEAA@AEBV01@@Z @ 0x1800C2C64 (--0-$shared_ptr@U-$_Task_impl@E@details@Concurrency@@@std@@QEAA@AEBV01@@Z.c)
 */

// Hidden C++ exception states: #wind=1
_QWORD *__fastcall HostedApplicationExperienceManager::GetContextForView(__int64 a1, _QWORD *a2, struct IUnknown *a3)
{
  _QWORD *v6; // rdi
  _QWORD *v7; // r14
  int v8; // r15d
  std::_Ref_count_base *v9; // rcx
  __int64 *v10; // rax
  __int64 v11; // rcx
  char v12; // bl
  __int64 v14; // [rsp+28h] [rbp-50h] BYREF
  std::_Ref_count_base *v15; // [rsp+30h] [rbp-48h]
  __int64 v16; // [rsp+38h] [rbp-40h] BYREF
  std::_Ref_count_base *v17; // [rsp+40h] [rbp-38h]
  _QWORD *v18; // [rsp+88h] [rbp+10h]

  v6 = *(_QWORD **)(a1 + 216);
  v7 = *(_QWORD **)(a1 + 224);
  while ( v6 != v7 )
  {
    v18 = std::shared_ptr<Concurrency::details::_Task_impl<unsigned char>>::shared_ptr<Concurrency::details::_Task_impl<unsigned char>>(
            &v14,
            v6);
    v8 = SHIsSameObject(*(struct IUnknown **)(*v18 + 40LL), a3);
    v9 = (std::_Ref_count_base *)v18[1];
    if ( v9 )
      std::_Ref_count_base::_Decref(v9);
    if ( v8 )
      break;
    v6 += 2;
  }
  if ( v6 == *(_QWORD **)(a1 + 224) )
  {
    v15 = 0LL;
    v10 = &v14;
    v11 = 0LL;
    v12 = 5;
  }
  else
  {
    v10 = std::shared_ptr<Concurrency::details::_Task_impl<unsigned char>>::shared_ptr<Concurrency::details::_Task_impl<unsigned char>>(
            &v16,
            v6);
    v11 = *v10;
    v12 = 6;
  }
  *a2 = v11;
  a2[1] = v10[1];
  *v10 = 0LL;
  v10[1] = 0LL;
  if ( (v12 & 2) != 0 )
  {
    v12 &= ~2u;
    if ( v17 )
      std::_Ref_count_base::_Decref(v17);
  }
  if ( (v12 & 1) != 0 && v15 )
    std::_Ref_count_base::_Decref(v15);
  return a2;
}
