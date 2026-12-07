/*
 * XREFs of HvlGetSystemPasidCapabilities
 * Callers:
 *     HvlpInitializeSvmIommuSupport
 * Callees:
 *     __security_check_cookie
 *     HvcallInitiateHypercall
 *     HviGetHardwareFeatures
 *     HviGetHypervisorFeatures
 *     HviGetHypervisorVendorAndMaxFunction
 *     HvlpAcquireHypercallPage
 *     HvlpGetRegister128
 *     HvlpReleaseHypercallPage
 */

void __fastcall HvlGetSystemPasidCapabilities(__int64 a1)
{
  char v2; // cl
  int v3; // eax
  _QWORD *v4; // rbx
  _QWORD *v5; // rax
  __int64 v6; // r8
  __int64 v7; // rdx
  _DWORD *v8; // rsi
  _QWORD v9[3]; // [rsp+20h] [rbp-E8h] BYREF
  __int64 v10; // [rsp+38h] [rbp-D0h]
  _QWORD v11[4]; // [rsp+40h] [rbp-C8h] BYREF
  __int64 v12; // [rsp+60h] [rbp-A8h]
  __int128 v13; // [rsp+68h] [rbp-A0h] BYREF
  __int128 v14; // [rsp+78h] [rbp-90h] BYREF
  __int128 v15; // [rsp+88h] [rbp-80h] BYREF
  __int128 v16; // [rsp+98h] [rbp-70h] BYREF
  _BYTE v17[32]; // [rsp+A8h] [rbp-60h] BYREF
  _BYTE v18[2064]; // [rsp+C8h] [rbp-40h] BYREF

  v11[3] = 0LL;
  *(_OWORD *)a1 = 0LL;
  *(_DWORD *)(a1 + 16) = 0;
  LODWORD(v12) = 0;
  v10 = 0LL;
  LODWORD(v11[0]) = 0;
  v16 = 0LL;
  v14 = 0LL;
  v15 = 0LL;
  *(_OWORD *)&v11[1] = 0LL;
  *(_OWORD *)&v9[1] = 0LL;
  v13 = 0LL;
  if ( (HvlpRootFlags & 1) != 0 && (HvlEnlightenments & 0x80u) != 0 )
  {
    HviGetHypervisorFeatures(&v14);
    if ( (HIDWORD(v14) & 0x10000) != 0 )
    {
      HviGetHypervisorVendorAndMaxFunction(&v15);
      if ( (unsigned int)v15 >= 0x40000008 )
      {
        HvlpGetRegister128(517, &v13);
        v2 = v13;
        if ( (v13 & 3) != 0 )
        {
          *(_DWORD *)(a1 + 4) = (unsigned int)v13 >> 11;
          if ( (v2 & 2) != 0 )
          {
            *(_DWORD *)a1 |= 4u;
          }
          if ( (v2 & 1) != 0 )
          {
            v3 = DWORD1(v13);
            *(_DWORD *)a1 |= 1u;
            *(_DWORD *)(a1 + 8) = v3;
          }
          if ( (HvlpFlags & 2) != 0 )
          {
            HviGetHardwareFeatures((__int64)&v16);
            if ( (v16 & 0x80u) == 0LL )
            {
              *(_DWORD *)a1 |= 2u;
            }
            v4 = HvlpAcquireHypercallPage((__int64)&v11[1], 1, (__int64)v17, 16LL, v9[1], v9[2], v10);
            v5 = HvlpAcquireHypercallPage((__int64)&v9[1], 2, (__int64)v18, 1032LL);
            v6 = v11[0];
            v7 = v12;
            *(_OWORD *)v4 = 0LL;
            *(_DWORD *)v4 = 11;
            v8 = v5;
            if ( !(unsigned __int16)HvcallInitiateHypercall(123LL, v7, v6) )
            {
              *(_DWORD *)(a1 + 12) = *v8;
              *(_DWORD *)(a1 + 16) = v8[1];
            }
            HvlpReleaseHypercallPage((unsigned int *)&v9[1]);
            HvlpReleaseHypercallPage((unsigned int *)&v11[1]);
          }
        }
      }
    }
  }
}
