/*
 * XREFs of ??0?$cloud_store_data@URadialControllerSettings@Input@Data@Windows@@@wil@@QEAA@$$QEAV01@@Z @ 0x18020F7DC
 * Callers:
 *     ??$_LogWorkItemAndInvokeUserLambda@V?$function@$$A6AEV?$cloud_store_data@URadialControllerSettings@Input@Data@Windows@@@wil@@@Z@std@@V?$cloud_store_data@URadialControllerSettings@Input@Data@Windows@@@wil@@@?$_ContinuationTaskHandle@V?$cloud_store_data@URadialControllerSettings@Input@Data@Windows@@@wil@@XV?$function@$$A6AXV?$cloud_store_data@URadialControllerSettings@Input@Data@Windows@@@wil@@@Z@std@@U?$integral_constant@_N$0A@@4@U_TypeSelectorNoAsync@details@Concurrency@@@?$task@V?$cloud_store_data@URadialControllerSettings@Input@Data@Windows@@@wil@@@Concurrency@@QEBAE$$QEAV?$function@$$A6AEV?$cloud_store_data@URadialControllerSettings@Input@Data@Windows@@@wil@@@Z@std@@$$QEAV?$cloud_store_data@URadialControllerSettings@Input@Data@Windows@@@wil@@@Z @ 0x18020BB28 (--$_LogWorkItemAndInvokeUserLambda@V-$function@$$A6AEV-$cloud_store_data@URadialControllerSettin.c)
 *     ??$invoke@AEAV_lambda_d37e74677d620b695e4cc511192acbc7_@@V?$cloud_store_data@URadialControllerSettings@Input@Data@Windows@@@wil@@$$V@std@@YAEAEAV_lambda_d37e74677d620b695e4cc511192acbc7_@@$$QEAV?$cloud_store_data@URadialControllerSettings@Input@Data@Windows@@@wil@@@Z @ 0x18020E00C (--$invoke@AEAV_lambda_d37e74677d620b695e4cc511192acbc7_@@V-$cloud_store_data@URadialControllerSe.c)
 *     ??0_lambda_f84fb04c7c7dffe12c28f87308c7b26e_@@QEAA@$$QEAV0@@Z @ 0x18020F26C (--0_lambda_f84fb04c7c7dffe12c28f87308c7b26e_@@QEAA@$$QEAV0@@Z.c)
 * Callees:
 *     ??0RadialControllerSettings@Input@Data@Windows@@QEAA@$$QEAU0123@@Z @ 0x18020FCBC (--0RadialControllerSettings@Input@Data@Windows@@QEAA@$$QEAU0123@@Z.c)
 */

__int64 __fastcall wil::cloud_store_data<Windows::Data::Input::RadialControllerSettings>::cloud_store_data<Windows::Data::Input::RadialControllerSettings>(
        __int64 a1,
        __int64 a2)
{
  __int64 v4; // rax

  Windows::Data::Input::RadialControllerSettings::RadialControllerSettings();
  *(_QWORD *)(a1 + 120) = *(_QWORD *)(a2 + 120);
  v4 = *(_QWORD *)(a2 + 128);
  *(_QWORD *)(a2 + 128) = 0LL;
  *(_QWORD *)(a1 + 128) = v4;
  *(_BYTE *)(a1 + 136) = *(_BYTE *)(a2 + 136);
  *(_BYTE *)(a1 + 137) = *(_BYTE *)(a2 + 137);
  *(_DWORD *)(a1 + 140) = *(_DWORD *)(a2 + 140);
  *(_BYTE *)(a1 + 144) = *(_BYTE *)(a2 + 144);
  return a1;
}
