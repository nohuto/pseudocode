/*
 * XREFs of ?GetContextForId@HostedApplicationExperienceManager@@AEAA?AV?$shared_ptr@UHostedApplicationActivationContext@HostedApplicationExperienceManager@@@std@@K@Z @ 0x180152B8C
 * Callers:
 *     ?GetCoreApplicationForContextId@HostedApplicationExperienceManager@@UEAAJIPEAPEAUIInspectable@@@Z @ 0x180152DA0 (-GetCoreApplicationForContextId@HostedApplicationExperienceManager@@UEAAJIPEAPEAUIInspectable@@@.c)
 *     ?HandleViewCreated@HostedApplicationExperienceManager@@AEAAJPEAUIViewWrapper@ViewManagerInterop@Shell@Internal@Windows@@PEAUIViewEventArgs@3456@@Z @ 0x180153678 (-HandleViewCreated@HostedApplicationExperienceManager@@AEAAJPEAUIViewWrapper@ViewManagerInterop@.c)
 *     ?_ResetActivationTimeoutPolicy@HostedApplicationExperienceManager@@AEAAJI@Z @ 0x180156A1C (-_ResetActivationTimeoutPolicy@HostedApplicationExperienceManager@@AEAAJI@Z.c)
 *     ?_StartActivationTimeoutPolicy@HostedApplicationExperienceManager@@AEAAJIPEAUIViewWrapper@ViewManagerInterop@Shell@Internal@Windows@@@Z @ 0x180156B54 (-_StartActivationTimeoutPolicy@HostedApplicationExperienceManager@@AEAAJIPEAUIViewWrapper@ViewMa.c)
 * Callees:
 *     ?_Decref@_Ref_count_base@std@@QEAAXXZ @ 0x1800506B4 (-_Decref@_Ref_count_base@std@@QEAAXXZ.c)
 *     ??0?$shared_ptr@U?$_Task_impl@E@details@Concurrency@@@std@@QEAA@AEBV01@@Z @ 0x1800C2C64 (--0-$shared_ptr@U-$_Task_impl@E@details@Concurrency@@@std@@QEAA@AEBV01@@Z.c)
 */

_QWORD *__fastcall HostedApplicationExperienceManager::GetContextForId(__int64 a1, _QWORD *a2, int a3)
{
  _QWORD *v4; // rbp
  _QWORD *i; // rbx
  int **v8; // rax
  int v9; // r14d
  std::_Ref_count_base *v10; // rcx
  __int64 *v11; // rax
  __int64 v12; // rcx
  char v13; // bl
  __int64 v14; // rcx
  char v16; // [rsp+20h] [rbp-38h] BYREF
  std::_Ref_count_base *v17; // [rsp+28h] [rbp-30h]
  __int64 v18; // [rsp+30h] [rbp-28h] BYREF
  std::_Ref_count_base *v19; // [rsp+38h] [rbp-20h]

  v4 = *(_QWORD **)(a1 + 224);
  for ( i = *(_QWORD **)(a1 + 216); i != v4; i += 2 )
  {
    v8 = (int **)std::shared_ptr<Concurrency::details::_Task_impl<unsigned char>>::shared_ptr<Concurrency::details::_Task_impl<unsigned char>>(
                   &v18,
                   i);
    v9 = **v8;
    v10 = (std::_Ref_count_base *)v8[1];
    if ( v10 )
      std::_Ref_count_base::_Decref(v10);
    if ( v9 == a3 )
      break;
  }
  if ( i == *(_QWORD **)(a1 + 224) )
  {
    v17 = 0LL;
    v11 = (__int64 *)&v16;
    v12 = 0LL;
    v13 = 1;
  }
  else
  {
    v11 = std::shared_ptr<Concurrency::details::_Task_impl<unsigned char>>::shared_ptr<Concurrency::details::_Task_impl<unsigned char>>(
            &v18,
            i);
    v13 = 2;
    v12 = *v11;
  }
  *v11 = 0LL;
  *a2 = v12;
  v14 = v11[1];
  v11[1] = 0LL;
  a2[1] = v14;
  if ( (v13 & 2) != 0 )
  {
    v13 &= ~2u;
    if ( v19 )
      std::_Ref_count_base::_Decref(v19);
  }
  if ( (v13 & 1) != 0 && v17 )
    std::_Ref_count_base::_Decref(v17);
  return a2;
}
