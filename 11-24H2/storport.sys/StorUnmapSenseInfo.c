/*
 * XREFs of StorUnmapSenseInfo
 * Callers:
 *     RaidUnitCompleteRequest
 *     RaidUnitCompleteResetRequest
 *     RaidUnitProcessBusyRequest
 *     RaUnitAsyncError
 *     RaUnitStartIo
 *     RaUnitStartResetIo
 * Callees:
 *     memmove
 */

void __fastcall StorUnmapSenseInfo(__int64 a1, void *a2)
{
  const void *v2; // rbp
  unsigned __int8 v3; // r8
  __int64 v4; // r15
  const void **v5; // rsi
  unsigned __int8 *v6; // r14
  __int64 v9; // rdi
  int v10; // eax
  unsigned int v11; // r10d
  unsigned int v12; // r13d
  unsigned int *v13; // r11
  __int64 v14; // rax
  unsigned __int64 v15; // rdx
  int v16; // ecx
  char v17; // cl
  unsigned __int8 v18; // r15
  PVOID Pool2; // rax
  PVOID v20; // r13
  char *ErrorLogEntry; // rax
  int v22; // ecx
  size_t Size; // [rsp+60h] [rbp+18h]

  v2 = 0LL;
  v3 = 0;
  v4 = 0LL;
  v5 = 0LL;
  v6 = 0LL;
  if ( (*(_BYTE *)(a1 + 16) & 0x20) != 0 )
  {
    v9 = *(_QWORD *)(a1 + 168);
    if ( v9 )
    {
      if ( *(_BYTE *)(v9 + 2) != 40 )
      {
        v10 = *(_DWORD *)(v9 + 12);
        v5 = (const void **)(v9 + 32);
        v6 = (unsigned __int8 *)(v9 + 11);
        goto LABEL_19;
      }
      v4 = *(_QWORD *)(a1 + 168);
      v10 = *(_DWORD *)(v9 + 24);
      if ( !*(_DWORD *)(v9 + 20) )
      {
        v11 = *(_DWORD *)(v9 + 56);
        v12 = 0;
        if ( v11 )
        {
          v13 = (unsigned int *)(v9 + 120);
          while ( 1 )
          {
            v14 = *v13;
            if ( (unsigned int)v14 >= 0x80 )
            {
              v15 = *(unsigned int *)(v9 + 16);
              if ( (unsigned int)v14 <= (unsigned int)v15 )
              {
                v16 = *(_DWORD *)(v14 + v9);
                if ( v16 == 64 )
                {
                  if ( v14 + 40 <= v15 )
                  {
                    goto LABEL_11;
                  }
                }
                else
                {
                  v22 = v16 - 65;
                  if ( v22 )
                  {
                    if ( v22 == 1 && v14 + 40 <= v15 )
                    {
                      v5 = (const void **)(v14 + v9 + 24);
                      v6 = (unsigned __int8 *)(v14 + v9 + 9);
                      v10 = *(_DWORD *)(v9 + 24);
LABEL_19:
                      v3 = *v6;
                      v2 = *v5;
                      break;
                    }
                  }
                  else if ( v14 + 56 <= v15 )
                  {
LABEL_11:
                    v5 = (const void **)(v14 + v9 + 16);
                    v6 = (unsigned __int8 *)(v14 + v9 + 9);
                    v2 = *v5;
                    v3 = *v6;
LABEL_12:
                    v10 = *(_DWORD *)(v9 + 24);
                    break;
                  }
                }
              }
            }
            ++v12;
            ++v13;
            if ( v12 >= v11 )
            {
              goto LABEL_12;
            }
          }
        }
      }
      v17 = *(_BYTE *)(v9 + 3);
      if ( v17 < 0 )
      {
        if ( (v10 & 0x200000) != 0 && v3 )
        {
          Size = v3;
          Pool2 = ExAllocatePool2(POOL_FLAG_NON_PAGED, v3, 'ISaR');
          v20 = Pool2;
          if ( Pool2 )
          {
            memmove(Pool2, v2, Size);
            *v5 = v20;
            if ( *(_BYTE *)(v9 + 2) == 40 )
            {
              *(_DWORD *)(v4 + 24) |= 0x400u;
            }
            else
            {
              *(_DWORD *)(v9 + 12) |= 0x400u;
            }
          }
          else
          {
            if ( a2 )
            {
              ErrorLogEntry = (char *)IoAllocateErrorLogEntry(a2, 0x48u);
              if ( ErrorLogEntry )
              {
                *(_QWORD *)(ErrorLogEntry + 4) = 0LL;
                *(_QWORD *)(ErrorLogEntry + 28) = 0LL;
                *(_QWORD *)(ErrorLogEntry + 36) = 0LL;
                *((_DWORD *)ErrorLogEntry + 11) = 0;
                *((_QWORD *)ErrorLogEntry + 7) = Size;
                *(_DWORD *)ErrorLogEntry = 0x200000;
                *((_DWORD *)ErrorLogEntry + 6) = 0;
                *((_DWORD *)ErrorLogEntry + 3) = -2147221448;
                *((_DWORD *)ErrorLogEntry + 4) = 10;
                *((_DWORD *)ErrorLogEntry + 5) = -1073741801;
                *((_QWORD *)ErrorLogEntry + 6) = 64LL;
                *((_DWORD *)ErrorLogEntry + 16) = 1230201170;
                *((_DWORD *)ErrorLogEntry + 17) = 0x80000000;
                IoWriteErrorLogEntry(ErrorLogEntry);
              }
              else
              {
                _InterlockedIncrement(&RaidUnloggedErrors);
              }
            }
            *v5 = *(const void **)(a1 + 200);
            *v6 = *(_BYTE *)(a1 + 208);
            *(_BYTE *)(v9 + 3) &= ~0x80u;
          }
        }
        else
        {
          v18 = v3;
          if ( v3 >= *(_BYTE *)(a1 + 208) )
          {
            v18 = *(_BYTE *)(a1 + 208);
          }
          if ( v18 )
          {
            memmove(*(void **)(a1 + 200), v2, v18);
          }
          else
          {
            *(_BYTE *)(v9 + 3) = v17 & 0x7F;
          }
          *v5 = *(const void **)(a1 + 200);
          *v6 = v18;
        }
      }
      else
      {
        *v5 = *(const void **)(a1 + 200);
        *v6 = *(_BYTE *)(a1 + 208);
      }
    }
  }
}
