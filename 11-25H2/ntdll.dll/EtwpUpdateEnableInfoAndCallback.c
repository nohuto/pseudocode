/*
 * XREFs of EtwpUpdateEnableInfoAndCallback
 * Callers:
 *     EtwDeliverDataBlock
 *     EtwpDisableTraceProviders
 *     EtwpProcessNotification
 *     EtwpRegisterProvider
 *     EtwpSetProviderTraits
 * Callees:
 *     EtwpAcquireGuidEntryExclusive
 *     EtwpAllocateUmGuidEntry
 *     EtwpDereferenceUmGuidEntry
 *     EtwpEventApiCallback
 *     EtwpFindGuidEntry
 *     EtwpGetUmProcessImageInfo
 *     EtwpIsPrivateLoggerOn
 *     EtwpReferenceUmGuidEntry
 *     EtwpRegisterGuidsApiCallback
 *     EtwpUpdatePrivateEnableInfo
 *     RtlReleaseSRWLockExclusive
 */

void __fastcall EtwpUpdateEnableInfoAndCallback(__int64 a1, __int64 a2)
{
  int v2; // esi
  char v3; // bp
  char *GuidEntry; // r15
  char v5; // r14
  __int64 i; // r12
  __int64 v9; // r8
  char v10; // r9
  __int64 v11; // rdx
  char *v12; // r8
  __int64 v13; // rax
  __int16 v14; // cx
  __int64 j; // rdx
  __int64 v16; // r8

  v2 = *(_DWORD *)(a2 + 72);
  v3 = 0;
  GuidEntry = *(char **)(a1 + 240);
  v5 = 0;
  LODWORD(i) = 4;
  if ( v2 == 2 )
  {
LABEL_6:
    if ( *(_DWORD *)(a2 + 72) || v3 )
    {
      if ( (*(_WORD *)(a1 + 86) & 0x3FFF) == 2 )
      {
        EtwpRegisterGuidsApiCallback(a2, a1, 0);
      }
      else
      {
        EtwpEventApiCallback(a2, a1);
      }
    }
    return;
  }
  if ( *(__int16 *)(a2 + 78) >= 0 )
  {
    v9 = a1 + 96;
LABEL_4:
    v3 = *(_BYTE *)(v9 + 20);
    *(_QWORD *)v9 = *(_QWORD *)(a2 + 96);
    *(_QWORD *)(v9 + 8) = *(_QWORD *)(a2 + 88);
    *(_BYTE *)(v9 + 21) = *(_BYTE *)(a2 + 76);
    *(_DWORD *)(v9 + 16) = *(_DWORD *)(a2 + 80);
    *(_BYTE *)(v9 + 20) = v2 != 0;
    if ( *(__int16 *)(a2 + 78) < 0 )
    {
      if ( (unsigned int)i < 4 )
      {
        v13 = 3 * ((unsigned int)i + 5LL);
        *(_OWORD *)(a1 + 8 * v13) = *(_OWORD *)v9;
        *(_QWORD *)(a1 + 8 * v13 + 16) = *(_QWORD *)(v9 + 16);
      }
      EtwpUpdatePrivateEnableInfo(a1);
      v14 = *(_WORD *)(a1 + 86);
      if ( (v14 & 0x3FFF) == 2 || v14 < 0 )
      {
        EtwpGetUmProcessImageInfo(*(_WORD *)(a2 + 78), a1);
      }
    }
    if ( v5 )
    {
      *((_DWORD *)GuidEntry + 12) = 0;
      RtlReleaseSRWLockExclusive((PRTL_SRWLOCK)GuidEntry + 5);
      if ( (unsigned int)i < 4 && !v2 )
      {
        EtwpDereferenceUmGuidEntry((PRTL_BALANCED_NODE)GuidEntry);
      }
    }
    goto LABEL_6;
  }
  if ( v2 != 1 || EtwpIsPrivateLoggerOn(*(unsigned __int16 *)(a2 + 78)) )
  {
    if ( !GuidEntry )
    {
      if ( !v2 )
      {
        return;
      }
      GuidEntry = (char *)EtwpFindGuidEntry((_QWORD *)(a1 + 32));
      if ( !GuidEntry )
      {
        GuidEntry = EtwpAllocateUmGuidEntry((_OWORD *)(a1 + 32));
        if ( !GuidEntry )
        {
          return;
        }
      }
      *(_QWORD *)(a1 + 240) = GuidEntry;
    }
    EtwpAcquireGuidEntryExclusive((__int64)GuidEntry);
    v10 = *(_BYTE *)(a2 + 78);
    v11 = 0LL;
    v5 = 1;
    while ( (unsigned int)v11 < 4 )
    {
      v12 = &GuidEntry[24 * v11];
      if ( v12[76] && v12[78] == v10 )
      {
        LODWORD(i) = v11;
        v9 = (__int64)(v12 + 56);
        if ( v9 )
        {
          goto LABEL_4;
        }
        break;
      }
      v11 = (unsigned int)(v11 + 1);
    }
    if ( v2 )
    {
      for ( i = 0LL; (unsigned int)i < 4; i = (unsigned int)(i + 1) )
      {
        if ( !GuidEntry[24 * i + 76] )
        {
          if ( &GuidEntry[24 * i] == (char *)-56LL )
          {
            break;
          }
          GuidEntry[24 * i + 78] = v10;
          EtwpReferenceUmGuidEntry((__int64)GuidEntry);
          goto LABEL_4;
        }
      }
    }
    else
    {
      for ( j = 0LL; (unsigned int)j < 4; j = (unsigned int)(j + 1) )
      {
        v16 = a1 + 24 * j;
        if ( *(_BYTE *)(v16 + 140) && *(_BYTE *)(v16 + 142) == v10 )
        {
          v9 = v16 + 120;
          if ( v9 )
          {
            goto LABEL_4;
          }
          break;
        }
      }
    }
    *((_DWORD *)GuidEntry + 12) = 0;
    RtlReleaseSRWLockExclusive((PRTL_SRWLOCK)GuidEntry + 5);
  }
}
