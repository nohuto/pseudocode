/*
 * XREFs of ??1?$locked_struct@UThreadSafeData@TouchpadSettingsManager@@UFeature_AlwaysEnabled@details@wil@@@wil@@QEAA@XZ @ 0x1803603C4
 * Callers:
 *     ??1TouchpadSettingsManager@@UEAA@XZ @ 0x1803603F0 (--1TouchpadSettingsManager@@UEAA@XZ.c)
 * Callees:
 *     <none>
 */

void __fastcall wil::locked_struct<TouchpadSettingsManager::ThreadSafeData,wil::details::Feature_AlwaysEnabled>::~locked_struct<TouchpadSettingsManager::ThreadSafeData,wil::details::Feature_AlwaysEnabled>(
        _lambda_c78bc2f149e03ba88b9cb69ac6cd6c97_ *this)
{
  DeleteCriticalSection((LPCRITICAL_SECTION)((char *)this + 16));
  _lambda_c78bc2f149e03ba88b9cb69ac6cd6c97_::~_lambda_c78bc2f149e03ba88b9cb69ac6cd6c97_(this);
}
