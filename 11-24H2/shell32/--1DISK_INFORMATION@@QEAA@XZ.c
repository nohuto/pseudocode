/*
 * XREFs of ??1DISK_INFORMATION@@QEAA@XZ @ 0x180235368
 * Callers:
 *     __DoesVolumeMatchImage_::_1_::dtor$1 @ 0x1805F130F (__DoesVolumeMatchImage_--_1_--dtor$1.c)
 * Callees:
 *     <none>
 */

void __fastcall DISK_INFORMATION::~DISK_INFORMATION(DISK_INFORMATION *this)
{
  CoTaskMemFree(*(LPVOID *)&this->DiskType);
}
