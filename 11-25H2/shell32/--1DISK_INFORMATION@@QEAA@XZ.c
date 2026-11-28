/*
 * XREFs of ??1DISK_INFORMATION@@QEAA@XZ @ 0x180231DA8
 * Callers:
 *     __DoesVolumeMatchImage_::_1_::dtor$1 @ 0x1806081A5 (__DoesVolumeMatchImage_--_1_--dtor$1.c)
 * Callees:
 *     <none>
 */

void __fastcall DISK_INFORMATION::~DISK_INFORMATION(DISK_INFORMATION *this)
{
  CoTaskMemFree(*(LPVOID *)&this->DiskType);
}
