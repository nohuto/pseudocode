/*
 * XREFs of ??1?$CTaskWrapper@V_lambda_d7330908e70fd781f0f6eb575a895759_@@@ComTaskPool@Internal@Windows@@UEAA@XZ
 * Callers:
 *     ??_E?$CTaskWrapper@V_lambda_3312e07f40c135b5f718fa7dd6b2d482_@@@ComTaskPool@Internal@Windows@@UEAAPEAXI@Z
 *     ??_E?$CTaskWrapper@V_lambda_d7330908e70fd781f0f6eb575a895759_@@@ComTaskPool@Internal@Windows@@UEAAPEAXI@Z
 * Callees:
 *     ?_Tidy_deallocate@?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@AEAAXXZ
 */

void __fastcall Windows::Internal::ComTaskPool::CTaskWrapper<_lambda_d7330908e70fd781f0f6eb575a895759_>::~CTaskWrapper<_lambda_d7330908e70fd781f0f6eb575a895759_>(
        __int64 a1)
{
  std::wstring::_Tidy_deallocate((void **)(a1 + 24));
  *(_DWORD *)(a1 + 12) = -1073741823;
}
