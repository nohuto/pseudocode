/*
 * XREFs of IgmpReceiveDatagrams
 * Callers:
 *     IppProcessDeliverList
 * Callees:
 *     __security_check_cookie
 *     IppInspectLocalDatagramsIn
 *     IppProcessMulticastDiscoveryQuery
 *     IppProcessMulticastDiscoveryReport
 *     McTemplateK0z_EtwWriteTransfer
 *     memcmp
 */

void __fastcall IgmpReceiveDatagrams(__int64 a1)
{
  __int64 v1; // rbx
  char *v2; // r13
  __int64 v3; // rax
  _NET_BUFFER *v4; // rdi
  __int64 DataLength; // rdx
  __int64 v6; // r12
  unsigned __int8 *DataBuffer; // rsi
  int v8; // edx
  int v9; // eax
  unsigned __int8 v10; // r8
  unsigned int v11; // eax
  int v12; // ecx
  unsigned __int64 v13; // r12
  unsigned int v14; // r15d
  unsigned int v15; // ebp
  int v16; // esi
  int v17; // eax
  _WORD *v18; // rax
  _WORD *v19; // rdx
  ULONG v20; // r14d
  unsigned int v21; // eax
  bool v22; // zf
  unsigned __int64 v23; // rcx
  char *v24; // rax
  __int64 v25; // [rsp+48h] [rbp-80h]
  PVOID P; // [rsp+70h] [rbp-58h]
  __int64 *v27; // [rsp+78h] [rbp-50h]
  __int64 Storage; // [rsp+80h] [rbp-48h] BYREF
  int v29; // [rsp+88h] [rbp-40h]

  if ( a1 )
  {
    v1 = a1;
    Storage = 0LL;
    v2 = 0LL;
    v29 = 0;
    P = 0LL;
    do
    {
      v3 = *(_QWORD *)(v1 + 8);
      v4 = *(_NET_BUFFER **)(v3 + 8);
      DataLength = v4->DataLength;
      if ( (unsigned int)DataLength < 8 )
      {
        goto LABEL_43;
      }
      if ( (unsigned __int16)NetioPhChecksumIpDatagramWithInitialChecksum(*(_QWORD *)(v3 + 8), DataLength, 0LL) == 0xFFFF )
      {
        v6 = *(_QWORD *)(*(_QWORD *)(v1 + 216) + 8LL);
        v27 = (__int64 *)v6;
        DataBuffer = (unsigned __int8 *)NdisGetDataBuffer(v4, 8u, &Storage, 4u, 0);
        if ( (*(_BYTE *)(v1 + 184) & 0x10) != 0 )
        {
          v8 = 0;
        }
        else
        {
          v8 = *(_DWORD *)(*(_QWORD *)(v1 + 224) + 24LL);
        }
        v9 = IppInspectLocalDatagramsIn(
               0,
               *(_QWORD *)(v1 + 216),
               *(_QWORD *)(v1 + 24),
               *(int ***)(*(_QWORD *)(v1 + 224) + 8LL),
               v8,
               *(_BYTE *)(v1 + 16) & 1,
               2,
               DataBuffer,
               *(_DWORD *)(v1 + 48),
               v25,
               (KSPIN_LOCK *)qword_140221390,
               v1,
               *(NET_BUFFER_LIST **)(v1 + 8));
        if ( v9 >= 1 )
        {
          if ( (unsigned int)(v9 - 1) > 1 )
          {
            *(_DWORD *)(v1 + 304) = 257;
          }
          else
          {
            v23 = (unsigned __int64)HIDWORD(KeGetPcr()[1].LockArray) << 8;
            ++*(_DWORD *)(v23 + qword_140220828 + 212);
            *(_DWORD *)(*(_QWORD *)(v1 + 8) + 140LL) = -1071513340;
            *(_DWORD *)(v1 + 304) = 9;
            if ( v9 == 2 )
            {
              *(_DWORD *)(*(_QWORD *)(v1 + 8) + 140LL) = -1073741790;
              *(_DWORD *)(v1 + 304) = 11;
            }
          }
          goto LABEL_13;
        }
        v10 = *DataBuffer;
        if ( ((*DataBuffer - 18) & 0xFB) == 0 )
        {
          if ( *((_DWORD *)DataBuffer + 1) == ***(_DWORD ***)(*(_QWORD *)(v1 + 216) + 16LL) )
          {
            if ( (*(_BYTE *)(v1 + 184) & 0x10) != 0 )
            {
              *(_DWORD *)(*(_QWORD *)(v1 + 8) + 140LL) = -1073741285;
              *(_DWORD *)(v1 + 304) = 287;
            }
            else
            {
              *(_DWORD *)(*(_QWORD *)(v1 + 8) + 140LL) = IppProcessMulticastDiscoveryReport(
                                                           v6,
                                                           (unsigned int)(v10 != 18) + 1,
                                                           (char *)DataBuffer + 4);
              if ( *(int *)(*(_QWORD *)(v1 + 8) + 140LL) < 0 )
              {
                *(_DWORD *)(v1 + 304) = 284;
              }
            }
          }
          else
          {
            *(_DWORD *)(*(_QWORD *)(v1 + 8) + 140LL) = -1073741285;
            *(_DWORD *)(v1 + 304) = 6;
          }
          goto LABEL_13;
        }
        if ( v10 != 17 )
        {
          *(_DWORD *)(*(_QWORD *)(v1 + 8) + 140LL) = 1073741862;
          *(_DWORD *)(v1 + 304) = 256;
          goto LABEL_13;
        }
        v11 = v4->DataLength;
        if ( v11 == 8 )
        {
          v12 = DataBuffer[1];
          v13 = (unsigned __int64)(DataBuffer + 4);
          v14 = 0;
          v2 = 0LL;
          v15 = 10000;
          if ( (_BYTE)v12 )
          {
            v15 = 100 * v12;
          }
          v16 = ((_BYTE)v12 != 0) + 1;
LABEL_20:
          v17 = memcmp((const void *)v13, &in4addr_any, 4uLL);
          *(_DWORD *)(*(_QWORD *)(v1 + 8) + 140LL) = IppProcessMulticastDiscoveryQuery(
                                                       v27,
                                                       v16,
                                                       (char *)(v13 & -(__int64)(v17 != 0)),
                                                       v14,
                                                       (__int64)v2,
                                                       v15);
          if ( P )
          {
            ExFreePoolWithTag(P, 0);
            P = 0LL;
          }
          if ( *(int *)(*(_QWORD *)(v1 + 8) + 140LL) < 0 )
          {
            *(_DWORD *)(v1 + 304) = 11;
          }
          goto LABEL_13;
        }
        if ( v11 < 0xC )
        {
          goto LABEL_42;
        }
        if ( (*(_BYTE *)(v1 + 185) & 2) != 0 )
        {
          v18 = NdisGetDataBuffer(v4, 0xCu, &Storage, 4u, 0);
          v19 = v18;
          v14 = (unsigned __int16)__ROR2__(v18[5], 8);
          v20 = 4 * v14 + 12;
          if ( v4->DataLength >= v20 )
          {
            v21 = *((unsigned __int8 *)v18 + 1);
            v16 = 3;
            if ( (v21 & 0x80u) != 0 )
            {
              v21 = (v21 & 0xF | 0x10) << (((v21 >> 4) & 7) + 3);
            }
            v15 = 100 * v21;
            v22 = (v19[4] & 7) == 0;
            *(_DWORD *)(v6 + 768) = v19[4] & 7;
            if ( v22 )
            {
              *(_DWORD *)(v6 + 768) = 2;
            }
            v13 = (unsigned __int64)(v19 + 2);
            if ( v14 )
            {
              v24 = (char *)NdisGetDataBuffer(v4, v20, 0LL, 1u, 0);
              v2 = v24;
              if ( !v24 )
              {
                P = ExAllocatePool2(POOL_FLAG_NON_PAGED, v20, 'fb4I');
                if ( !P )
                {
                  if ( unk_1402339C3 < 0 )
                  {
                    McTemplateK0z_EtwWriteTransfer(
                      MICROSOFT_TCPIP_PROVIDER_Context,
                      &TCPIP_MEMORY_FAILURES,
                      0LL,
                      L"IGMP source list (IPNG)");
                  }
                  *(_DWORD *)(*(_QWORD *)(v1 + 8) + 140LL) = -1073741670;
                  *(_DWORD *)(v1 + 304) = 264;
                  goto LABEL_13;
                }
                v2 = (char *)NdisGetDataBuffer(v4, v20, P, 1u, 0);
              }
              v2 += 12;
            }
            goto LABEL_20;
          }
LABEL_42:
          v3 = *(_QWORD *)(v1 + 8);
LABEL_43:
          *(_DWORD *)(v3 + 140) = -1073741285;
          *(_DWORD *)(v1 + 304) = 5;
          goto LABEL_13;
        }
        *(_DWORD *)(*(_QWORD *)(v1 + 8) + 140LL) = -1073741285;
        *(_DWORD *)(v1 + 304) = 286;
      }
      else
      {
        *(_DWORD *)(*(_QWORD *)(v1 + 8) + 140LL) = -1073741285;
        *(_DWORD *)(v1 + 304) = 12;
      }
LABEL_13:
      v1 = *(_QWORD *)v1;
    }
    while ( v1 );
  }
}
