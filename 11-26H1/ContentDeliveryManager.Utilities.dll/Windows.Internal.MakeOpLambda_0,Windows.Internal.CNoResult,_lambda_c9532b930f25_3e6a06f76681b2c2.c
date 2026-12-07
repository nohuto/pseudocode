/*
 * XREFs of ??$MakeOpLambda@$0A@VCNoResult@Internal@Windows@@V_lambda_c9532b930f253e78667049fecbd894a6_@@$$V@Internal@Windows@@YAPEAV?$AsyncCallbackBase@VCNoResult@Internal@Windows@@@01@$$QEAV_lambda_c9532b930f253e78667049fecbd894a6_@@@Z
 * Callers:
 *     ?AddThumbnailToCacheAsync@ThumbnailCacheHelper@ContentManagement@@UEAAJPEAUHSTRING__@@IPEAPEAUIAsyncAction@Foundation@Windows@@@Z
 * Callees:
 *     ??2@YAPEAX_KAEBUnothrow_t@std@@@Z
 *     ??_L@YAXPEAX_K1P6AX0@Z2@Z
 */

// Hidden C++ exception states: #wind=3
char *__fastcall Windows::Internal::MakeOpLambda<0,Windows::Internal::CNoResult,_lambda_c9532b930f253e78667049fecbd894a6_,>(
        __int64 a1)
{
  char *v2; // rax
  char *v3; // rbx

  v2 = (char *)operator new(0x30uLL, (const struct std::nothrow_t *)&std::nothrow);
  v3 = v2;
  if ( !v2 )
  {
    return 0LL;
  }
  *(_QWORD *)v2 = &Windows::Internal::AsyncCallbackBase<Windows::Internal::CMarshaledInterfaceResult<Windows::Foundation::Collections::IVectorView<Windows::Services::TargetedContent::Internal::TargetedContentTriggerInternal *>>>::`vftable';
  *((_QWORD *)v2 + 1) = *(_QWORD *)a1;
  *(_QWORD *)a1 = 0LL;
  v2[16] = 0;
  *(_BYTE *)(a1 + 8) = 1;
  *((_DWORD *)v2 + 6) = *(_DWORD *)(a1 + 16);
  *(_QWORD *)v2 = &Windows::Internal::COperationLambdaVar<0,_lambda_c9532b930f253e78667049fecbd894a6_,Windows::Internal::CNoResult,>::`vftable';
  *((_DWORD *)v2 + 8) = 0;
  `eh vector constructor iterator'(v2 + 40, 8LL, 1, (void (__fastcall *)(char *))Microsoft::WRL::AgileRef::AgileRef);
  *((_DWORD *)v3 + 8) = 0;
  return v3;
}
