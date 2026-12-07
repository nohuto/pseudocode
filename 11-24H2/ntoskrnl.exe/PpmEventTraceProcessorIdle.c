/*
 * XREFs of PpmEventTraceProcessorIdle
 * Callers:
 *     PpmEventTraceControlCallback
 * Callees:
 *     EtwEventEnabled
 *     EtwWrite
 *     ExAllocatePool2
 *     ExFreePoolWithTag
 */

void __fastcall PpmEventTraceProcessorIdle(__int64 a1)
{
  __int64 v2; // rdi
  unsigned int v3; // eax
  int v4; // ecx
  ULONG v5; // ebp
  struct _EVENT_DATA_DESCRIPTOR *Pool2; // rax
  struct _EVENT_DATA_DESCRIPTOR *UserData; // rbx
  unsigned int v8; // r8d
  struct _EVENT_DATA_DESCRIPTOR *v9; // rdx
  __int64 v10; // rcx
  __int64 v11; // r10
  __int64 v12; // r9
  struct _EVENT_DATA_DESCRIPTOR *v13; // rax
  const wchar_t *v14; // r11
  int v15; // eax
  struct _EVENT_DATA_DESCRIPTOR *v16; // rcx
  __int16 v17; // [rsp+58h] [rbp+10h] BYREF
  unsigned int v18; // [rsp+60h] [rbp+18h] BYREF
  int v19; // [rsp+68h] [rbp+20h] BYREF

  if ( PpmEtwRegistered && EtwEventEnabled(PpmEtwHandle, &PPM_ETW_CURRENT_IDLE_RUNDOWN) )
  {
    v2 = *(_QWORD *)(a1 + 34880);
    if ( v2 )
    {
      v3 = *(_DWORD *)(v2 + 40);
      v18 = v3;
      v4 = *(_DWORD *)(v2 + 44);
    }
    else
    {
      v18 = 0;
      v4 = 0;
      v3 = 0;
    }
    v5 = 2 * v3 + 5;
    v19 = v4;
    Pool2 = (struct _EVENT_DATA_DESCRIPTOR *)ExAllocatePool2(POOL_FLAG_PAGED, 16 * v5 + 37 * v3, 'eMPP');
    UserData = Pool2;
    if ( Pool2 )
    {
      v8 = 0;
      v17 = *(unsigned __int8 *)(a1 + 208);
      Pool2->Reserved = 0;
      Pool2->Size = 2;
      v9 = &Pool2[v5];
      v10 = 4LL;
      Pool2->Ptr = (ULONGLONG)&v17;
      Pool2[1].Reserved = 0;
      Pool2[1].Ptr = a1 + 209;
      Pool2[1].Size = 1;
      Pool2[2].Reserved = 0;
      Pool2[2].Ptr = (ULONGLONG)&v19;
      Pool2[2].Size = 4;
      Pool2[3].Reserved = 0;
      Pool2[3].Ptr = (ULONGLONG)&v18;
      for ( Pool2[3].Size = 4; v8 < v18; ++v8 )
      {
        v11 = 344LL * v8;
        v12 = (unsigned int)(v10 + 1);
        LODWORD(v9->Ptr) = *(_DWORD *)(v11 + v2 + 1336);
        HIDWORD(v9->Ptr) = *(_DWORD *)(v11 + v2 + 1340);
        LOBYTE(v9->Size) = *(_BYTE *)(v11 + v2 + 1392);
        *(ULONG *)((char *)&v9->Size + 1) = *(unsigned __int8 *)(v11 + v2 + 1393);
        *(ULONG *)((char *)&v9->Reserved + 1) = *(unsigned __int8 *)(v11 + v2 + 1394);
        *(_DWORD *)((char *)&v9[1].Ptr + 1) = *(unsigned __int8 *)(v11 + v2 + 1395);
        *(_DWORD *)((char *)&v9[1].Ptr + 5) = *(unsigned __int8 *)(v11 + v2 + 1396);
        *(ULONG *)((char *)&v9[1].Size + 1) = *(unsigned __int8 *)(v11 + v2 + 1397);
        *(ULONG *)((char *)&v9[1].Reserved + 1) = *(unsigned __int8 *)(v11 + v2 + 1398);
        *(_DWORD *)((char *)&v9[2].Ptr + 1) = *(unsigned __int8 *)(v11 + v2 + 1399);
        v13 = &UserData[(unsigned int)v10];
        v13->Reserved = 0;
        v13->Ptr = (ULONGLONG)v9;
        v13->Size = 37;
        v14 = *(const wchar_t **)(v11 + v2 + 1328);
        if ( v14 )
        {
          v15 = *(unsigned __int16 *)(v11 + v2 + 1322);
        }
        else
        {
          v15 = 28;
          v14 = L"<unspecified>";
        }
        UserData[(unsigned int)(v10 + 1)].Ptr = (ULONGLONG)v14;
        v9 = (struct _EVENT_DATA_DESCRIPTOR *)((char *)v9 + 37);
        UserData[(unsigned int)(v10 + 1)].Size = v15;
        v10 = (unsigned int)(v10 + 2);
        UserData[v12].Reserved = 0;
      }
      v16 = &UserData[v10];
      v16->Reserved = 0;
      v16->Ptr = a1 + 34936;
      v16->Size = 4;
      EtwWrite(PpmEtwHandle, &PPM_ETW_CURRENT_IDLE_RUNDOWN, 0LL, v5, UserData);
      ExFreePoolWithTag(UserData, 'eMPP');
    }
  }
}
