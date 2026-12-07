/*
 * XREFs of AVrfpSnapDllImports
 * Callers:
 *     AVrfpDllLoadNotificationInternal
 * Callees:
 *     DbgPrint
 *     LdrControlFlowGuardEnforced
 *     LdrpPrepareImportAddressTableForSnap
 *     memset$thunk$772440563353939046
 *     RtlpGuardGrantSuppressedCallAccess
 *     RtlpGuardIsSuppressedAddress
 *     ZwProtectVirtualMemory
 */

int __fastcall AVrfpSnapDllImports(__int64 a1)
{
  int result; // eax
  void **v3; // rbx
  ULONG_PTR v4; // rax
  __int64 v5; // r13
  __int64 *v6; // rdi
  __int64 *v7; // rax
  int v8; // r12d
  _QWORD *v9; // r14
  __int64 *v10; // rdi
  _QWORD *v11; // rax
  _QWORD *v12; // r15
  __int64 v13; // r13
  _QWORD *v14; // rsi
  void *v15; // rbp
  void *v16; // rax
  _QWORD *v17; // [rsp+30h] [rbp-128h]
  __int64 *v18; // [rsp+38h] [rbp-120h]
  _BYTE v19[56]; // [rsp+40h] [rbp-118h] BYREF
  __int64 v20; // [rsp+78h] [rbp-E0h]
  PVOID BaseAddress; // [rsp+B0h] [rbp-A8h] BYREF
  ULONG_PTR RegionSize[3]; // [rsp+B8h] [rbp-A0h] BYREF
  ULONG NewProtection; // [rsp+D0h] [rbp-88h]
  ULONG OldProtection; // [rsp+168h] [rbp+10h] BYREF
  __int64 v26; // [rsp+170h] [rbp+18h]
  __int64 *v27; // [rsp+178h] [rbp+20h]

  OldProtection = 0;
  if ( !AVrfpEnabled )
  {
    return -1073741790;
  }
  memset_thunk_772440563353939046(v19, 0, 0xD0uLL);
  v20 = a1;
  result = LdrpPrepareImportAddressTableForSnap((__int64)v19);
  if ( result >= 0 )
  {
    v3 = (void **)BaseAddress;
    if ( BaseAddress )
    {
      v4 = RegionSize[0] >> 3;
      if ( (unsigned int)(RegionSize[0] >> 3) )
      {
        v5 = (unsigned int)v4;
        v26 = (unsigned int)v4;
        do
        {
          if ( *v3 )
          {
            v6 = (__int64 *)AVrfpVerifierProvidersList;
            if ( (__int64 *)AVrfpVerifierProvidersList != &AVrfpVerifierProvidersList )
            {
              do
              {
                v7 = v6;
                v8 = 0;
                v6 = (__int64 *)*v6;
                v27 = v7;
                v18 = v6;
                v9 = (_QWORD *)v7[5];
                v17 = v9;
                if ( *v9 )
                {
                  v10 = v27;
                  v11 = (_QWORD *)v7[5];
                  do
                  {
                    v12 = (_QWORD *)v11[3];
                    LODWORD(v13) = 0;
                    if ( *v12 )
                    {
                      v14 = (_QWORD *)v11[3];
                      do
                      {
                        v15 = *v3;
                        if ( *v3 == (void *)v14[1] )
                        {
                          if ( LdrControlFlowGuardEnforced() && RtlpGuardIsSuppressedAddress(v15) == 1 )
                          {
                            RtlpGuardGrantSuppressedCallAccess((__int64)v15, 1u);
                          }
                          v16 = (void *)v14[2];
                          if ( !v16 )
                          {
                            DbgPrint("AVRF: internal error: New thunk for %s is null. \n", (const char *)*v14);
                            __debugbreak();
                          }
                          *v3 = v16;
                          if ( (AVrfpDebug & 1) != 0 )
                          {
                            DbgPrint(
                              "AVRF: Snapped (%ws: %s) with (%ws: %p). \n",
                              *(_QWORD *)(a1 + 96),
                              *v14,
                              v10[3],
                              v14[2]);
                          }
                        }
                        v13 = (unsigned int)(v13 + 1);
                        v14 = &v12[3 * v13];
                      }
                      while ( *v14 );
                      v9 = v17;
                    }
                    v11 = &v9[4 * (unsigned int)++v8];
                  }
                  while ( *v11 );
                  v6 = v18;
                }
              }
              while ( v6 != &AVrfpVerifierProvidersList );
              v5 = v26;
            }
          }
          ++v3;
          v26 = --v5;
        }
        while ( v5 );
      }
      return ZwProtectVirtualMemory(
               (HANDLE)0xFFFFFFFFFFFFFFFFLL,
               &BaseAddress,
               RegionSize,
               NewProtection,
               &OldProtection);
    }
    else
    {
      return 0;
    }
  }
  return result;
}
