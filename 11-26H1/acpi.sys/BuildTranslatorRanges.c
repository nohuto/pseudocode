/*
 * XREFs of BuildTranslatorRanges
 * Callers:
 *     TranslateEjectInterface
 * Callees:
 *     _guard_dispatch_icall
 *     memmove
 */

__int64 __fastcall BuildTranslatorRanges(__int64 a1, _DWORD *a2, _QWORD *a3)
{
  __int64 v3; // rbp
  unsigned int v4; // r12d
  char *Pool2; // rax
  void *v6; // r15
  unsigned int v7; // ebx
  int v8; // esi
  unsigned int v9; // r14d
  char *v10; // rdi
  __int64 v11; // rbx
  __int64 v12; // r13
  __int64 v13; // rcx
  char v14; // r8
  __int64 v15; // rdx
  __int64 v16; // rbx
  int v17; // eax
  _BYTE *v18; // rdx
  char *v19; // r8
  __int128 v20; // xmm1
  __int64 v21; // xmm0_8
  int v22; // eax
  unsigned __int64 v23; // rdx
  PVOID v24; // rax
  char v26; // [rsp+A0h] [rbp+8h]
  unsigned __int16 v29; // [rsp+B8h] [rbp+20h] BYREF

  v3 = *(_QWORD *)(a1 + 24);
  v4 = *(_DWORD *)(v3 + 36);
  Pool2 = (char *)ExAllocatePool2(POOL_FLAG_PAGED, 80 * v4, 'XpcA');
  v6 = Pool2;
  if ( Pool2 )
  {
    v8 = 0;
    v9 = 0;
    v10 = Pool2;
    if ( !v4 )
    {
      goto LABEL_21;
    }
    do
    {
      v11 = 32LL * v9;
      if ( *(_BYTE *)(v11 + v3 + 41) == 0x81 && (*(_WORD *)(v11 + v3 + 44) & 0x6000) != 0 )
      {
        *v10 = *(_BYTE *)(v11 + v3 + 48);
        v12 = 32LL * (v9 - 1);
        v10[1] = *(_BYTE *)(v12 + v3 + 41);
        *((_DWORD *)v10 + 2) = *(_DWORD *)(v11 + v3 + 52);
        *((_DWORD *)v10 + 3) = *(_DWORD *)(v11 + v3 + 56);
        *((_QWORD *)v10 + 3) = RtlIoDecodeMemIoResource(
                                 (PIO_RESOURCE_DESCRIPTOR)(v12 + v3 + 40),
                                 0LL,
                                 (PULONGLONG)v10 + 2,
                                 0LL);
        *((_DWORD *)v10 + 8) = 3;
        if ( qword_14008C820 && *(_BYTE *)(v12 + v3 + 41) == 1 )
        {
          v14 = *(_BYTE *)(v11 + v3 + 48);
          LOBYTE(v13) = *(_BYTE *)(v11 + v3 + 44) & 1;
          v15 = *(unsigned int *)(v12 + v3 + 48);
          v29 = 0;
          v16 = *(_QWORD *)(v11 + v3 + 52) - *(_QWORD *)(v12 + v3 + 56);
          v26 = v13;
          v17 = (_BYTE)v13 ? ((int)v15 + *(_DWORD *)(v12 + v3 + 56)) << 10 : v15;
          LOBYTE(v15) = v14 == 3;
          if ( (int)((__int64 (__fastcall *)(__int64, __int64, _QWORD, __int64, int, unsigned __int16 *))qword_14008C820)(
                      v13,
                      v15,
                      0LL,
                      v16,
                      v17,
                      &v29) >= 0 )
          {
            v18 = v10 + 40;
            v19 = v10;
            v20 = *((_OWORD *)v10 + 1);
            *(_OWORD *)(v10 + 40) = *(_OWORD *)v10;
            v21 = *((_QWORD *)v10 + 4);
            *(_OWORD *)(v10 + 56) = v20;
            *((_DWORD *)v10 + 8) = 2;
            *((_QWORD *)v10 + 9) = v21;
            if ( v26 )
            {
              *((_QWORD *)v10 + 1) = v16 + (*((_QWORD *)v10 + 2) & 0xFFFLL | ((*((_QWORD *)v10 + 2) & 0xFFFCLL) << 10));
            }
            v22 = *((_DWORD *)v10 + 14);
            v10 += 40;
            *v18 = 1;
            ++v8;
            v23 = (unsigned __int16)v22 | ((unsigned __int64)v29 << 16);
            *((_DWORD *)v19 + 18) = 1;
            *((_QWORD *)v19 + 6) = v23;
          }
        }
        ++v8;
        v10 += 40;
      }
      ++v9;
    }
    while ( v9 < v4 );
    if ( v8 )
    {
      v24 = ExAllocatePool2(POOL_FLAG_PAGED, (unsigned int)(40 * v8), 'XpcA');
      *a3 = v24;
      if ( !v24 )
      {
        v7 = -1073741670;
LABEL_23:
        ExFreePoolWithTag(v6, 'XpcA');
        return v7;
      }
      memmove(v24, v6, (unsigned int)(40 * v8));
    }
    else
    {
LABEL_21:
      *a3 = 0LL;
    }
    v7 = 0;
    *a2 = v8;
    goto LABEL_23;
  }
  return (unsigned int)-1073741670;
}
