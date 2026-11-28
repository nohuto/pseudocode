/*
 * XREFs of ??1?$CCoSimpleArray@UHotkeyRegistration@CImmersiveWindowMessageService@@$0PPPPPPPO@V?$CSimpleArrayStandardCompareHelper@UHotkeyRegistration@CImmersiveWindowMessageService@@@@@@QEAA@XZ @ 0x1800BC6C8
 * Callers:
 *     _CImmersiveWindowMessageService::CImmersiveWindowMessageService_::_1_::dtor$3 @ 0x1803B5F84 (_CImmersiveWindowMessageService--CImmersiveWindowMessageService_--_1_--dtor$3.c)
 * Callees:
 *     <none>
 */

void __fastcall CCoSimpleArray<CImmersiveWindowMessageService::HotkeyRegistration,4294967294,CSimpleArrayStandardCompareHelper<CImmersiveWindowMessageService::HotkeyRegistration>>::~CCoSimpleArray<CImmersiveWindowMessageService::HotkeyRegistration,4294967294,CSimpleArrayStandardCompareHelper<CImmersiveWindowMessageService::HotkeyRegistration>>(
        __int64 a1)
{
  void *v2; // rcx

  v2 = *(void **)a1;
  if ( v2 )
  {
    CoTaskMemFree(v2);
    *(_QWORD *)a1 = 0LL;
  }
  *(_QWORD *)(a1 + 8) = 0LL;
  *(_QWORD *)(a1 + 24) = 0LL;
}
