/*
 * XREFs of NtfsQueryStorageReserve @ 0x14026A948
 * Callers:
 *     NtfsUserFsRequest @ 0x1401FDE50 (NtfsUserFsRequest.c)
 * Callees:
 *     NtfsExtendedCompleteRequestInternal @ 0x140008970 (NtfsExtendedCompleteRequestInternal.c)
 *     NtfsStatusTraceAndDebugInternal @ 0x14000AC50 (NtfsStatusTraceAndDebugInternal.c)
 *     NtfsRaiseStatusInternal @ 0x140017BE0 (NtfsRaiseStatusInternal.c)
 *     NtfsTelemetryGuard @ 0x14001ED80 (NtfsTelemetryGuard.c)
 *     __security_check_cookie @ 0x14005AB40 (__security_check_cookie.c)
 *     memmove @ 0x14005ACC0 (memmove.c)
 */

__int64 __fastcall NtfsQueryStorageReserve(__int64 a1, unsigned __int64 a2)
{
  unsigned __int64 v2; // rdi
  __int64 v4; // rbx
  __int64 v5; // rax
  __int64 v6; // r15
  __int64 v7; // rax
  int v8; // edx
  int v9; // eax
  unsigned int v10; // ecx
  unsigned int *v11; // r14
  unsigned int v12; // ebx
  unsigned int *v13; // r13
  unsigned int v14; // r12d
  __int64 v15; // r9
  unsigned int v16; // r10d
  unsigned int *v17; // r10
  int v18; // r9d
  int v19; // r11d
  unsigned int v20; // edx
  unsigned int v21; // r8d
  unsigned int v22; // edi
  __int64 i; // rcx
  unsigned int v24; // r8d
  __int64 v25; // rsi
  char v27; // [rsp+30h] [rbp-A8h]
  unsigned int v28; // [rsp+34h] [rbp-A4h]
  int v30; // [rsp+40h] [rbp-98h]
  int v31; // [rsp+44h] [rbp-94h]
  unsigned int v32; // [rsp+50h] [rbp-88h]
  unsigned int *v33; // [rsp+58h] [rbp-80h]
  unsigned int *P; // [rsp+60h] [rbp-78h]
  unsigned int *v35; // [rsp+68h] [rbp-70h]
  unsigned int *v37; // [rsp+80h] [rbp-58h]
  __int128 v38; // [rsp+88h] [rbp-50h] BYREF
  int v39; // [rsp+98h] [rbp-40h]

  v2 = a2;
  v38 = 0LL;
  v39 = 0;
  P = 0LL;
  v27 = 0;
  v28 = 0;
  v4 = *(_QWORD *)(a2 + 184);
  v5 = *(_QWORD *)(v4 + 48);
  v6 = *(_QWORD *)(v5 + 24);
  if ( v6 )
  {
    v7 = *(_QWORD *)(v5 + 32);
    v6 = *(_QWORD *)(v6 + 192);
    v8 = *(_DWORD *)(v6 + 4);
    if ( (v8 & 1) == 0 && (!v7 || *(_BYTE *)(v7 + 88) != 4 || (v8 & 2) == 0) )
      NtfsRaiseStatusInternal(a1, -1073741202, 0, 0, 0LL);
    if ( v7 )
      v9 = *(unsigned __int8 *)(v7 + 88);
    else
      v9 = 5;
  }
  else
  {
    v9 = 1;
  }
  if ( v9 != 6 && (unsigned int)(v9 - 2) > 2 )
  {
    if ( NtfsStatusDebugFlags )
      NtfsStatusTraceAndDebugInternal(a1, 0xC000000D, 0x450456u);
    NtfsExtendedCompleteRequestInternal(a1, v2, -1073741811, v2 != 0, 0);
    if ( NtfsStatusDebugFlags )
      NtfsStatusTraceAndDebugInternal(0LL, 0xC000000D, 0x450457u);
    return 3221225485LL;
  }
  v10 = *(_DWORD *)(v4 + 16);
  v11 = *(unsigned int **)(v2 + 24);
  v33 = v11;
  v12 = *(_DWORD *)(v4 + 8);
  v32 = v12;
  v13 = v11;
  v37 = v11;
  if ( v10 - 1 <= 2 || v12 < 4 )
  {
    if ( NtfsStatusDebugFlags )
    {
      v24 = 4523119;
      goto LABEL_55;
    }
LABEL_56:
    v28 = -1073741789;
    goto LABEL_57;
  }
  if ( !v10 )
  {
    *(_QWORD *)&v38 = 1LL;
    *((_QWORD *)&v38 + 1) = 16LL;
    v10 = 16;
    v11 = (unsigned int *)&v38;
    v33 = (unsigned int *)&v38;
  }
  if ( *v11 )
  {
    if ( *v11 != 1 )
    {
      if ( NtfsStatusDebugFlags )
        NtfsStatusTraceAndDebugInternal(0LL, 0xC00000BB, 0x45048Eu);
      v28 = -1073741637;
      goto LABEL_57;
    }
    if ( v10 >= 0x10 )
    {
      v14 = 8;
      if ( v12 >= 8 )
      {
        v15 = v11[2];
        if ( v15 == ((v15 + 3) & 0xFFFFFFFFFFFFFFFCuLL) && (unsigned int)v15 >= 0x10 && (unsigned int)v15 <= v10 )
        {
          v16 = v11[3];
          if ( v16 <= (v10 - (unsigned int)v15) >> 2 && (v12 - 8) / 0x18uLL >= (v16 != 0) && v16 <= 0xF )
          {
            if ( v11 != (unsigned int *)&v38 )
            {
              v22 = v15 + 4 * v16;
              P = (unsigned int *)ExAllocatePoolWithTag((POOL_TYPE)(PoolType | 0x10), v22, 0x7253744Eu);
              memmove(P, v11, v22);
              v11 = P;
              v33 = P;
              v2 = a2;
            }
            ExAcquireResourceSharedLite((PERESOURCE)(v6 + 10688), 1u);
            v27 = 1;
            if ( (*(_DWORD *)(v6 + 4) & 1) != 0 )
            {
              *(_QWORD *)v13 = *v11;
              v30 = 8;
              if ( *(_QWORD *)(v6 + 10904) )
              {
                v17 = v13 + 2;
                v35 = v13 + 2;
                v18 = 1;
                v31 = 1;
                v19 = 0;
                while ( v18 <= 15 )
                {
                  if ( *(_QWORD *)(v6 + 8LL * v18 + 10904) )
                  {
                    v20 = v11[3];
                    if ( v20 )
                    {
                      for ( i = 0LL; (unsigned int)i < v20; i = (unsigned int)(i + 1) )
                      {
                        if ( v11[i + 4] == v18 )
                          goto LABEL_28;
                      }
                    }
                    else
                    {
LABEL_28:
                      ++v13[1];
                      if ( v12 - v14 < 0x18 )
                      {
                        if ( v19 != -2147483643 )
                        {
                          v28 = -2147483643;
                          v11 = v33;
                          v13 = v37;
                          v12 = v32;
                          v17 = v35;
                          v14 = v30;
                          v18 = v31;
                          v19 = -2147483643;
                        }
                      }
                      else
                      {
                        *v17 = v18;
                        v17[1] = *(_DWORD *)(*(_QWORD *)(v6 + 8LL * v18 + 10904) + 4LL);
                        *((_QWORD *)v17 + 1) = (unsigned __int64)*(unsigned int *)(*(_QWORD *)(v6 + 8LL * v18 + 10904)
                                                                                 + 8LL) << *(_BYTE *)(v6 + 488);
                        *((_QWORD *)v17 + 2) = (unsigned __int64)**(unsigned int **)(v6 + 8LL * v18 + 11032) << *(_BYTE *)(v6 + 488);
                        v17 += 6;
                        v35 = v17;
                        v14 += 24;
                        v30 = v14;
                      }
                    }
                  }
                  v31 = ++v18;
                }
              }
              *(_QWORD *)(v2 + 56) = v14;
            }
            else
            {
              if ( NtfsStatusDebugFlags )
                NtfsStatusTraceAndDebugInternal(0LL, 0xC000026E, 0x4504C0u);
              v28 = -1073741202;
            }
            goto LABEL_57;
          }
        }
        if ( !NtfsStatusDebugFlags )
          goto LABEL_41;
        v21 = 4523172;
        goto LABEL_40;
      }
    }
    if ( NtfsStatusDebugFlags )
    {
      v24 = 4523161;
LABEL_55:
      NtfsStatusTraceAndDebugInternal(0LL, 0xC0000023, v24);
      goto LABEL_56;
    }
    goto LABEL_56;
  }
  if ( NtfsStatusDebugFlags )
  {
    v21 = 4523144;
LABEL_40:
    NtfsStatusTraceAndDebugInternal(0LL, 0xC000000D, v21);
  }
LABEL_41:
  v28 = -1073741811;
LABEL_57:
  if ( v27 )
    ExReleaseResourceLite((PERESOURCE)(v6 + 10688));
  if ( P )
    ExFreePoolWithTag(P, 0);
  NtfsTelemetryGuard(0x1000u);
  if ( NtfsStatusDebugFlags && v28 && v28 - 298 > 1 && v28 + 2147483643 > 1 )
  {
    v25 = a1;
    NtfsStatusTraceAndDebugInternal(a1, v28, 0x450519u);
  }
  else
  {
    v25 = a1;
  }
  NtfsExtendedCompleteRequestInternal(v25, v2, v28, v2 != 0, (v28 & 0x80000000) == 0);
  return v28;
}
