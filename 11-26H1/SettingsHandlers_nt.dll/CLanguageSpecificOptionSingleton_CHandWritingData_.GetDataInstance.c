/*
 * XREFs of ?GetDataInstance@?$CLanguageSpecificOptionSingleton@VCHandWritingData@@@@QEAAJPEBGPEAV?$shared_ptr@VCHandWritingData@@@std@@@Z
 * Callers:
 *     ?SetProperty@CLanguageHandWritingCHStoCHTConversion@DataModel@SystemSettings@@UEAAJPEAUHSTRING__@@PEAUIInspectable@@@Z
 *     ?SetProperty@CLanguageHandWritingNoOptionsAvailable@DataModel@SystemSettings@@UEAAJPEAUHSTRING__@@PEAUIInspectable@@@Z
 * Callees:
 *     ??4?$shared_ptr@U?$_Task_impl@V?$cloud_store_data@UMultiTaskOthers@MultiTasking@Settings@Data@Windows@@@wil@@@details@Concurrency@@@std@@QEAAAEAV01@$$QEAV01@@Z
 *     ??4?$shared_ptr@VCHandWritingData@@@std@@QEAAAEAV01@AEBV01@@Z
 *     ?_Decref@_Ref_count_base@std@@QEAAXXZ
 *     ?EnsureDataInstanceIsUpToDate@?$CLanguageSpecificOptionSingleton@VCHandWritingData@@@@AEAAJPEBG@Z
 */

__int64 __fastcall CLanguageSpecificOptionSingleton<CHandWritingData>::GetDataInstance(
        __int64 a1,
        __int64 a2,
        _QWORD *a3)
{
  int IsUpToDate; // ebx
  __int128 v8; // [rsp+20h] [rbp-18h] BYREF

  v8 = 0LL;
  std::shared_ptr<Concurrency::details::_Task_impl<wil::cloud_store_data<Windows::Data::Settings::MultiTasking::MultiTaskOthers>>>::operator=(
    a3,
    (__int64 *)&v8);
  if ( *((_QWORD *)&v8 + 1) )
  {
    std::_Ref_count_base::_Decref(*((std::_Ref_count_base **)&v8 + 1));
  }
  IsUpToDate = CLanguageSpecificOptionSingleton<CHandWritingData>::EnsureDataInstanceIsUpToDate(a1, a2);
  if ( IsUpToDate >= 0 )
  {
    std::shared_ptr<CHandWritingData>::operator=(a3, (_QWORD *)(a1 + 248));
  }
  return (unsigned int)IsUpToDate;
}
