/*
 * XREFs of MiApplyDynamicFixupsToKernelAndHal
 * Callers:
 *     MiPrepareScpFixupsForNtAndHal
 * Callees:
 *     __security_check_cookie
 *     memset_0
 *     RtlCopyKernelScpUnwindInfo
 *     RtlImageNtHeaderEx
 *     RtlInitializeKscpCfgFunctions
 *     RtlLookupImageSectionByName
 *     RtlPerformRetpolineRelocationsOnImageEx
 *     RtlUpdateImportRelocationsInImage
 *     VslpEnterIumSecureMode
 */

int __fastcall MiApplyDynamicFixupsToKernelAndHal(__int64 a1)
{
  __int64 (__fastcall *v2)(unsigned __int64); // r12
  __int64 v3; // rcx
  unsigned int v4; // ebx
  int result; // eax
  _IMAGE_NT_HEADERS64 *v6; // rsi
  const char *v7; // rax
  __int64 v8; // rdi
  int v9; // ecx
  unsigned int v10; // r15d
  __int64 v11; // rbx
  const char *v12; // rax
  unsigned int *v13; // r9
  unsigned int v14; // r8d
  int v15; // ecx
  __int64 *v16; // rbx
  unsigned int i; // edi
  unsigned int v18; // [rsp+28h] [rbp-91h]
  PIMAGE_NT_HEADERS OutHeaders; // [rsp+50h] [rbp-69h] BYREF
  __int64 v20; // [rsp+58h] [rbp-61h]
  __int64 v21; // [rsp+60h] [rbp-59h] BYREF
  __int64 v22; // [rsp+68h] [rbp-51h] BYREF
  _BYTE v23[8]; // [rsp+70h] [rbp-49h] BYREF
  __int64 v24; // [rsp+78h] [rbp-41h]

  v2 = 0LL;
  v3 = *(_QWORD *)(a1 + 16);
  v20 = v3;
  if ( (MiFlags & 0x4000) == 0 )
  {
    result = RtlCopyKernelScpUnwindInfo(*(char **)(v3 + 48), *(_QWORD *)(v3 + 48), (unsigned int *)Base, (__int64)Base);
    if ( result < 0 )
    {
      return result;
    }
    goto LABEL_7;
  }
  v4 = ((unsigned __int64)KiSpeculationFeatures >> 41) & 1 | 2;
  if ( (KiFeatureSettings & 0x20000) != 0 )
  {
    v4 = ((unsigned __int64)KiSpeculationFeatures >> 41) & 1;
  }
  if ( !v4 )
  {
LABEL_7:
    if ( (KiSpeculationFeatures & 0x20000000000LL) == 0 )
    {
      goto LABEL_13;
    }
    OutHeaders = 0LL;
    v2 = MiIsBootImageTargetFullyRetpolined;
    RtlImageNtHeaderEx(1u, *(PVOID *)(v20 + 48), 0LL, &OutHeaders);
    v6 = OutHeaders;
    v7 = RtlLookupImageSectionByName(OutHeaders, "INITKDBG");
    v8 = 0LL;
    v9 = *((_DWORD *)v7 + 3);
    v10 = 1;
    LODWORD(v21) = *((_DWORD *)v7 + 2);
    LODWORD(v22) = v9;
    while ( !(_DWORD)v8 )
    {
      v11 = *(&v20 + v8);
      v12 = RtlLookupImageSectionByName(v6, "MINIEX");
      v13 = (unsigned int *)Base;
      v14 = *(_DWORD *)(v11 + 64);
      v15 = *((_DWORD *)v12 + 3);
      *((_DWORD *)&v21 + v10) = *((_DWORD *)v12 + 2);
      *(_DWORD *)&v23[4 * v10 - 8] = v15;
      result = RtlPerformRetpolineRelocationsOnImageEx(
                 *(char **)(v11 + 48),
                 *(_QWORD *)(v11 + 48),
                 v14,
                 (__int64)v13,
                 v13 + 1,
                 v18,
                 (__int64)&v22,
                 (__int64)&v21,
                 v10 + 1);
      if ( result < 0 )
      {
        goto LABEL_21;
      }
      v10 = 0;
      v8 = 1LL;
    }
    result = RtlInitializeKscpCfgFunctions(Base, dword_140E2D9BC << 12);
    if ( result >= 0 )
    {
LABEL_13:
      if ( (KiFeatureSettings & 0x20000) == 0 )
      {
        v16 = *(__int64 **)(a1 + 16);
        for ( i = 0; i < 2; ++i )
        {
          result = RtlUpdateImportRelocationsInImage(
                     (char *)v16[6],
                     v16[6],
                     *((_DWORD *)v16 + 16),
                     (__int64)v2,
                     (__int64)Base,
                     (unsigned int *)Base + 1,
                     1,
                     (KiSpeculationFeatures & 0x20000000000LL) == 0);
          if ( result < 0 )
          {
            if ( result != -1073741637 )
            {
              goto LABEL_21;
            }
          }
          else
          {
            *((_DWORD *)v16 + 26) |= 0x80u;
          }
          v16 = (__int64 *)*v16;
        }
      }
      result = 0;
    }
    goto LABEL_21;
  }
  memset_0(v23, 0, 0x68uLL);
  v24 = v4;
  result = VslpEnterIumSecureMode(2u, 223, 0, (__int64)v23);
LABEL_21:
  dword_140E2D9C8 = result;
  return result;
}
