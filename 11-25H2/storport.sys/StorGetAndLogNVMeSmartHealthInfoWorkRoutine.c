/*
 * XREFs of StorGetAndLogNVMeSmartHealthInfoWorkRoutine
 * Callers:
 *     <none>
 * Callees:
 *     __security_check_cookie
 *     McTemplateK0quuujjzsszstxqqbr14uhqbr18_EtwWriteTransfer
 *     memset_0
 *     RaidAllocatePool
 *     StorBuildMFNDGetSingleCCLogPageCommand
 *     StorSendMFNDCommand
 */

void __fastcall StorGetAndLogNVMeSmartHealthInfoWorkRoutine(__int64 a1, __int64 a2)
{
  __int64 v2; // r14
  unsigned int v4; // ebx
  _WORD *v5; // rdi
  _BYTE *Pool; // r13
  __int64 v7; // r12
  unsigned int i; // r15d
  unsigned __int16 v9; // r12
  int v10; // r9d
  __int64 v11; // r8
  __int64 v12; // rcx
  __int16 v13; // ax
  char v14; // al
  unsigned __int8 v15; // al
  char v16; // al
  unsigned __int8 v17; // al
  char v18; // al
  unsigned __int8 v19; // al
  unsigned __int8 v20; // al
  _WORD *v21; // rdx
  __int64 v22; // rax
  unsigned __int8 *v23; // rcx
  __int16 v24; // ax
  __int64 v25; // rax
  char v26; // [rsp+28h] [rbp-118h]
  _DWORD v27[4]; // [rsp+C0h] [rbp-80h] BYREF
  _OWORD v28[4]; // [rsp+D0h] [rbp-70h] BYREF
  __int128 v29; // [rsp+110h] [rbp-30h] BYREF
  char v30[13]; // [rsp+120h] [rbp-20h] BYREF
  int v31; // [rsp+12Dh] [rbp-13h]
  __int64 v32; // [rsp+138h] [rbp-8h] BYREF
  char v33; // [rsp+140h] [rbp+0h]
  __int128 v34; // [rsp+148h] [rbp+8h] BYREF
  __int128 v35; // [rsp+158h] [rbp+18h]
  __int64 v36; // [rsp+168h] [rbp+28h]
  char v37; // [rsp+170h] [rbp+30h]
  _OWORD v38[2]; // [rsp+178h] [rbp+38h] BYREF
  __int64 v39; // [rsp+198h] [rbp+58h]
  __int16 v40; // [rsp+1A0h] [rbp+60h]

  v2 = *(_QWORD *)(a1 + 64);
  memset_0(v28, 0, sizeof(v28));
  v4 = 0;
  v5 = (_WORD *)(a2 + 20);
  Pool = RaidAllocatePool(POOL_FLAG_NON_PAGED, 0x200uLL, 0x464D6152u, *(void **)(v2 + 8));
  v7 = 1LL;
  if ( Pool )
  {
    for ( i = 0; i < (unsigned __int16)*v5; i += v7 )
    {
      v9 = *(_WORD *)(a2 + 2LL * i + 22);
      if ( (unsigned __int16)(v9 - 1) > 0xFFFDu )
      {
        v7 = 1LL;
      }
      else
      {
        memset_0(v28, 0, sizeof(v28));
        StorBuildMFNDGetSingleCCLogPageCommand((__int64)v28, v9, 2, 0, *(_BYTE *)(a2 + 8) & 1, 0x200u);
        v7 = (unsigned int)(v10 + 1);
        if ( (int)StorSendMFNDCommand(v2, Pool, 0LL, 0x200u, v28, v26, (unsigned __int8)v10 + 1, 0, 0, 0LL, v27) < 0 )
        {
          break;
        }
        if ( StorEtwLoggingEnabled )
        {
          v12 = *(_QWORD *)(v2 + 6000);
          strcpy(v30, "PCI vendor: ");
          v31 = 0;
          v36 = 0LL;
          v37 = 0;
          v32 = 0LL;
          v33 = 0;
          v39 = 0LL;
          v40 = 0;
          v29 = 0LL;
          v34 = 0LL;
          v35 = 0LL;
          memset(v38, 0, sizeof(v38));
          if ( v12 )
          {
            v13 = *(_WORD *)v12 >> 12;
            if ( (unsigned __int8)v13 > 9u )
            {
              v14 = v13 + 55;
            }
            else
            {
              v14 = v13 + 48;
            }
            v30[12] = v14;
            v15 = *(_BYTE *)(v12 + 1) & 0xF;
            if ( v15 > 9u )
            {
              v16 = v15 + 55;
            }
            else
            {
              v16 = v15 + 48;
            }
            LOBYTE(v31) = v16;
            v17 = (*(_BYTE *)v12 >> 4) & 0xF;
            if ( v17 > 9u )
            {
              v18 = v17 + 55;
            }
            else
            {
              v18 = v17 + 48;
            }
            BYTE1(v31) = v18;
            v19 = *(_BYTE *)v12 & 0xF;
            if ( v19 > 9u )
            {
              v20 = v19 + 55;
            }
            else
            {
              v20 = v19 + 48;
            }
            HIWORD(v31) = v20;
            v21 = v38;
            v11 = 20LL;
            v34 = *(_OWORD *)(v12 + 24);
            v35 = *(_OWORD *)(v12 + 40);
            v36 = *(_QWORD *)(v12 + 56);
            v22 = *(_QWORD *)(v12 + 64);
            v23 = (unsigned __int8 *)(v12 + 4);
            v32 = v22;
            do
            {
              v24 = *v23;
              v23 += v7;
              *v21++ = v24;
              v11 -= v7;
            }
            while ( v11 );
          }
          if ( (byte_140176514 & 0x40) != 0 )
          {
            McTemplateK0quuujjzsszstxqqbr14uhqbr18_EtwWriteTransfer(
              *(unsigned __int8 *)(v2 + 104) >> 7,
              v2 + 5064,
              v11,
              *(_DWORD *)(v2 + 56),
              255,
              255,
              255,
              (__int64)&v29,
              v2 + 5064,
              *(const wchar_t **)(v2 + 4720),
              v30,
              (const char *)&v34,
              (const wchar_t *)v38,
              (const char *)&v32,
              *(_BYTE *)(v2 + 104) >> 7,
              0,
              *Pool,
              512,
              (__int64)Pool,
              0,
              0,
              0,
              0LL);
          }
        }
      }
    }
    ExFreePoolWithTag(Pool, 'FMaR');
  }
  if ( *(_QWORD *)(*(_QWORD *)(v2 + 6160) + 64LL) && *v5 )
  {
    do
    {
      v25 = v4;
      v4 += v7;
      _interlockedbittestandreset(
        (volatile signed __int32 *)(*(_QWORD *)(*(_QWORD *)(v2 + 6160) + 64LL)
                                  + 4 * (((unsigned __int64)*(unsigned __int16 *)(a2 + 2 * v25 + 22) - v7) >> 5)),
        ((unsigned __int8)*(_WORD *)(a2 + 2 * v25 + 22) - 1) & 0x1F);
    }
    while ( v4 < (unsigned __int16)*v5 );
  }
  IoFreeWorkItem(*(PIO_WORKITEM *)a2);
  ExFreePoolWithTag((PVOID)a2, 'IWaR');
}
