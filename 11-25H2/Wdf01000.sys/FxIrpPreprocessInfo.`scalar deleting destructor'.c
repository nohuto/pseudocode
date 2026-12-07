/*
 * XREFs of ??_GFxIrpPreprocessInfo@@QEAAPEAXI@Z
 * Callers:
 *     ??1FxDevice@@UEAA@XZ
 *     ??1WDFCXDEVICE_INIT@@QEAA@XZ
 *     ??1WDFDEVICE_INIT@@QEAA@XZ
 * Callees:
 *     ??3FxStump@@SAXPEAX@Z
 *     ??_I@YAXPEAX_K1P6AX0@Z@Z
 */

FxIrpPreprocessInfo *__fastcall FxIrpPreprocessInfo::`scalar deleting destructor'(FxIrpPreprocessInfo *this)
{
  `vector destructor iterator'(
    (char *)this->Dispatch,
    0x18uLL,
    0x1CuLL,
    (void (__fastcall *)(void *))FxIrpPreprocessInfo::Info::~Info);
  FxStump::operator delete(this);
  return this;
}
