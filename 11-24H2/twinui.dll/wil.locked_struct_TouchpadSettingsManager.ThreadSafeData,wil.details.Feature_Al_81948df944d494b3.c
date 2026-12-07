/*
 * XREFs of ??1?$locked_struct@UThreadSafeData@TouchpadSettingsManager@@UFeature_AlwaysEnabled@details@wil@@@wil@@QEAA@XZ
 * Callers:
 *     ??1TouchpadSettingsManager@@UEAA@XZ
 * Callees:
 *     ??1_lambda_c78bc2f149e03ba88b9cb69ac6cd6c97_@@QEAA@XZ
 */

void __fastcall wil::locked_struct<TouchpadSettingsManager::ThreadSafeData,wil::details::Feature_AlwaysEnabled>::~locked_struct<TouchpadSettingsManager::ThreadSafeData,wil::details::Feature_AlwaysEnabled>(
        _lambda_c78bc2f149e03ba88b9cb69ac6cd6c97_ *this)
{
  DeleteCriticalSection((LPCRITICAL_SECTION)((char *)this + 16));
  _lambda_c78bc2f149e03ba88b9cb69ac6cd6c97_::~_lambda_c78bc2f149e03ba88b9cb69ac6cd6c97_(this);
}
