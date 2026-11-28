/*
 * XREFs of ??R_lambda_abcfa8050b798a20973d67904e75218d_@@QEAA@XZ @ 0x1801EB6E8
 * Callers:
 *     ?Run@?$functor_wrapper_other@AEAV_lambda_5400b2a6e754d6603f9183d69694afe6_@@V?$task@V?$cloud_store_data@UMultiTaskDesktop@MultiTasking@Settings@Data@Windows@@@wil@@@Concurrency@@@details@wil@@UEAAJXZ @ 0x1801EC140 (-Run@-$functor_wrapper_other@AEAV_lambda_5400b2a6e754d6603f9183d69694afe6_@@V-$task@V-$cloud_sto.c)
 * Callees:
 *     __security_check_cookie @ 0x18000CA10 (__security_check_cookie.c)
 *     ??0_lambda_c86cb25bdc39214cf78eec981cdcbdc4_@@QEAA@AEBV0@@Z @ 0x180057FC0 (--0_lambda_c86cb25bdc39214cf78eec981cdcbdc4_@@QEAA@AEBV0@@Z.c)
 *     ??0?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@QEAA@AEBV01@@Z @ 0x180058464 (--0-$basic_string@DU-$char_traits@D@std@@V-$allocator@D@2@@std@@QEAA@AEBV01@@Z.c)
 *     ??0validated_data_reference@cloud_store@wil@@QEAA@$$QEAU012@@Z @ 0x180059D8C (--0validated_data_reference@cloud_store@wil@@QEAA@$$QEAU012@@Z.c)
 *     ??1_lambda_c86cb25bdc39214cf78eec981cdcbdc4_@@QEAA@XZ @ 0x180059DF0 (--1_lambda_c86cb25bdc39214cf78eec981cdcbdc4_@@QEAA@XZ.c)
 *     ??1validated_data_reference@cloud_store@wil@@QEAA@XZ @ 0x18005AFC0 (--1validated_data_reference@cloud_store@wil@@QEAA@XZ.c)
 *     ??$?0V_lambda_0129554fc0a3e0f717a5f55c516ddcc7_@@@?$task@V?$cloud_store_data@UMultiTaskDesktop@MultiTasking@Settings@Data@Windows@@@wil@@@Concurrency@@QEAA@V_lambda_0129554fc0a3e0f717a5f55c516ddcc7_@@@Z @ 0x1801E8CF0 (--$-0V_lambda_0129554fc0a3e0f717a5f55c516ddcc7_@@@-$task@V-$cloud_store_data@UMultiTaskDesktop@M.c)
 *     ??$validate_cloud_store_data_reference@UMultiTaskDesktop@MultiTasking@Settings@Data@Windows@@@cloud_store@wil@@CA?AUvalidated_data_reference@01@PEBU?$ItemReference@UMultiTaskDesktop@MultiTasking@Settings@Data@Windows@@@Platform@Data@Windows@@@Z @ 0x1801EB03C (--$validate_cloud_store_data_reference@UMultiTaskDesktop@MultiTasking@Settings@Data@Windows@@@cl.c)
 */

_QWORD *__fastcall _lambda_abcfa8050b798a20973d67904e75218d_::operator()(__int64 a1, _QWORD *a2)
{
  int *v4; // rbx
  __int64 v5; // rdi
  int v7; // [rsp+4Ah] [rbp-B6h]
  __int16 v8; // [rsp+4Eh] [rbp-B2h]
  _QWORD v9[3]; // [rsp+50h] [rbp-B0h] BYREF
  __int16 v10; // [rsp+68h] [rbp-98h]
  int v11; // [rsp+6Ah] [rbp-96h]
  __int16 v12; // [rsp+6Eh] [rbp-92h]
  char v13; // [rsp+70h] [rbp-90h]
  _BYTE v14[184]; // [rsp+78h] [rbp-88h] BYREF
  _QWORD v15[2]; // [rsp+130h] [rbp+30h] BYREF
  int v16; // [rsp+140h] [rbp+40h]
  __int64 v17; // [rsp+148h] [rbp+48h]
  __int64 v18; // [rsp+150h] [rbp+50h]
  _QWORD v19[12]; // [rsp+158h] [rbp+58h] BYREF
  int v20; // [rsp+1B8h] [rbp+B8h]
  _QWORD v21[4]; // [rsp+1C0h] [rbp+C0h] BYREF
  _QWORD v22[12]; // [rsp+1E0h] [rbp+E0h] BYREF
  _UNKNOWN *retaddr; // [rsp+268h] [rbp+168h]

  wil::cloud_store::validate_cloud_store_data_reference<Windows::Data::Settings::MultiTasking::MultiTaskDesktop>(
    v22,
    **(_QWORD **)(a1 + 48));
  v4 = *(int **)(a1 + 40);
  v5 = *(_QWORD *)(a1 + 56);
  v15[0] = *(_QWORD *)a1;
  v15[1] = *(_QWORD *)(a1 + 8);
  *(_QWORD *)a1 = 0LL;
  *(_QWORD *)(a1 + 8) = 0LL;
  v16 = *(_DWORD *)(a1 + 16);
  v17 = *(_QWORD *)(a1 + 24);
  v18 = *(_QWORD *)(a1 + 32);
  *(_QWORD *)(a1 + 24) = 0LL;
  *(_QWORD *)(a1 + 32) = 0LL;
  wil::cloud_store::validated_data_reference::validated_data_reference(v19, (__int64)v22);
  v20 = *v4;
  std::string::string(v21, v5);
  v9[0] = retaddr;
  v9[1] = "onecoreuap\\internal\\sdk\\inc\\wil\\clouddata.h";
  v9[2] = "LoadAsync";
  v10 = 1319;
  v11 = v7;
  v12 = v8;
  v13 = 0;
  _lambda_c86cb25bdc39214cf78eec981cdcbdc4_::_lambda_c86cb25bdc39214cf78eec981cdcbdc4_(
    (_lambda_c86cb25bdc39214cf78eec981cdcbdc4_ *)v14,
    (const struct _lambda_c86cb25bdc39214cf78eec981cdcbdc4_ *)v15);
  Concurrency::task<wil::cloud_store_data<Windows::Data::Settings::MultiTasking::MultiTaskDesktop>>::task<wil::cloud_store_data<Windows::Data::Settings::MultiTasking::MultiTaskDesktop>>(
    a2,
    (__int64)v9);
  _lambda_c86cb25bdc39214cf78eec981cdcbdc4_::~_lambda_c86cb25bdc39214cf78eec981cdcbdc4_((_lambda_c86cb25bdc39214cf78eec981cdcbdc4_ *)v15);
  wil::cloud_store::validated_data_reference::~validated_data_reference((wil::cloud_store::validated_data_reference *)v22);
  return a2;
}
