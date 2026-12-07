/*
 * XREFs of ??1CTableTransferEffect@@UEAA@XZ
 * Callers:
 *     ??_GCTableTransferEffect@@UEAAPEAXI@Z
 * Callees:
 *     ??1CFilterEffect@@MEAA@XZ
 *     ??_I@YAXPEAX_K1P6AX0@Z@Z
 */

void __fastcall CTableTransferEffect::~CTableTransferEffect(CTableTransferEffect *this)
{
  `vector destructor iterator'(
    (char *)this + 184,
    40LL,
    4LL,
    (void (__fastcall *)(char *))DynArrayIA<float,2,0>::~DynArrayIA<float,2,0>);
  CFilterEffect::~CFilterEffect(this);
}
