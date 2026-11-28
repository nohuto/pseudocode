/*
 * XREFs of FlpProcessIsolationConfiguration @ 0x1400FE99C
 * Callers:
 *     FlpOpenAdapterComplete @ 0x1400FD23C (FlpOpenAdapterComplete.c)
 *     FlpSerializedIsolationConfigChangeWorker @ 0x14019B980 (FlpSerializedIsolationConfigChangeWorker.c)
 * Callees:
 *     McTemplateK0z_EtwWriteTransfer @ 0x140002F30 (McTemplateK0z_EtwWriteTransfer.c)
 *     FlpAllocateMemory @ 0x14004EB3C (FlpAllocateMemory.c)
 *     McTemplateK0qqq_EtwWriteTransfer @ 0x1400D60A4 (McTemplateK0qqq_EtwWriteTransfer.c)
 *     FlpDereferenceClientInterface @ 0x1400D7E58 (FlpDereferenceClientInterface.c)
 *     FlpCreateClientInterface @ 0x1400FCA64 (FlpCreateClientInterface.c)
 *     FlpAddInterface @ 0x1400FD6BC (FlpAddInterface.c)
 *     FlpNdisRequestUnderReference @ 0x1400FEDD0 (FlpNdisRequestUnderReference.c)
 *     FlpDeleteStaleIsolationConfiguration @ 0x140123D38 (FlpDeleteStaleIsolationConfiguration.c)
 *     FlpFindClientInterfaceByIsolationId @ 0x14019B3C0 (FlpFindClientInterfaceByIsolationId.c)
 *     FlIfCreateVirtualInterface @ 0x14019CB90 (FlIfCreateVirtualInterface.c)
 *     FlIfDeleteCompartment @ 0x14019D228 (FlIfDeleteCompartment.c)
 *     FlIfDeleteVirtualInterfaceHelper @ 0x14019D60C (FlIfDeleteVirtualInterfaceHelper.c)
 *     FlIfFindOrCreateCompartment @ 0x14019D9CC (FlIfFindOrCreateCompartment.c)
 *     FlIfUpdateVirtualInterface @ 0x14019E310 (FlIfUpdateVirtualInterface.c)
 *     __security_check_cookie @ 0x1401B7270 (__security_check_cookie.c)
 */

