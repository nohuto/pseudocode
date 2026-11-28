/*
 * XREFs of ?IsUsbDrive@CMtPtLocal@@UEAAHXZ @ 0x1805C3B30
 * Callers:
 *     <none>
 * Callees:
 *     ?GetBusType@CMtPtLocal@@AEAAJPEAW4_STORAGE_BUS_TYPE@@@Z @ 0x1805C2CA4 (-GetBusType@CMtPtLocal@@AEAAJPEAW4_STORAGE_BUS_TYPE@@@Z.c)
 */

__int64 __fastcall CMtPtLocal::IsUsbDrive(CMtPtLocal *this)
{
  unsigned int v1; // ebx
  enum _STORAGE_BUS_TYPE v3; // [rsp+38h] [rbp+10h] BYREF

  v1 = 0;
  v3 = BusTypeUnknown;
  if ( (int)CMtPtLocal::GetBusType(this, &v3) >= 0 )
    return v3 == BusTypeUsb;
  return v1;
}
