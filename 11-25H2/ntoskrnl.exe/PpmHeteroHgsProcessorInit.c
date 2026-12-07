/*
 * XREFs of PpmHeteroHgsProcessorInit
 * Callers:
 *     PoInitializePrcb
 *     PpmCheckProcessorInit
 * Callees:
 *     __security_check_cookie
 *     KeBugCheckEx
 *     PpmHeteroAmdProcessorInit
 *     PpmHeteroHgsProcessorThreadFeedbackInit
 *     PpmHeteroInitializeFeedbackClass
 *     PpmHeteroIntelProcessorInit
 */

void __fastcall PpmHeteroHgsProcessorInit(__int64 a1, char a2)
{
  char v4; // al
  unsigned int v10; // edx
  bool v11; // zf
  __int16 v12; // dx
  int v13; // eax

  if ( PpmHeteroHgsEnabled || a2 )
  {
    v4 = *(_BYTE *)(a1 + 141);
    if ( v4 == 2 )
    {
      PpmHeteroIntelProcessorInit(a1);
    }
    else
    {
      if ( v4 != 1 )
      {
        return;
      }
      PpmHeteroAmdProcessorInit(a1);
    }
    if ( !a2 )
    {
      PpmHeteroHgsProcessorThreadFeedbackInit();
      if ( PpmHeteroHgsVendor == 2 )
      {
        _RAX = 6LL;
        __asm { cpuid }
        v10 = WORD1(_RDX);
        v11 = PpmHeteroHgsThreadEnabled == 0;
        *(_WORD *)(a1 + 35406) = v10;
        if ( v11 )
        {
          v12 = 8 * (v10 + 2);
        }
        else
        {
          v12 = ((PpmHeteroHgsCapabilityBits * *(_WORD *)(PpmHeteroCapability + 4) + 15) & 0xFFF8)
              + v10 * ((PpmHeteroHgsCapabilityBits * *(_WORD *)(PpmHeteroCapability + 4) + 7) & 0xFFF8);
        }
        *(_WORD *)(a1 + 35402) = v12;
      }
      v13 = PpmHeteroInitializeFeedbackClass((_QWORD *)a1);
      if ( v13 < 0 )
      {
        KeBugCheckEx(0xA0u, 0x201uLL, v13, 0LL, 0LL);
      }
    }
  }
}