__int64 __fastcall FlpProcessIsolationConfiguration(__int64 a1)
{
  __int64 v1; // rax
  _DWORD *v2; // rbx
  unsigned int v4; // esi
  __int64 v5; // rdi
  int v6; // eax
  unsigned int v7; // edi
  char v8; // si
  PVOID *v9; // r14
  int VirtualInterface; // edi
  _BYTE *v12; // r12
  _BYTE *v13; // r13
  __int64 v14; // r8
  char *j; // rcx
  _WORD *Memory; // rax
  __int64 v17; // r8
  PVOID *v18; // rdx
  _BYTE *v19; // rax
  int v20; // r11d
  signed __int64 v21; // rcx
  __int64 v22; // r9
  __int64 v23; // rcx
  unsigned int i; // edx
  unsigned int v25; // r12d
  char *v26; // rsi
  char *v27; // r14
  unsigned int v28; // r12d
  _QWORD *ClientInterfaceByIsolationId; // r13
  volatile signed __int32 *v30; // rcx
  unsigned int v31; // [rsp+78h] [rbp-19h] BYREF
  int v32; // [rsp+7Ch] [rbp-15h] BYREF
  __int16 v33; // [rsp+80h] [rbp-11h]
  int v34; // [rsp+84h] [rbp-Dh] BYREF
  _DWORD *v35; // [rsp+88h] [rbp-9h]
  int v36; // [rsp+90h] [rbp-1h] BYREF
  __int128 v37; // [rsp+98h] [rbp+7h] BYREF
  __int128 v38; // [rsp+A8h] [rbp+17h] BYREF

  v1 = *(_QWORD *)(a1 + 32);
  v2 = 0LL;
  v34 = 0;
  v35 = 0LL;
  *(_QWORD *)&v38 = 0LL;
  v4 = 0;
  v33 = *(_WORD *)(v1 + 92);
  LODWORD(v5) = 0;
  v37 = 0LL;
  v32 = 0;
  v31 = 0;
  v36 = 0;
  while ( 1 )
  {
    v6 = FlpNdisRequestUnderReference(a1, 0, 0, 66304, (__int64)v2, v5, (__int64)&v31);
    if ( v6 != -1073741789 )
    {
      v35 = v2;
      if ( v6 == -1073741637 )
      {
LABEL_4:
        v7 = 0;
        v38 = 0LL;
        v8 = 0;
        KeEnterCriticalRegion();
        ExAcquireResourceExclusiveLite(&Resource, 1u);
        v9 = (PVOID *)qword_14022F068;
        if ( qword_14022F068 != &qword_14022F068 )
        {
          v12 = (_BYTE *)*((_QWORD *)&v38 + 1);
          v13 = (_BYTE *)v38;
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
                v21 = v12 - (_BYTE *)v18[4];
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
                    goto LABEL_33;
                  v23 += *(unsigned __int16 *)(v23 + 2);
                }
              }
              v22 = *(_QWORD *)(a1 + 32);
              v32 = 0;
              FlIfDeleteVirtualInterfaceHelper(a1, v20, 0, *(unsigned __int16 *)(v22 + 92), 0, (__int64)&v32);
              if ( v8 )
                FlIfDeleteCompartment(v7);
            }
LABEL_33:
            ;
          }
          while ( v9 != &qword_14022F068 );
          v2 = v35;
        }
        ExReleaseResourceLite(&Resource);
        KeLeaveCriticalRegion();
        VirtualInterface = 0;
LABEL_6:
        if ( !v2 )
          goto LABEL_7;
        goto LABEL_17;
      }
      VirtualInterface = v6;
      if ( v6 < 0 )
        goto LABEL_6;
      if ( !v2 )
        return (unsigned int)VirtualInterface;
      v14 = 0LL;
      for ( j = (char *)v2 + (unsigned int)v2[5]; (unsigned int)v14 < v2[4]; j += *((unsigned __int16 *)j + 1) )
      {
        if ( !*((_DWORD *)j + 2) && !*((_DWORD *)j + 3) && !*((_DWORD *)j + 4) && !*((_DWORD *)j + 5) )
          *(_OWORD *)(j + 8) = FlIfDefaultRdid;
        v14 = (unsigned int)(v14 + 1);
      }
      FlpDeleteStaleIsolationConfiguration(a1, v2, v14);
      v25 = 0;
      v26 = (char *)v2 + (unsigned int)v2[5];
      v31 = 0;
      if ( !v2[4] )
      {
LABEL_17:
        ExFreePoolWithTag(v2, 0);
LABEL_7:
        if ( VirtualInterface < 0 )
          goto LABEL_18;
        return (unsigned int)VirtualInterface;
      }
      while ( 1 )
      {
        VirtualInterface = FlIfFindOrCreateCompartment(v26 + 8, v26 + 26, *((unsigned __int16 *)v26 + 12), &v34, &v37);
        if ( VirtualInterface >= 0 )
        {
          v27 = &v26[*((unsigned int *)v26 + 72)];
          if ( *((_DWORD *)v26 + 71) )
            break;
        }
LABEL_59:
        ++v25;
        v26 += *((unsigned __int16 *)v26 + 1);
        v31 = v25;
        if ( v25 >= v2[4] )
          goto LABEL_17;
      }
      v28 = 0;
      while ( 1 )
      {
        ClientInterfaceByIsolationId = (_QWORD *)FlpFindClientInterfaceByIsolationId(a1, *((unsigned int *)v27 + 67));
        if ( ClientInterfaceByIsolationId )
          break;
        ClientInterfaceByIsolationId = FlpCreateClientInterface(a1);
        if ( ClientInterfaceByIsolationId )
        {
          VirtualInterface = FlIfCreateVirtualInterface(
                               a1,
                               (int)v26 + 8,
                               *((_DWORD *)v27 + 67),
                               v2[2],
                               0,
                               (__int64)(v27 + 10),
                               *((_WORD *)v27 + 4),
                               v34,
                               0LL,
                               (__int64)&v37,
                               v33,
                               (__int64)&v38,
                               (__int64)&v32,
                               (__int64)&v36);
          v30 = (volatile signed __int32 *)ClientInterfaceByIsolationId;
          if ( VirtualInterface < 0 )
            goto LABEL_56;
          ClientInterfaceByIsolationId[11] = v38;
          *((_DWORD *)ClientInterfaceByIsolationId + 24) = v32;
          *((_DWORD *)ClientInterfaceByIsolationId + 26) = v34;
          *((_DWORD *)ClientInterfaceByIsolationId + 25) = *((_DWORD *)v27 + 67);
          *((_DWORD *)ClientInterfaceByIsolationId + 32) = v2[2];
          *(_OWORD *)((char *)ClientInterfaceByIsolationId + 108) = FlIfIsolationTag;
          VirtualInterface = FlpAddInterface((PRTL_DYNAMIC_HASH_TABLE_ENTRY)ClientInterfaceByIsolationId);
          if ( VirtualInterface < 0 )
            goto LABEL_55;
        }
LABEL_57:
        ++v28;
        v27 += *((unsigned __int16 *)v27 + 1);
        if ( v28 >= *((_DWORD *)v26 + 71) )
        {
          v25 = v31;
          goto LABEL_59;
        }
      }
      VirtualInterface = FlIfUpdateVirtualInterface(
                           *(_QWORD *)(a1 + 1088),
                           *((unsigned int *)v27 + 67),
                           v27 + 10,
                           *((unsigned __int16 *)v27 + 4));
