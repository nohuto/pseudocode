/*
 * XREFs of AmdPctSnapPlatformCtrsEx
 * Callers:
 *     AmdPctSnapPlatformCtrs
 *     AmdResetCountersOnD0
 * Callees:
 *     __security_check_cookie
 *     _guard_dispatch_icall
 *     AmdPctEnumPlatfromCtr
 *     AmdPctPlatformCounterState
 *     memset
 *     ReadGenAddr
 *     ReadGenAddrHidden
 */

__int64 __fastcall AmdPctSnapPlatformCtrsEx(__int64 a1, __int64 a2, char a3)
{
  unsigned __int16 v4; // r14
  char v5; // r12
  __int64 v6; // rax
  __int64 v7; // rsi
  _KAFFINITY_EX *v8; // rcx
  unsigned __int64 *v9; // r8
  _BYTE *v10; // rdx
  unsigned int v11; // esi
  char v12; // r12
  unsigned __int64 v13; // r13
  __int64 v14; // r10
  __int64 v15; // r15
  unsigned __int64 GenAddrHidden; // rax
  unsigned __int64 v17; // r14
  unsigned __int64 v18; // rax
  wchar_t *v19; // rax
  char v21; // [rsp+20h] [rbp-E0h]
  unsigned __int16 v22; // [rsp+20h] [rbp-E0h]
  char v23; // [rsp+22h] [rbp-DEh]
  unsigned __int64 QpcTimeStamp; // [rsp+30h] [rbp-D0h] BYREF
  _GROUP_AFFINITY Affinity; // [rsp+38h] [rbp-C8h] BYREF
  _GROUP_AFFINITY PreviousAffinity; // [rsp+48h] [rbp-B8h] BYREF
  _BYTE v29[272]; // [rsp+60h] [rbp-A0h] BYREF

  memset(v29, 0, 0x108uLL);
  v4 = 0;
  QpcTimeStamp = 0LL;
  Affinity = 0LL;
  PreviousAffinity = 0LL;
  KeInitializeAffinityEx2((__int64)v29, 32LL);
  if ( !byte_140016890 )
  {
    if ( !(unsigned int)KeIsEmptyAffinityEx(*(_QWORD *)(a1 + 1080) + 48LL) )
    {
      goto LABEL_3;
    }
LABEL_6:
    v5 = 0;
    v21 = 1;
    goto LABEL_15;
  }
  if ( *(_DWORD *)(a1 + 80) )
  {
    goto LABEL_6;
  }
LABEL_3:
  v21 = 0;
  if ( byte_140016890 )
  {
    KeProcessorGroupAffinity((__int64)&Affinity, *(unsigned int *)(a1 + 56));
  }
  else
  {
    v6 = *(_QWORD *)(a1 + 1080);
    v7 = v6 + 344;
    v8 = (_KAFFINITY_EX *)(v6 + 344);
    v9 = (unsigned __int64 *)(v6 + 608);
    if ( *(_BYTE *)(v6 + 337) )
    {
      PsQuerySystemAvailableCpus(v8, (PULONG64)(v6 + 608), v9);
    }
    else
    {
      PsQuerySystemAvailableCpus(v8, 0LL, v9);
      *(_BYTE *)(*(_QWORD *)(a1 + 1080) + 337LL) = 1;
    }
    if ( (unsigned int)KeAndAffinityEx2(*(_QWORD *)(a1 + 1080) + 48LL, v7, (__int64)v29) )
    {
      v10 = v29;
    }
    else
    {
      v10 = (_BYTE *)(*(_QWORD *)(a1 + 1080) + 48LL);
    }
    KeFirstGroupAffinityEx((__int64)&Affinity, (__int64)v10);
  }
  KeSetSystemGroupAffinityThread(&Affinity, &PreviousAffinity);
  v5 = 1;
LABEL_15:
  v23 = v5;
  v11 = AmdPctEnumPlatfromCtr(a1, 0, 0x800000000000LL);
  if ( v11 < *(_DWORD *)(a1 + 1252) )
  {
    v12 = v21;
    do
    {
      v13 = 48LL * v11;
      v15 = AmdPctPlatformCounterState(a1, v11);
      if ( *(_BYTE *)v15 && (*(_QWORD *)(v14 + v13 + 8) & a2) != 0 )
      {
        v22 = v4 + 1;
        if ( v12 )
        {
          GenAddrHidden = ReadGenAddrHidden(*(unsigned int *)(a1 + 84), (unsigned __int8 *)(v14 + v13 + 16));
        }
        else
        {
          GenAddrHidden = ReadGenAddr(v14 + v13 + 16);
        }
        v17 = GenAddrHidden;
        *(_QWORD *)(v15 + 8) = KeQueryInterruptTimePrecise(&QpcTimeStamp);
        v18 = v17;
        if ( !a3 )
        {
          v18 = *(_QWORD *)(v15 + 24);
        }
        *(_QWORD *)(v15 + 16) = v18;
        *(_QWORD *)(v15 + 24) = v17;
        v19 = (&AmdPctPlatformCounterCfg)[v13 / 8 + 2];
        if ( v19 )
        {
          ((void (__fastcall *)(__int64, _QWORD, unsigned __int64))v19)(a1, v11, v17);
        }
        else
        {
          *(_QWORD *)(v15 + 32) = v17;
        }
        v4 = v22;
      }
      ++v11;
    }
    while ( v11 < *(_DWORD *)(a1 + 1252) );
    v5 = v23;
  }
  if ( v5 )
  {
    KeRevertToUserGroupAffinityThread(&PreviousAffinity);
  }
  return v4;
}
