/*
 * XREFs of EtwTraceDWMGetDirtyRegion
 * Callers:
 *     <none>
 * Callees:
 *     ?GrepGetRegionPtrData@@YAKPEAVREGION@@KPEAU_RGNDATA@@@Z
 *     ?Win32AllocPoolImpl@@YAPEAX_K0K@Z
 *     GreDeleteFastMutex
 *     McTemplateK0xqnqNR3_EtwWriteTransfer
 */

void __fastcall EtwTraceDWMGetDirtyRegion(__int64 a1, int a2, struct REGION *a3)
{
  unsigned int RegionPtrData; // eax
  unsigned int v7; // esi
  struct _RGNDATA *v8; // rax
  char *v9; // rbx
  __int64 v10; // r8
  int v11; // [rsp+20h] [rbp-38h]

  if ( a3 )
  {
    if ( (*(_QWORD *)&W32kEtwEnabledKeyword & 0x8000000000001000uLL) != 0
      && (unsigned __int8)(byte_1402ACDD8 - 1) > 2u
      && (qword_1402ACDC0 & 0x8000000000001000uLL) != 0
      && (qword_1402ACDC8 & 0x8000000000001000uLL) == qword_1402ACDC8 )
    {
      RegionPtrData = GrepGetRegionPtrData(a3, 0LL, 0LL);
      v7 = RegionPtrData;
      if ( RegionPtrData )
      {
        v8 = (struct _RGNDATA *)Win32AllocPoolImpl(256LL, RegionPtrData, 0x79737355u);
        v9 = (char *)v8;
        if ( v8 )
        {
          if ( (unsigned int)GrepGetRegionPtrData(a3, (const struct REGION_CORE *)v7, v8) )
          {
            if ( (Microsoft_Windows_Win32kEnableBits & 1) != 0 )
            {
              v11 = a2;
              McTemplateK0xqnqNR3_EtwWriteTransfer((__int64)(v9 + 16), &DWMGetRgnEvent, v10, a1, v11);
            }
          }
          GreDeleteFastMutex(v9);
        }
      }
    }
  }
}
