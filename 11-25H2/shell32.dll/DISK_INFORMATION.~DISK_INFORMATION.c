/*
 * XREFs of ??1DISK_INFORMATION@@QEAA@XZ
 * Callers:
 *     __DoesVolumeMatchImage_::_1_::dtor$1
 * Callees:
 *     <none>
 */

void __fastcall DISK_INFORMATION::~DISK_INFORMATION(DISK_INFORMATION *this)
{
  CoTaskMemFree(*(LPVOID *)&this->DiskType);
}
