/*
 * XREFs of ??1RoInitializeWrapper@Wrappers@WRL@Microsoft@@QEAA@XZ
 * Callers:
 *     __lambda_6253fb7fa39e306eb5856bbeabd9d57d_::operator()_::_1_::dtor$1
 * Callees:
 *     <none>
 */

void __fastcall Microsoft::WRL::Wrappers::RoInitializeWrapper::~RoInitializeWrapper(
        Microsoft::WRL::Wrappers::RoInitializeWrapper *this)
{
  if ( *(int *)this >= 0 )
  {
    RoUninitialize();
  }
}
