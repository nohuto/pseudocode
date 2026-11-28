/*
 * XREFs of ?_EnsureDPA@CAutoplayDeviceDataManager@@AEAAJXZ @ 0x18001EC08
 * Callers:
 *     ?GetDeviceData@CAutoplayDeviceDataManager@@QEAAJPEBGPEAPEAVCAutoplayDeviceData@@@Z @ 0x18001EA18 (-GetDeviceData@CAutoplayDeviceDataManager@@QEAAJPEBGPEAPEAVCAutoplayDeviceData@@@Z.c)
 *     ?AddDeviceData@CAutoplayDeviceDataManager@@QEAAJPEBGAEBU_GUID@@PEAPEAVCAutoplayDeviceData@@@Z @ 0x1803AA4AC (-AddDeviceData@CAutoplayDeviceDataManager@@QEAAJPEBGAEBU_GUID@@PEAPEAVCAutoplayDeviceData@@@Z.c)
 *     ?_RemoveDeviceData@CAutoplayDeviceDataManager@@AEAAJPEBG@Z @ 0x1803AA878 (-_RemoveDeviceData@CAutoplayDeviceDataManager@@AEAAJPEBG@Z.c)
 * Callees:
 *     DPA_Create @ 0x18006C158 (DPA_Create.c)
 */

__int64 __fastcall CAutoplayDeviceDataManager::_EnsureDPA(CAutoplayDeviceDataManager *this)
{
  unsigned int v1; // ebx
  HDPA v3; // rax

  v1 = 0;
  if ( !*((_QWORD *)this + 9) )
  {
    v3 = DPA_Create(4);
    *((_QWORD *)this + 9) = v3;
    if ( !v3 )
      return (unsigned int)-2147024882;
  }
  return v1;
}
