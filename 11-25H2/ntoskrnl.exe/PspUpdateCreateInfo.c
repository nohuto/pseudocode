/*
 * XREFs of PspUpdateCreateInfo
 * Callers:
 *     NtCreateUserProcess
 *     PspAllocateProcess
 * Callees:
 *     Feature_OutsideInProtection__private_IsEnabledDeviceUsageNoInline
 *     ObCloseHandle
 *     PspIsTamperProtectedProcess
 *     PspPropagateHandle
 */

__int64 __fastcall PspUpdateCreateInfo(int a1, __int64 a2, __int64 a3)
{
  int v5; // edi
  __int64 v6; // rbx
  char PreviousMode; // r14
  __int64 v8; // r15
  int v9; // ecx
  int v10; // ecx
  int v11; // ecx
  bool v12; // cl
  char v13; // cl
  char v14; // al
  char v15; // cl
  HANDLE *v16; // rbx
  __int64 v18[7]; // [rsp+20h] [rbp-38h] BYREF

  v5 = 0;
  v6 = *(_QWORD *)(a2 + 48);
  *(_OWORD *)v18 = 0LL;
  PreviousMode = KeGetCurrentThread()->PreviousMode;
  v8 = 2LL;
  if ( (*(_BYTE *)(a2 + 16) & 2) == 0 )
  {
    goto LABEL_23;
  }
  v9 = a1 - 2;
  if ( !v9 )
  {
    v5 = PspPropagateHandle(PreviousMode, (void **)(a2 + 176), v18);
    if ( v5 >= 0 )
    {
      *(_QWORD *)(v6 + 16) = v18[0];
      goto LABEL_23;
    }
    goto LABEL_22;
  }
  v10 = v9 - 1;
  if ( !v10 )
  {
    *(_WORD *)(v6 + 16) = *(_WORD *)(a2 + 102);
    goto LABEL_23;
  }
  v11 = v10 - 2;
  if ( !v11 )
  {
    v5 = PspPropagateHandle(PreviousMode, (void **)(a2 + 200), v18);
    if ( v5 >= 0 )
    {
      *(_QWORD *)(v6 + 16) = v18[0];
      goto LABEL_23;
    }
LABEL_22:
    v18[0] = 0LL;
    goto LABEL_23;
  }
  if ( v11 == 1 )
  {
    if ( (*(_BYTE *)(a2 + 8) & 0x20) != 0 )
    {
      v5 = PspPropagateHandle(PreviousMode, (void **)(a2 + 176), v18);
      if ( v5 < 0 )
      {
        v18[0] = 0LL;
      }
      else
      {
        v5 = PspPropagateHandle(PreviousMode, (void **)(a2 + 192), &v18[1]);
        if ( v5 < 0 )
        {
          v18[1] = 0LL;
        }
      }
      if ( v5 < 0 )
      {
        goto LABEL_25;
      }
    }
    *(_DWORD *)(v6 + 16) = 0;
    v12 = (*(_BYTE *)(a3 + 1530) & 7) != 0;
    *(_BYTE *)(v6 + 16) = v12;
    *(_BYTE *)(v6 + 16) = v12 | ((*(_BYTE *)(a3 + 1530) & 7) != 1 ? 0 : 0x10);
    if ( (unsigned int)Feature_OutsideInProtection__private_IsEnabledDeviceUsageNoInline() )
    {
      *(_BYTE *)(v6 + 16) ^= (*(_BYTE *)(v6 + 16) ^ (32 * PspIsTamperProtectedProcess(a3))) & 0x20;
    }
    v13 = *(_BYTE *)(v6 + 16) & 0xFD | *(_BYTE *)(a3 + 502) & 2;
    *(_BYTE *)(v6 + 16) = v13;
    v14 = v13 & 0xFB | (4 * (PspGlobalFlags & 1));
    *(_BYTE *)(v6 + 16) = v14;
    v15 = v14 ^ (v14 ^ (*(_BYTE *)(a2 + 16) >> 2)) & 8;
    *(_BYTE *)(v6 + 16) = v15;
    if ( (v15 & 8) != 0 )
    {
      *(_QWORD *)(v6 + 72) = *(_QWORD *)(a2 + 304);
      *(_DWORD *)(v6 + 80) = *(_DWORD *)(a2 + 312);
    }
    *(_OWORD *)(v6 + 24) = *(_OWORD *)v18;
    *(_QWORD *)(v6 + 40) = *(_QWORD *)(a2 + 224);
    *(_DWORD *)(v6 + 48) = *(_DWORD *)(a2 + 232);
    *(_DWORD *)(v6 + 52) = *(_DWORD *)(*(_QWORD *)(a2 + 216) + 8LL);
    *(_QWORD *)(v6 + 56) = *(_QWORD *)(a3 + 736);
    *(_DWORD *)(v6 + 64) = *(_DWORD *)(a2 + 236);
  }
LABEL_23:
  if ( v5 >= 0 )
  {
    *(_DWORD *)(v6 + 8) = a1;
    return 0LL;
  }
LABEL_25:
  v16 = (HANDLE *)v18;
  do
  {
    if ( *v16 )
    {
      ObCloseHandle(*v16, PreviousMode);
    }
    ++v16;
    --v8;
  }
  while ( v8 );
  return (unsigned int)v5;
}
