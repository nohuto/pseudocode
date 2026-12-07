/*
 * XREFs of Crashdump_UcxEvtGetDumpData
 * Callers:
 *     <none>
 * Callees:
 *     __security_check_cookie
 *     _guard_dispatch_icall
 *     CommonBuffer_ReleaseBuffer
 *     Crashdump_CommonBufferAcquire
 *     Crashdump_EventRing_InitializeForDump
 *     Crashdump_FreeDeviceContext
 *     Crashdump_InitializeDeviceContext
 *     memmove
 */

__int64 __fastcall Crashdump_UcxEvtGetDumpData(__int64 a1, __int64 a2, __int64 a3, __int64 a4)
{
  __int64 v7; // r13
  __int64 v8; // r14
  __int64 v9; // rdi
  __int64 v10; // r15
  char *Pool2; // rax
  char *v12; // rbx
  int v13; // edi
  _QWORD **v14; // rsi
  __int64 v15; // rdx
  int v16; // r8d
  __int64 v17; // rcx
  __int64 v18; // rcx
  int v19; // edx
  int v20; // eax
  PVOID v21; // rax
  unsigned int j; // ebp
  _QWORD *v23; // rdx
  _QWORD *v24; // rax
  unsigned int i; // edi
  unsigned int v26; // eax
  unsigned int v27; // r15d
  __int64 v28; // r8
  int v29; // edx
  int v30; // edx
  __int64 v33; // [rsp+38h] [rbp-80h]
  __int128 v34; // [rsp+40h] [rbp-78h] BYREF
  __int128 v35; // [rsp+50h] [rbp-68h]
  int v36; // [rsp+60h] [rbp-58h]

  v36 = 0;
  v34 = 0LL;
  v35 = 0LL;
  DbgPrintEx(0x93u, 3u, "XHCIDUMP: Crashdump_UcxEvtGetDumpData: Begin\n");
  v7 = (*(__int64 (__fastcall **)(PWDF_DRIVER_GLOBALS, __int64, void *))(WdfFunctions_01033 + 1616))(
         WdfDriverGlobals,
         a2,
         off_1400701A8);
  v8 = (*(__int64 (__fastcall **)(PWDF_DRIVER_GLOBALS, __int64, void *))(WdfFunctions_01033 + 1616))(
         WdfDriverGlobals,
         a1,
         off_140070310);
  v9 = *(_QWORD *)(v8 + 88);
  v10 = *(_QWORD *)(v8 + 120);
  v33 = *(_QWORD *)(v8 + 136);
  *(_QWORD *)(a4 + 16) = Crashdump_Initialize;
  *(_QWORD *)(a4 + 56) = Crashdump_Cleanup;
  *(_QWORD *)(a4 + 24) = Crashdump_SendUrb;
  *(_QWORD *)(a4 + 48) = Crashdump_ResetDevice;
  *(_QWORD *)(a4 + 32) = Crashdump_SendUrbAsync;
  *(_QWORD *)(a4 + 40) = Crashdump_PollForCompletion;
  *(_BYTE *)(a4 + 84) = 0;
  Pool2 = (char *)ExAllocatePool2(POOL_FLAG_NON_PAGED, 0x278uLL, 'CCHX');
  v12 = Pool2;
  if ( !Pool2 )
  {
    v13 = -1073741670;
    goto LABEL_36;
  }
  v14 = (_QWORD **)(Pool2 + 496);
  *((_QWORD *)Pool2 + 63) = Pool2 + 496;
  *((_QWORD *)Pool2 + 62) = Pool2 + 496;
  *((_QWORD *)Pool2 + 61) = v10;
  v15 = *(_QWORD *)(v8 + 136);
  *(_QWORD *)Pool2 = v9;
  *(_OWORD *)(Pool2 + 8) = *(_OWORD *)(v8 + 736);
  *((_DWORD *)Pool2 + 6) = (unsigned __int8)*(_DWORD *)(v9 + 84);
  v16 = *(_DWORD *)(v9 + 96);
  *((_DWORD *)Pool2 + 7) = v16;
  if ( v16 )
  {
    *((_QWORD *)Pool2 + 4) = *(_QWORD *)(*(_QWORD *)(v15 + 48) + 24LL);
    v17 = *(_QWORD *)(*(_QWORD *)(v15 + 48) + 16LL);
    *((_DWORD *)Pool2 + 12) = 8 * v16;
    *((_QWORD *)Pool2 + 5) = v17;
    *(_OWORD *)(Pool2 + 56) = *(_OWORD *)(v15 + 56);
  }
  v13 = Crashdump_EventRing_InitializeForDump((__int64 *)Pool2 + 9, (__int64)Pool2);
  if ( v13 >= 0 )
  {
    *((_QWORD *)v12 + 25) = v12;
    *((_QWORD *)v12 + 26) = v12;
    v18 = *(_QWORD *)v12;
    *((_QWORD *)v12 + 27) = *(_QWORD *)(*(_QWORD *)v12 + 40LL) + 32LL;
    *((_QWORD *)v12 + 41) = v12;
    *((_QWORD *)v12 + 42) = v12;
    *((_QWORD *)v12 + 43) = *(_QWORD *)(v18 + 32) + 24LL;
    v13 = Crashdump_CommonBufferAcquire((__int64)v12, 32, (__int64)(v12 + 352));
    if ( v13 >= 0 )
    {
      v19 = *(_DWORD *)(a4 + 80);
      if ( !v19 )
      {
        goto LABEL_10;
      }
      v13 = Crashdump_CommonBufferAcquire((__int64)v12, v19, (__int64)(v12 + 592));
      if ( v13 >= 0 )
      {
        *(_QWORD *)(a4 + 64) = *((_QWORD *)v12 + 75);
        *(_QWORD *)(a4 + 72) = *((_QWORD *)v12 + 74);
LABEL_10:
        *((_DWORD *)v12 + 131) = *(_DWORD *)(v7 + 20);
        *(_OWORD *)(v12 + 532) = *(_OWORD *)(v7 + 32);
        *(_OWORD *)(v12 + 548) = *(_OWORD *)(v7 + 48);
        *((_DWORD *)v12 + 141) = *(_DWORD *)(v7 + 64);
        v20 = 20;
        if ( *(_BYTE *)(120LL * (unsigned int)(*((_DWORD *)v12 + 136) - 1)
                      + *(_QWORD *)(*(_QWORD *)(v8 + 152) + 48LL)
                      + 13) != 2 )
        {
          v20 = 30;
        }
        *((_DWORD *)v12 + 132) = v20;
        v21 = ExAllocatePool2(POOL_FLAG_NON_PAGED, 376LL * *((unsigned int *)v12 + 134), 'CCHX');
        *((_QWORD *)v12 + 71) = v21;
        if ( v21 )
        {
          for ( i = 0; ; i = v27 )
          {
            v26 = *((_DWORD *)v12 + 134);
            if ( i >= v26 )
            {
              break;
            }
            v27 = i + 1;
            v34 = 0LL;
            v36 = 0;
            v35 = 0LL;
            DWORD1(v34) = i + 1;
            memmove((char *)&v34 + 12, v12 + 544, 4LL * (i + 1));
            v28 = a3;
            if ( i + 1 != *((_DWORD *)v12 + 134) )
            {
              v28 = 0LL;
            }
            v13 = Crashdump_InitializeDeviceContext(
                    v33,
                    (__int64)v12,
                    v28,
                    (__int64)&v34,
                    *((_QWORD *)v12 + 71) + 376LL * i);
            if ( v13 < 0 )
            {
              goto LABEL_14;
            }
          }
          *((_QWORD *)v12 + 72) = *((_QWORD *)v12 + 71) + 376LL * (v26 - 1);
          v13 = Crashdump_CommonBufferAcquire((__int64)v12, 64, (__int64)(v12 + 440));
          if ( v13 >= 0 )
          {
            v29 = 2112;
            if ( (*(_DWORD *)(*(_QWORD *)v12 + 104LL) & 4) == 0 )
            {
              v29 = 1056;
            }
            v13 = Crashdump_CommonBufferAcquire((__int64)v12, v29, (__int64)(v12 + 464));
            if ( v13 >= 0 )
            {
              v30 = *((_DWORD *)v12 + 134);
              *((_DWORD *)v12 + 102) = v30;
              v13 = Crashdump_CommonBufferAcquire((__int64)v12, 8 * v30 + 8, (__int64)(v12 + 416));
              if ( v13 >= 0 )
              {
                DbgPrintEx(
                  0x93u,
                  3u,
                  "XHCIDUMP: CommonBuffer: Allocated %u pages, %u bytes. Used %u bytes\n",
                  *((_DWORD *)v12 + 128),
                  *((_DWORD *)v12 + 128) << 12,
                  *((_DWORD *)v12 + 129));
                *((_DWORD *)v12 + 146) = 0;
                v13 = 0;
                *(_QWORD *)(a4 + 8) = v12;
                *((_QWORD *)v12 + 77) = v8;
                *(_QWORD *)(v8 + 824) = v12;
                goto LABEL_36;
              }
            }
          }
        }
        else
        {
          v13 = -1073741670;
        }
      }
    }
  }
LABEL_14:
  if ( *((_QWORD *)v12 + 71) )
  {
    for ( j = 0; j < *((_DWORD *)v12 + 134); ++j )
    {
      Crashdump_FreeDeviceContext(*((_QWORD *)v12 + 71) + 376LL * j);
    }
    ExFreePoolWithTag(*((PVOID *)v12 + 71), 'CCHX');
  }
  while ( 1 )
  {
    v23 = *v14;
    if ( *v14 == v14 )
    {
      break;
    }
    if ( (_QWORD **)v23[1] != v14 || (v24 = (_QWORD *)*v23, *(_QWORD **)(*v23 + 8LL) != v23) )
    {
      __fastfail(3u);
    }
    *v14 = v24;
    v24[1] = v14;
    CommonBuffer_ReleaseBuffer(*((_QWORD *)v12 + 61), (__int64)v23);
  }
  ExFreePoolWithTag(v12, 'CCHX');
LABEL_36:
  DbgPrintEx(0x93u, 3u, "XHCIDUMP: Crashdump_UcxEvtGetDumpData: End 0x%X\n", v13);
  return (unsigned int)v13;
}
