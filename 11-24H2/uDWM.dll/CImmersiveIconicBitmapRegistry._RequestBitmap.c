/*
 * XREFs of ?_RequestBitmap@CImmersiveIconicBitmapRegistry@@AEAAJPEAVCImmersiveIconicResource@1@W4IconicRepresentationType@@W4DEVICE_SCALE_FACTOR@@_N@Z
 * Callers:
 *     ?_RegisterIconicRepresentation@CImmersiveIconicBitmapRegistry@@AEAAJPEAVCImmersiveIconicResource@1@PEAUHWND__@@HW4DEVICE_SCALE_FACTOR@@_NPEAW4IconicRepresentationType@@4@Z
 * Callees:
 *     ?GetImmersiveIconContainerSize@CImmersiveIconicBitmapRegistry@@SAHW4DEVICE_SCALE_FACTOR@@W4IconicRepresentationType@@@Z
 *     McTemplateU0qp_EtwEventWriteTransfer
 */

__int64 __fastcall CImmersiveIconicBitmapRegistry::_RequestBitmap(__int64 a1, _QWORD *a2, int a3, int a4)
{
  unsigned __int16 ImmersiveIconContainerSize; // ax
  HWND v7; // rcx

  *((_BYTE *)a2 + 40) = 1;
  ImmersiveIconContainerSize = CImmersiveIconicBitmapRegistry::GetImmersiveIconContainerSize(a4, a3);
  v7 = *(HWND *)(a1 + 80);
  if ( v7 )
  {
    PostMessageW(v7, 0x323u, *a2, ImmersiveIconContainerSize | (unsigned __int64)(ImmersiveIconContainerSize << 16));
  }
  if ( (Microsoft_Windows_Dwm_UdwmEnableBits & 1) != 0 )
  {
    McTemplateU0qp_EtwEventWriteTransfer((__int64)v7, &UdwmManageIconicThumbnail_Info, 3LL, *a2);
  }
  return 0LL;
}
