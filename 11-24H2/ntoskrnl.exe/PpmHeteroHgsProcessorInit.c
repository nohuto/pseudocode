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
  __int64 v12; // rax
  __int16 v13; // dx
  int v14; // eax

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
          v13 = 8 * (v10 + 2);
        }
        else
        {
          v12 = *(_QWORD *)&KeNumberProcessorsGroup0[1];
          v13 = ((PpmHeteroHgsCapabilityBits * *(_WORD *)(v12 + 4) + 15) & 0xFFF8)
              + v10 * ((PpmHeteroHgsCapabilityBits * *(_WORD *)(v12 + 4) + 7) & 0xFFF8);
        }
        *(_WORD *)(a1 + 35402) = v13;
      }
      v14 = PpmHeteroInitializeFeedbackClass((_QWORD *)a1);
      if ( v14 < 0 )
      {
        KeBugCheckEx(0xA0u, 0x201uLL, v14, 0LL, 0LL);
      }
    }
  }
}