LABEL_55:
      v30 = (volatile signed __int32 *)ClientInterfaceByIsolationId;
LABEL_56:
      FlpDereferenceClientInterface(v30);
      goto LABEL_57;
    }
    v5 = v31;
    if ( v31 <= v4 )
    {
      if ( (byte_1402339CE & 0x40) != 0 )
        McTemplateK0qqq_EtwWriteTransfer(
          MICROSOFT_TCPIP_PROVIDER_Context,
          &TCPIP_FRAMING_ISOLATION_NOT_SUPPORTED,
          &MICROSOFT_TCPIP_PROVIDER,
          *(_DWORD *)(a1 + 1096),
          *(_WORD *)(*(_QWORD *)(a1 + 32) + 92LL),
          0);
      goto LABEL_4;
    }
    if ( v2 )
      ExFreePoolWithTag(v2, 0);
    Memory = (_WORD *)FlpAllocateMemory(v5);
    v35 = Memory;
    v2 = Memory;
    if ( !Memory )
      break;
    v4 = v5;
    *Memory = 384;
    Memory[1] = v5;
  }
  VirtualInterface = -1073741670;
  if ( byte_1402339C3 < 0 )
    McTemplateK0z_EtwWriteTransfer(
      (__int64)MICROSOFT_TCPIP_PROVIDER_Context,
      (__int64)&TCPIP_MEMORY_FAILURES,
      v17,
      L"isolation parameters (FLNG)");
LABEL_18:
  if ( (byte_1402339CE & 0x40) != 0 )
    McTemplateK0qqq_EtwWriteTransfer(
      MICROSOFT_TCPIP_PROVIDER_Context,
      &TCPIP_FRAMING_ISOLATION_NOT_SUPPORTED,
      &MICROSOFT_TCPIP_PROVIDER,
      *(_DWORD *)(a1 + 1096),
      *(_WORD *)(*(_QWORD *)(a1 + 32) + 92LL),
      1);
  return (unsigned int)VirtualInterface;
}
