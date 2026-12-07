/*
 * XREFs of FlpProcessIsolationConfiguration
 * Callers:
 *     FlpOpenAdapterComplete
 *     FlpSerializedIsolationConfigChangeWorker
 * Callees:
 *     __security_check_cookie
 *     FlIfCreateVirtualInterface
 *     FlIfDeleteCompartment
 *     FlIfDeleteVirtualInterfaceHelper
 *     FlIfFindOrCreateCompartment
 *     FlIfUpdateVirtualInterface
 *     FlpAddInterface
 *     FlpAllocateMemory
 *     FlpCreateClientInterface
 *     FlpDeleteStaleIsolationConfiguration
 *     FlpDereferenceClientInterface
 *     FlpFindClientInterfaceByIsolationId
 *     FlpNdisRequestUnderReference
 *     McTemplateK0qqq_EtwWriteTransfer
 *     McTemplateK0z_EtwWriteTransfer
 */

__int64 __fastcall FlpProcessIsolationConfiguration(__int64 a1)
{
  __int64 v1; // rax
  _DWORD *v2; // rbx
  unsigned int v4; // esi
  SIZE_T v5; // rdi
  int v6; // eax
  unsigned int v7; // edi
  char v8; // si
  PVOID *v9; // r14
  int updated; // edi
  _BYTE *v12; // r12
  _BYTE *v13; // r13
  unsigned int v14; // r8d
  char *j; // rcx
  _WORD *Memory; // rax
  __int64 v17; // r8
  PVOID *v18; // rdx
  _BYTE *v19; // rax
  unsigned int v20; // r11d
  signed __int64 v21; // rcx
  __int64 v22; // r9
  __int64 v23; // rcx
  unsigned int i; // edx
  unsigned int v25; // r12d
  char *v26; // rsi
  char *v27; // r14
  unsigned int v28; // r12d
  char *ClientInterfaceByIsolationId; // r13
  __int64 v30; // rcx
  SIZE_T NumberOfBytes; // [rsp+78h] [rbp-19h] BYREF
  unsigned __int16 v32; // [rsp+80h] [rbp-11h]
  int v33; // [rsp+84h] [rbp-Dh] BYREF
  _DWORD *v34; // [rsp+88h] [rbp-9h]
  int v35; // [rsp+90h] [rbp-1h] BYREF
  __int128 v36; // [rsp+98h] [rbp+7h] BYREF
  __int128 v37; // [rsp+A8h] [rbp+17h] BYREF

  v1 = *(_QWORD *)(a1 + 32);
  v2 = 0LL;
  v33 = 0;
  v34 = 0LL;
  *(_QWORD *)&v37 = 0LL;
  v4 = 0;
  v32 = *(_WORD *)(v1 + 92);
  LODWORD(v5) = 0;
  v36 = 0LL;
  NumberOfBytes = 0LL;
  v35 = 0;
  while ( 1 )
  {
    v6 = FlpNdisRequestUnderReference(a1, 0, 0, 66304, (__int64)v2, v5, &NumberOfBytes);
    if ( v6 != -1073741789 )
    {
      v34 = v2;
      if ( v6 == -1073741637 )
      {
LABEL_4:
        v7 = 0;
        v37 = 0LL;
        v8 = 0;
        KeEnterCriticalRegion();
        ExAcquireResourceExclusiveLite(&Resource, 1u);
        v9 = (PVOID *)qword_14022EF68;
        if ( qword_14022EF68 != &qword_14022EF68 )
        {
          v12 = (_BYTE *)*((_QWORD *)&v37 + 1);
          v13 = (_BYTE *)v37;
          do
          {
            v18 = v9;
            v9 = (PVOID *)*v9;
            if ( v18[2] == *(PVOID *)(a1 + 1088) )
            {
              v19 = v18[3];
              v20 = *((_DWORD *)v18 + 14);
              v21 = v13 - v19;
              if ( v13 == v19 )
              {
                v21 = v12 - (_BYTE *)v18[4];
              }
              if ( v21 )
              {
                v7 = *((_DWORD *)v18 + 17);
                v8 = 1;
                v12 = v18[4];
                v13 = v18[3];
              }
              else if ( !v8 )
              {
                v23 = MEMORY[0x120];
                for ( i = 0; i < MEMORY[0x11C]; ++i )
                {
                  if ( *(_DWORD *)(v23 + 268) == v20 )
                  {
                    goto LABEL_33;
                  }
                  v23 += *(unsigned __int16 *)(v23 + 2);
                }
              }
              v22 = *(_QWORD *)(a1 + 32);
              HIDWORD(NumberOfBytes) = 0;
              FlIfDeleteVirtualInterfaceHelper(a1, v20, 0, *(_WORD *)(v22 + 92), 0, (_DWORD *)&NumberOfBytes + 1);
              if ( v8 )
              {
                FlIfDeleteCompartment(v7);
              }
            }
LABEL_33:
            ;
          }
          while ( v9 != &qword_14022EF68 );
          v2 = v34;
        }
        ExReleaseResourceLite(&Resource);
        KeLeaveCriticalRegion();
        updated = 0;
LABEL_6:
        if ( !v2 )
        {
          goto LABEL_7;
        }
        goto LABEL_17;
      }
      updated = v6;
      if ( v6 < 0 )
      {
        goto LABEL_6;
      }
      if ( !v2 )
      {
        return (unsigned int)updated;
      }
      v14 = 0;
      for ( j = (char *)v2 + (unsigned int)v2[5]; v14 < v2[4]; j += *((unsigned __int16 *)j + 1) )
      {
        if ( !*((_DWORD *)j + 2) && !*((_DWORD *)j + 3) && !*((_DWORD *)j + 4) && !*((_DWORD *)j + 5) )
        {
          *(_OWORD *)(j + 8) = FlIfDefaultRdid;
        }
        ++v14;
      }
      FlpDeleteStaleIsolationConfiguration(a1, (__int64)v2);
      v25 = 0;
      v26 = (char *)v2 + (unsigned int)v2[5];
      LODWORD(NumberOfBytes) = 0;
      if ( !v2[4] )
      {
LABEL_17:
        ExFreePoolWithTag(v2, 0);
LABEL_7:
        if ( updated < 0 )
        {
          goto LABEL_18;
        }
        return (unsigned int)updated;
      }
      while ( 1 )
      {
        updated = FlIfFindOrCreateCompartment((__int128 *)(v26 + 8), v26 + 26, *((_WORD *)v26 + 12), &v33, &v36);
        if ( updated >= 0 )
        {
          v27 = &v26[*((unsigned int *)v26 + 72)];
          if ( *((_DWORD *)v26 + 71) )
          {
            break;
          }
        }
LABEL_59:
        ++v25;
        v26 += *((unsigned __int16 *)v26 + 1);
        LODWORD(NumberOfBytes) = v25;
        if ( v25 >= v2[4] )
        {
          goto LABEL_17;
        }
      }
      v28 = 0;
      while ( 1 )
      {
        ClientInterfaceByIsolationId = (char *)FlpFindClientInterfaceByIsolationId(a1, *((_DWORD *)v27 + 67));
        if ( ClientInterfaceByIsolationId )
        {
          break;
        }
        ClientInterfaceByIsolationId = (char *)FlpCreateClientInterface(a1);
        if ( ClientInterfaceByIsolationId )
        {
          updated = FlIfCreateVirtualInterface(
                      a1,
                      (__int64)(v26 + 8),
                      *((_DWORD *)v27 + 67),
                      v2[2],
                      0,
                      v27 + 10,
                      *((_WORD *)v27 + 4),
                      v33,
                      0LL,
                      &v36,
                      v32,
                      &v37,
                      (_DWORD *)&NumberOfBytes + 1,
                      &v35);
          v30 = (__int64)ClientInterfaceByIsolationId;
          if ( updated < 0 )
          {
            goto LABEL_56;
          }
          *((_QWORD *)ClientInterfaceByIsolationId + 11) = v37;
          *((_DWORD *)ClientInterfaceByIsolationId + 24) = HIDWORD(NumberOfBytes);
          *((_DWORD *)ClientInterfaceByIsolationId + 26) = v33;
          *((_DWORD *)ClientInterfaceByIsolationId + 25) = *((_DWORD *)v27 + 67);
          *((_DWORD *)ClientInterfaceByIsolationId + 32) = v2[2];
          *(_OWORD *)(ClientInterfaceByIsolationId + 108) = FlIfIsolationTag;
          updated = FlpAddInterface((PRTL_DYNAMIC_HASH_TABLE_ENTRY)ClientInterfaceByIsolationId);
          if ( updated < 0 )
          {
            goto LABEL_55;
          }
        }
LABEL_57:
        ++v28;
        v27 += *((unsigned __int16 *)v27 + 1);
        if ( v28 >= *((_DWORD *)v26 + 71) )
        {
          v25 = NumberOfBytes;
          goto LABEL_59;
        }
      }
      updated = FlIfUpdateVirtualInterface(*(void **)(a1 + 1088), *((_DWORD *)v27 + 67), v27 + 10, *((_WORD *)v27 + 4));
LABEL_55:
      v30 = (__int64)ClientInterfaceByIsolationId;
LABEL_56:
      FlpDereferenceClientInterface(v30);
      goto LABEL_57;
    }
    v5 = (unsigned int)NumberOfBytes;
    if ( (unsigned int)NumberOfBytes <= v4 )
    {
      if ( (unk_1402338AE & 0x40) != 0 )
      {
        McTemplateK0qqq_EtwWriteTransfer(
          MICROSOFT_TCPIP_PROVIDER_Context,
          &TCPIP_FRAMING_ISOLATION_NOT_SUPPORTED,
          &MICROSOFT_TCPIP_PROVIDER,
          *(_DWORD *)(a1 + 1096),
          *(_WORD *)(*(_QWORD *)(a1 + 32) + 92LL),
          0);
      }
      goto LABEL_4;
    }
    if ( v2 )
    {
      ExFreePoolWithTag(v2, 0);
    }
    Memory = FlpAllocateMemory(v5);
    v34 = Memory;
    v2 = Memory;
    if ( !Memory )
    {
      break;
    }
    v4 = v5;
    *Memory = 384;
    Memory[1] = v5;
  }
  updated = -1073741670;
  if ( unk_1402338A3 < 0 )
  {
    McTemplateK0z_EtwWriteTransfer(
      MICROSOFT_TCPIP_PROVIDER_Context,
      &TCPIP_MEMORY_FAILURES,
      v17,
      L"isolation parameters (FLNG)");
  }
LABEL_18:
  if ( (unk_1402338AE & 0x40) != 0 )
  {
    McTemplateK0qqq_EtwWriteTransfer(
      MICROSOFT_TCPIP_PROVIDER_Context,
      &TCPIP_FRAMING_ISOLATION_NOT_SUPPORTED,
      &MICROSOFT_TCPIP_PROVIDER,
      *(_DWORD *)(a1 + 1096),
      *(_WORD *)(*(_QWORD *)(a1 + 32) + 92LL),
      1);
  }
  return (unsigned int)updated;
}
