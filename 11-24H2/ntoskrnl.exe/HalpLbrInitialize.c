/*
 * XREFs of HalpLbrInitialize
 * Callers:
 *     HalpInitializeProfiling
 * Callees:
 *     __security_check_cookie
 *     HalpGetCpuInfo
 *     HalpIsHvPresent
 *     HalpLbrInitializeIntel
 *     HviGetHypervisorFeatures
 */

char HalpLbrInitialize()
{
  unsigned __int8 v10; // [rsp+20h] [rbp-20h] BYREF
  unsigned __int8 v11; // [rsp+21h] [rbp-1Fh] BYREF
  char v12[6]; // [rsp+22h] [rbp-1Eh] BYREF
  __int128 v13; // [rsp+28h] [rbp-18h] BYREF

  LOBYTE(_RAX) = HalpFeatureBits;
  v12[0] = 0;
  v11 = 0;
  v10 = 0;
  HalpLbrIsInitialized = 0;
  v13 = 0LL;
  if ( (HalpFeatureBits & 1) != 0 )
  {
    if ( !HalpIsHvPresent() || (LOBYTE(_RAX) = HviGetHypervisorFeatures(&v13), (HIDWORD(v13) & 0x4000000) != 0) )
    {
      LOBYTE(_RAX) = HalpGetCpuInfo(v12, 0LL, &v11, &v10);
      if ( (_BYTE)_RAX )
      {
        LOBYTE(_RAX) = v10;
        if ( v10 == 2 )
        {
          LOBYTE(_RAX) = HalpLbrInitializeIntel(v12[0], v11);
          if ( (_BYTE)_RAX )
          {
            goto LABEL_13;
          }
        }
        else if ( v10 == 1 )
        {
          _RAX = 0x80000000LL;
          __asm { cpuid }
          if ( (unsigned int)_RAX >= 0x80000022 )
          {
            _RAX = 2147483682LL;
            __asm { cpuid }
            if ( ((unsigned __int8)_RAX & 2) != 0 )
            {
              HalpLbrType = 3;
              HalpLbrStackSize = ((unsigned int)_RBX >> 4) & 0x3F;
              if ( HalpLbrStackSize )
              {
                HalpLbrMostSignificantFromAddrBit = 62;
                HalpLbrMostSignificantToAddrBit = 60;
LABEL_13:
                HalpLbrIsInitialized = 1;
                off_140E00BE8[0] = (__int64 (__fastcall *)())HalpLbrCaptureStack;
                off_140E00BF0[0] = (__int64 (__fastcall *)())HalpLbrClearStack;
                off_140E00BF8[0] = (__int64 (__fastcall *)())HalpLbrConfigureRecording;
                off_140E00C00[0] = (__int64 (__fastcall *)())HalpLbrGetInformation;
                off_140E00C08[0] = (__int64 (__fastcall *)())HalpLbrResumeRecording;
                off_140E00C10[0] = (__int64 (__fastcall *)())HalpLbrStartRecording;
                _RAX = HalpLbrStopRecording;
                off_140E00C18[0] = (__int64 (__fastcall *)())HalpLbrStopRecording;
              }
            }
          }
        }
      }
    }
  }
  return (char)_RAX;
}
