/*
 * XREFs of ??1WDFCXDEVICE_INIT@@QEAA@XZ
 * Callers:
 *     ??1WDFDEVICE_INIT@@QEAA@XZ
 * Callees:
 *     ??_GFxIrpPreprocessInfo@@QEAAPEAXI@Z
 */

void __fastcall WDFCXDEVICE_INIT::~WDFCXDEVICE_INIT(WDFCXDEVICE_INIT *this)
{
  FxIrpPreprocessInfo *PreprocessInfo; // rcx

  PreprocessInfo = this->PreprocessInfo;
  if ( PreprocessInfo )
  {
    FxIrpPreprocessInfo::`scalar deleting destructor'(PreprocessInfo);
  }
}
