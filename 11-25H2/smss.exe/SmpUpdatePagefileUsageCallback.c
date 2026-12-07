/*
 * XREFs of SmpUpdatePagefileUsageCallback
 * Callers:
 *     <none>
 * Callees:
 *     __security_check_cookie
 *     memset_0
 */

void __fastcall SmpUpdatePagefileUsageCallback(PTP_CALLBACK_INSTANCE Instance, PVOID Context, PTP_TIMER Timer)
{
  __int64 j; // rbp
  unsigned __int64 v4; // r14
  __int64 v5; // rsi
  ULONG i; // edi
  unsigned int *Heap; // rax
  unsigned int *v8; // rbx
  NTSTATUS v9; // edi
  __int64 v10; // rax
  unsigned int *v11; // rcx
  unsigned __int64 v12; // r9
  unsigned __int64 v13; // rcx
  int v14; // ecx
  int v15; // eax
  NTSTATUS v16; // ebx
  _BYTE *v17; // rdx
  __int64 v18; // r8
  char v19; // al
  _BYTE *v20; // rax
  _OWORD *v21; // rdx
  __int128 v22; // xmm1
  __int128 v23; // xmm0
  __int128 v24; // xmm1
  __int128 v25; // xmm0
  __int128 v26; // xmm1
  __int128 v27; // xmm0
  __int128 v28; // xmm1
  __int128 v29; // xmm0
  __int128 v30; // xmm1
  __int128 v31; // xmm0
  __int128 v32; // xmm1
  __int128 v33; // xmm0
  unsigned __int64 v34; // rcx
  ULONG ReturnLength; // [rsp+30h] [rbp-1D8h] BYREF
  __int128 SystemInformation; // [rsp+38h] [rbp-1D0h] BYREF
  __int128 v37; // [rsp+48h] [rbp-1C0h]
  _OWORD v38[12]; // [rsp+60h] [rbp-1A8h] BYREF
  __int128 v39; // [rsp+120h] [rbp-E8h]
  __int128 v40; // [rsp+130h] [rbp-D8h]
  _BYTE v41[168]; // [rsp+140h] [rbp-C8h] BYREF
  __int64 v42; // [rsp+1E8h] [rbp-20h]

  SystemInformation = 0LL;
  v37 = 0LL;
  memset_0(v41, 0, 0xB0uLL);
  j = 0LL;
  ReturnLength = 0;
  v4 = SmpMemorySize / (unsigned __int64)(unsigned int)dword_140032B48;
  if ( NtQuerySystemInformation(SystemBasicPerformanceInformation, &SystemInformation, 0x20u, 0LL) >= 0 )
  {
    v5 = *((_QWORD *)&SystemInformation + 1);
    if ( *((_QWORD *)&v37 + 1) > (unsigned __int64)qword_140032C68 )
    {
      qword_140032C68 = *((_QWORD *)&v37 + 1);
      v5 = *((_QWORD *)&v37 + 1);
    }
    if ( NtQuerySystemInformation(SystemMemoryListInformation, v41, 0xB0u, &ReturnLength) >= 0 )
    {
      for ( i = 256; ; i = ReturnLength )
      {
        Heap = (unsigned int *)RtlAllocateHeap(*(PVOID *)(*(_QWORD *)&KeGetPcr()->MajorVersion + 48LL), 0, i);
        v8 = Heap;
        if ( !Heap )
        {
          break;
        }
        v9 = NtQuerySystemInformation(SystemPageFileInformation, Heap, i, &ReturnLength);
        if ( v9 >= 0 )
        {
          if ( ReturnLength )
          {
            v10 = *v8;
            v11 = v8;
            for ( j = v8[2]; (_DWORD)v10; v10 = *v11 )
            {
              v11 = (unsigned int *)((char *)v11 + v10);
              j += v11[2];
            }
          }
          RtlFreeHeap(*(PVOID *)(*(_QWORD *)&KeGetPcr()->MajorVersion + 48LL), 0, v8);
          v12 = j + v42;
          v13 = 0x400000000uLL / (unsigned int)dword_140032B48 + v5;
          if ( 10 * v5 / 9uLL <= v13 )
          {
            v13 = 10 * v5 / 9uLL;
          }
          if ( v13 > v4 )
          {
            v34 = v13 - v4;
            if ( v34 > v12 )
            {
              v12 = v34;
            }
          }
          if ( v12 > 0xFFFFFFFF )
          {
            LODWORD(v12) = -1;
          }
          dword_140032C74[(unsigned int)NumOfElements % 0xF0] = v12;
          LODWORD(NumOfElements) = NumOfElements + 1;
          v14 = SmpPagefileUsage + 1;
          SmpPagefileUsage = v14;
          if ( (unsigned int)(v14 - 1) >= 7 )
          {
            v15 = 7;
          }
          else
          {
            v15 = v14 - 1;
          }
          if ( (v14 & v15) == 0 )
          {
            v16 = NtSetValueKey(SmpMmKey, (PUNICODE_STRING)&SmpPagefileUsageValue, 0, 3u, &NumOfElements, 0x3C4u);
            if ( v16 < 0 )
            {
              memset_0(v38, 0, 0xE0uLL);
              LODWORD(v39) = v16;
              DWORD2(v40) = 893;
              v17 = v38;
              v18 = 64LL;
              do
              {
                if ( v18 == -2147483582 )
                {
                  break;
                }
                v19 = v17["SmpUpdatePagefileUsageCallback" - (char *)v38];
                if ( !v19 )
                {
                  break;
                }
                *v17++ = v19;
                --v18;
              }
              while ( v18 );
              v20 = v17 - 1;
              if ( v18 )
              {
                v20 = v17;
              }
              *v20 = 0;
              v21 = (_OWORD *)((char *)&unk_140030ED8 + 224 * (_InterlockedIncrement(&dword_140030ED4) % 16));
              v22 = v38[1];
              *v21 = v38[0];
              v23 = v38[2];
              v21[1] = v22;
              v24 = v38[3];
              v21[2] = v23;
              v25 = v38[4];
              v21[3] = v24;
              v26 = v38[5];
              v21[4] = v25;
              v27 = v38[6];
              v21[5] = v26;
              v28 = v38[8];
              v21[6] = v27;
              v21 += 8;
              *(v21 - 1) = v38[7];
              v29 = v38[9];
              *v21 = v28;
              v30 = v38[10];
              v21[1] = v29;
              v31 = v38[11];
              v21[2] = v30;
              v32 = v39;
              v21[3] = v31;
              v33 = v40;
              v21[4] = v32;
              v21[5] = v33;
            }
          }
          return;
        }
        RtlFreeHeap(*(PVOID *)(*(_QWORD *)&KeGetPcr()->MajorVersion + 48LL), 0, v8);
        if ( v9 != STATUS_INFO_LENGTH_MISMATCH )
        {
          return;
        }
      }
    }
  }
}
