/*
 * XREFs of EtwTraceMoveRegion
 * Callers:
 *     <none>
 * Callees:
 *     ?GrepGetRegionPtrData@@YAKPEAVREGION@@KPEAU_RGNDATA@@@Z
 *     ?Win32AllocPoolImpl@@YAPEAX_K0K@Z
 *     GreDeleteFastMutex
 *     McTemplateK0xqnqNR3_EtwWriteTransfer
 */

void __fastcall EtwTraceMoveRegion(__int64 a1, int a2, int a3, struct REGION *a4)
{
  unsigned int RegionPtrData; // eax
  unsigned int v9; // edi
  struct _RGNDATA *v10; // rax
  char *v11; // rbx
  __int64 v12; // r8
  const EVENT_DESCRIPTOR *v13; // rdx

  if ( a4 )
  {
    if ( (*(_QWORD *)&W32kEtwEnabledKeyword & 0x8000000000001000uLL) != 0
      && (unsigned __int8)(byte_1402ADDD8 - 1) > 2u
      && (qword_1402ADDC0 & 0x8000000000001000uLL) != 0
      && (qword_1402ADDC8 & 0x8000000000001000uLL) == qword_1402ADDC8 )
    {
      RegionPtrData = GrepGetRegionPtrData(a4, 0LL, 0LL);
      v9 = RegionPtrData;
      if ( RegionPtrData )
      {
        v10 = (struct _RGNDATA *)Win32AllocPoolImpl(256LL, RegionPtrData, 0x79737355u);
        v11 = (char *)v10;
        if ( v10 )
        {
          if ( (unsigned int)GrepGetRegionPtrData(a4, (const struct REGION_CORE *)v9, v10) )
          {
            if ( a2 )
            {
              if ( (Microsoft_Windows_Win32kEnableBits & 1) != 0 )
              {
                v13 = (const EVENT_DESCRIPTOR *)&DirtyRgnEvent;
                goto LABEL_14;
              }
            }
            else if ( (Microsoft_Windows_Win32kEnableBits & 1) != 0 )
            {
              v13 = (const EVENT_DESCRIPTOR *)&MoveRgnEvent;
LABEL_14:
              McTemplateK0xqnqNR3_EtwWriteTransfer((__int64)(v11 + 16), v13, v12, a1, a3);
            }
          }
          GreDeleteFastMutex(v11);
        }
      }
    }
  }
}
