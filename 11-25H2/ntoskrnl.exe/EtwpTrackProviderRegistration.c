/*
 * XREFs of EtwpTrackProviderRegistration
 * Callers:
 *     EtwpRegisterKMProvider
 *     EtwpRegisterUMProvider
 * Callees:
 *     EtwpAcquireLoggerContextByLoggerId
 *     EtwpProviderArrivalCallback
 *     EtwpReleaseLoggerContext
 */

void __fastcall EtwpTrackProviderRegistration(__int64 a1)
{
  __int64 v2; // rdi
  char v3; // si
  struct _ETW_SILODRIVERSTATE *v4; // r13
  unsigned int *v5; // rax
  unsigned int *v6; // rdi
  unsigned int v7; // r15d
  __int64 v8; // r12
  unsigned int *v9; // rbp
  __int16 v10; // ax
  unsigned int *v11; // rbp
  __int16 v12; // ax

  v2 = *(_QWORD *)(a1 + 32);
  v3 = (*(_WORD *)(a1 + 98) & 1) == 0;
  v4 = *(struct _ETW_SILODRIVERSTATE **)(v2 + 648);
  if ( (*(_WORD *)(a1 + 98) & 8) != 0 )
  {
    if ( (*(_BYTE *)(v2 + 91) & 1) != 0 )
    {
      v5 = EtwpAcquireLoggerContextByLoggerId(
             *(struct _ETW_SILODRIVERSTATE **)(v2 + 648),
             *(unsigned __int16 *)(v2 + 88),
             0);
      v6 = v5;
      if ( v5 )
      {
        EtwpProviderArrivalCallback((__int64)v5, v3, a1);
        EtwpReleaseLoggerContext(v6, 0);
      }
    }
  }
  else
  {
    v7 = 0;
    v8 = 0LL;
    do
    {
      if ( (*(unsigned __int16 *)(a1 + 100) & (1 << v7)) != 0 )
      {
        v9 = EtwpAcquireLoggerContextByLoggerId(v4, *(unsigned __int16 *)(v2 + v8 + 134), 0);
        if ( v9 )
        {
          v10 = *(_WORD *)(a1 + 98);
          if ( (v10 & 0x10) != 0 || (v10 & 0x400) != 0 || (v9[204] & 0x2000000) != 0 )
          {
            EtwpProviderArrivalCallback((__int64)v9, v3, a1);
          }
          EtwpReleaseLoggerContext(v9, 0);
        }
      }
      if ( (*(unsigned __int16 *)(a1 + 104) & (1 << v7)) != 0 )
      {
        v11 = EtwpAcquireLoggerContextByLoggerId(
                (struct _ETW_SILODRIVERSTATE *)EtwpHostSiloState,
                *(unsigned __int16 *)(*(_QWORD *)(v2 + 656) + v8 + 134),
                0);
        if ( v11 )
        {
          v12 = *(_WORD *)(a1 + 98);
          if ( (v12 & 0x10) != 0 || (v12 & 0x400) != 0 || (v11[204] & 0x2000000) != 0 )
          {
            EtwpProviderArrivalCallback((__int64)v11, v3, a1);
          }
          EtwpReleaseLoggerContext(v11, 0);
        }
      }
      ++v7;
      v8 += 32LL;
    }
    while ( v7 < 0x10 );
  }
}
