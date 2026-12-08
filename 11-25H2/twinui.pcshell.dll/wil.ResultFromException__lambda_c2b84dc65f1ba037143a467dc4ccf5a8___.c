/*
 * XREFs of wil::ResultFromException__lambda_c2b84dc65f1ba037143a467dc4ccf5a8___
 * Callers:
 *     ?OnViewEvent@TouchKeyboardExperienceManager@@AEAAJPEAUIViewWrapper@ViewManagerInterop@Shell@Internal@Windows@@PEAUIViewEventArgs@3456@@Z
 * Callees:
 *     ??4?$shared_ptr@UKBViewInfo@@@std@@QEAAAEAV01@$$QEAV01@@Z
 *     ?_Decref@_Ref_count_base@std@@QEAAXXZ
 */

__int64 __fastcall wil::ResultFromException__lambda_c2b84dc65f1ba037143a467dc4ccf5a8___(__int64 *a1)
{
  HSTRING_HEADER *v1; // rdi
  __int64 v2; // rbx
  HSTRING_HEADER *v3; // rsi
  std::_Ref_count_base *v4; // rcx

  v1 = *(HSTRING_HEADER **)a1[1];
  v2 = *a1;
  v3 = *(HSTRING_HEADER **)(*a1 + 432);
  while ( 1 )
  {
    v1 = (HSTRING_HEADER *)((char *)v1 + 16);
    if ( v1 == v3 )
    {
      break;
    }
    std::shared_ptr<KBViewInfo>::operator=((HSTRING_HEADER *)((char *)v1 - 16), v1);
  }
  v4 = *(std::_Ref_count_base **)(*(_QWORD *)(v2 + 432) - 8LL);
  if ( v4 )
  {
    std::_Ref_count_base::_Decref(v4);
  }
  *(_QWORD *)(v2 + 432) -= 16LL;
  return 0LL;
}
