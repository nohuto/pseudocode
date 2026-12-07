/*
 * XREFs of ?ReleaseOutputDataPointer@?$CCrossProcessClientOutputEndpoint@UStaticControlData_V2@@UVolatileControlData_V0@@UControlData_V2@@@@UEAAXPEBUAPO_CONNECTION_PROPERTY@@@Z
 * Callers:
 *     <none>
 * Callees:
 *     ?AudCPTraceLoggingErrorHelper@@YAXPEBDIJ@Z
 *     _guard_dispatch_icall$thunk$10345483385596137414
 *     McTemplateU0p_EventWriteTransfer
 *     McTemplateU0pqxxx_EventWriteTransfer
 *     memcpy_0
 *     memset_0
 */

void __fastcall CCrossProcessClientOutputEndpoint<StaticControlData_V2,VolatileControlData_V0,ControlData_V2>::ReleaseOutputDataPointer(
        __int64 a1,
        __int64 a2)
{
  unsigned int v2; // r14d
  __int64 v3; // rbp
  unsigned int v4; // edi
  __int64 v5; // rsi
  __int64 v6; // rbx
  signed __int64 v7; // rax
  __int64 v8; // r15
  __int64 v9; // rsi
  __int64 v10; // r8
  unsigned int v11; // r9d
  BOOL v12; // ecx
  int v13; // ecx
  unsigned int v14; // ecx
  void *v15; // rcx
  int v16; // edx
  __int64 v17; // r12
  void *v18; // rcx
  int v19; // esi
  int v20; // edx
  size_t v21; // r8
  void *v22; // rcx
  int v23; // edx
  __int64 v24; // rcx
  void *v25; // rax
  void *v26; // rax

  v2 = *(_DWORD *)(a2 + 8);
  v3 = a1 - 472;
  LOBYTE(v4) = 0;
  v5 = a2;
  v6 = a1;
  v7 = _InterlockedCompareExchange64((volatile signed __int64 *)(*(_QWORD *)(a1 - 384) + 16LL), 0LL, 0LL);
  LOBYTE(a1) = byte_1400E5EC1;
  v8 = v7;
  if ( (byte_1400E5EC1 & 4) != 0 )
  {
    McTemplateU0pqxxx_EventWriteTransfer(a1, a2, v3, 19, v2, v7, 0);
    LOBYTE(a1) = byte_1400E5EC1;
  }
  if ( v8 >= 0 )
  {
    if ( !v2 )
    {
      goto LABEL_34;
    }
    v10 = *(_QWORD *)(v6 - 376);
    a2 = v8 % *(unsigned int *)(v6 - 304);
    v4 = *(_DWORD *)(v6 - 368) * v2;
    v11 = a2 + *(_DWORD *)(v10 + 160);
    if ( v11 > *(_DWORD *)(v10 + 164) )
    {
      goto LABEL_34;
    }
    a2 = 1LL;
    v12 = v2 < *(_DWORD *)(v6 + 20) && (*(_BYTE *)(v6 - 280) & 1) != 0;
    _InterlockedExchange((volatile __int32 *)(*(_QWORD *)(v6 - 384) + 176LL), v12);
    v13 = *(_DWORD *)(v6 + 16);
    if ( v13 )
    {
      if ( v13 != 1 )
      {
        goto LABEL_34;
      }
      v14 = *(_DWORD *)(*(_QWORD *)(v6 - 376) + 164LL);
      if ( v4 + v11 <= v14 )
      {
        if ( v4 > v14 )
        {
          goto LABEL_34;
        }
        v15 = (void *)(*(_QWORD *)(v6 - 392) + v11);
        if ( *(_DWORD *)(v5 + 12) == 1 )
        {
          memcpy_0(v15, *(const void **)(v6 - 344), v4);
        }
        else
        {
          v16 = 128;
          if ( *(_DWORD *)(v6 - 352) != 8 )
          {
            v16 = 0;
          }
          memset_0(v15, v16, v4);
        }
        goto LABEL_33;
      }
      v17 = v14 - v11;
      v18 = (void *)(*(_QWORD *)(v6 - 392) + v11);
      if ( *(_DWORD *)(v5 + 12) == 1 )
      {
        memcpy_0(v18, *(const void **)(v6 - 344), (unsigned int)v17);
        memcpy_0(
          (void *)(*(_QWORD *)(v6 - 392) + *(unsigned int *)(*(_QWORD *)(v6 - 376) + 160LL)),
          (const void *)(v17 + *(_QWORD *)(v6 - 344)),
          v4 - (unsigned int)v17);
LABEL_33:
        _InterlockedAdd64((volatile signed __int64 *)(*(_QWORD *)(v6 - 384) + 16LL), v4);
        goto LABEL_34;
      }
      v19 = 128;
      v20 = 128;
      if ( *(_DWORD *)(v6 - 352) != 8 )
      {
        v20 = 0;
      }
      memset_0(v18, v20, (unsigned int)v17);
      v21 = v4 - (unsigned int)v17;
      v22 = (void *)(*(_QWORD *)(v6 - 392) + *(unsigned int *)(*(_QWORD *)(v6 - 376) + 160LL));
      if ( *(_DWORD *)(v6 - 352) != 8 )
      {
        v19 = 0;
      }
      v23 = v19;
    }
    else
    {
      if ( *(_DWORD *)(v5 + 12) != 2 )
      {
        goto LABEL_33;
      }
      v22 = (void *)(*(_QWORD *)(v6 - 392) + v11);
      v23 = 128;
      v21 = v4;
      if ( *(_DWORD *)(v6 - 352) != 8 )
      {
        v23 = 0;
      }
    }
    memset_0(v22, v23, v21);
    goto LABEL_33;
  }
  v9 = *(_QWORD *)(v6 - 384);
  if ( (a1 & 4) != 0 )
  {
    McTemplateU0p_EventWriteTransfer(a1, a2, v3);
  }
  AudCPTraceLoggingErrorHelper(
    "CCrossProcessBaseEndpointRT<struct VolatileControlData_V0>::IsValidOffset",
    0x5Au,
    2147500037LL);
  _InterlockedAnd((volatile signed __int32 *)(v9 + 164), 0xFFFFFFFE);
LABEL_34:
  v24 = *(_QWORD *)(v6 - 24);
  if ( v24 )
  {
    v25 = (void *)(*(__int64 (__fastcall **)(__int64))(*(_QWORD *)v24 + 24LL))(v24);
    SetEvent(v25);
    v26 = (void *)(*(__int64 (__fastcall **)(_QWORD))(**(_QWORD **)(v6 - 16) + 24LL))(*(_QWORD *)(v6 - 16));
    WaitForSingleObject(v26, 0xFFFFFFFF);
  }
  *(_DWORD *)(v6 + 16) = 3;
  if ( (byte_1400E5EC1 & 4) != 0 )
  {
    McTemplateU0pqxxx_EventWriteTransfer(v24, a2, v6 - 472, 20, v2, v8, v4);
  }
}
