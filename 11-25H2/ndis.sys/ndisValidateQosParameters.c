/*
 * XREFs of ?ndisValidateQosParameters@@YAHPEAU_NDIS_MINIPORT_BLOCK@@EPEAU_NDIS_QOS_PARAMETERS@@KPEAK@Z
 * Callers:
 *     ?ndisMIndicateQosParametersChange@@YAEPEAU_NDIS_MINIPORT_BLOCK@@HPEAXK@Z
 *     ?ndisOidPreQosSetParameters@@YAEPEAU_NDIS_REQ_TRACKER@@@Z
 * Callees:
 *     WPP_RECORDER_SF_
 *     WPP_RECORDER_SF_D
 *     WPP_RECORDER_SF_d
 *     WPP_RECORDER_SF_DDD
 *     WPP_RECORDER_SF_DDDD
 *     WPP_RECORDER_SF_DDDDDDDDDDD
 *     WPP_RECORDER_SF_Ld
 *     WPP_RECORDER_SF_LLL
 *     WPP_RECORDER_SF_LLLL
 *     WPP_RECORDER_SF_LLLLLLq
 *     WPP_RECORDER_SF_qDqLq
 *     WPP_RECORDER_SF_qDqLqD
 */

__int64 __fastcall ndisValidateQosParameters(
        struct _NDIS_MINIPORT_BLOCK *a1,
        __int64 a2,
        __int64 i,
        __int64 a4,
        unsigned int *a5)
{
  unsigned int v5; // r12d
  char v6; // bl
  __int64 v7; // rdi
  __int64 QosCurrentCapabilities; // rdx
  unsigned int v11; // ecx
  unsigned int v12; // r10d
  unsigned int v13; // r11d
  int v14; // r15d
  __int64 v15; // rax
  __int64 j; // rcx
  unsigned __int8 v17; // al
  int v18; // eax
  __int64 v19; // r11
  int v20; // ecx
  unsigned int v21; // eax
  unsigned int k; // r10d
  unsigned int v23; // r14d
  int MessageGuid; // [rsp+20h] [rbp-88h]
  char v25[8]; // [rsp+28h] [rbp-80h]
  char v26[8]; // [rsp+38h] [rbp-70h]

  v5 = a4;
  v6 = a2;
  v7 = i;
  if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED && WPP_GLOBAL_Control->AutoLogVerboseEnabled )
  {
    *(_QWORD *)v26 = i;
    WPP_RECORDER_SF_qDqLq(WPP_GLOBAL_Control->AutoLogContext, a2, i, a4, MessageGuid, (char)a1);
  }
  if ( a5 )
  {
    *a5 = 52;
  }
  QosCurrentCapabilities = (__int64)a1->QosCurrentCapabilities;
  if ( !QosCurrentCapabilities )
  {
    if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
    {
      if ( WPP_GLOBAL_Control->AutoLogVerboseEnabled )
      {
        WPP_RECORDER_SF_(
          WPP_GLOBAL_Control->AutoLogContext,
          5u,
          0xBu,
          0x5Eu,
          (LPGUID)&WPP_e33ec7ea61c03b999e2acc6ff78fb1e7_Traceguids);
      }
    }
    return 3221225659LL;
  }
  if ( (*(_DWORD *)(v7 + 4) & 2) != 0 )
  {
    v11 = *(_DWORD *)(v7 + 8);
    a4 = 0LL;
    v12 = 0;
    v13 = 0;
    v14 = 0;
    if ( v11 )
    {
      if ( !v6 || v11 <= *(_DWORD *)(QosCurrentCapabilities + 8) )
      {
        for ( i = 0LL; (unsigned int)i < 8; i = (unsigned int)(i + 1) )
        {
          v15 = *(unsigned __int8 *)(i + v7 + 12);
          if ( (unsigned __int8)v15 >= 8u )
          {
            if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED
              && WPP_GLOBAL_Control->AutoLogVerboseEnabled )
            {
              *(_DWORD *)v26 = 8;
              *(_DWORD *)v25 = i;
              WPP_RECORDER_SF_DDD(
                WPP_GLOBAL_Control->AutoLogContext,
                5u,
                0xBu,
                0x61u,
                (LPGUID)&WPP_e33ec7ea61c03b999e2acc6ff78fb1e7_Traceguids,
                *(_QWORD *)v25,
                v15,
                *(_QWORD *)v26);
            }
            return 3221291029LL;
          }
          if ( !_bittest((const int *)&a4, v15) )
          {
            LODWORD(a4) = a4 | (1 << v15);
            ++v12;
            if ( *(_BYTE *)(v15 + v7 + 28) == 2 )
            {
              ++v13;
            }
          }
        }
        if ( v12 > v11 )
        {
          if ( !v6 )
          {
            if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED
              && WPP_GLOBAL_Control->AutoLogVerboseEnabled )
            {
              *(_DWORD *)v25 = v12;
              WPP_RECORDER_SF_Ld(
                WPP_GLOBAL_Control->AutoLogContext,
                5u,
                0xBu,
                0x63u,
                (LPGUID)&WPP_e33ec7ea61c03b999e2acc6ff78fb1e7_Traceguids,
                *(_QWORD *)v25,
                *(_DWORD *)(v7 + 8));
            }
            return 3221291029LL;
          }
        }
        else if ( !v6 || v13 <= *(_DWORD *)(QosCurrentCapabilities + 12) )
        {
          for ( j = 0LL; ; j = (unsigned int)(j + 1) )
          {
            if ( (unsigned int)j >= 8 )
            {
              if ( !v14 || v14 == 100 )
              {
                goto LABEL_71;
              }
              if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED
                && WPP_GLOBAL_Control->AutoLogVerboseEnabled )
              {
                *(_DWORD *)v25 = v14;
                WPP_RECORDER_SF_d(
                  WPP_GLOBAL_Control->AutoLogContext,
                  5u,
                  0xBu,
                  0x68u,
                  (LPGUID)&WPP_e33ec7ea61c03b999e2acc6ff78fb1e7_Traceguids,
                  *(_QWORD *)v25);
              }
              return 3221291029LL;
            }
            if ( _bittest((const int *)&a4, j) )
            {
              i = v7 + (unsigned int)j;
              v17 = *(_BYTE *)(i + 28);
              if ( v17 )
              {
                if ( v17 != 2 )
                {
                  if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED
                    && WPP_GLOBAL_Control->AutoLogVerboseEnabled )
                  {
                    *(_DWORD *)v26 = 0;
                    *(_DWORD *)v25 = j;
                    WPP_RECORDER_SF_DDDD(
                      WPP_GLOBAL_Control->AutoLogContext,
                      5u,
                      0xBu,
                      0x67u,
                      (LPGUID)&WPP_e33ec7ea61c03b999e2acc6ff78fb1e7_Traceguids,
                      *(_QWORD *)v25,
                      *(unsigned __int8 *)(i + 28),
                      *(_QWORD *)v26,
                      2);
                  }
                  return 3221291029LL;
                }
                v18 = *(unsigned __int8 *)(i + 20);
                if ( !(_BYTE)v18 )
                {
                  if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED
                    && WPP_GLOBAL_Control->AutoLogVerboseEnabled )
                  {
                    *(_DWORD *)v25 = j;
                    WPP_RECORDER_SF_Ld(
                      WPP_GLOBAL_Control->AutoLogContext,
                      5u,
                      0xBu,
                      0x66u,
                      (LPGUID)&WPP_e33ec7ea61c03b999e2acc6ff78fb1e7_Traceguids,
                      *(_QWORD *)v25,
                      j);
                  }
                  return 3221291029LL;
                }
                v14 += v18;
              }
              else
              {
                if ( v6 && (*(_DWORD *)(QosCurrentCapabilities + 4) & 1) == 0 )
                {
                  goto LABEL_36;
                }
                if ( *(_BYTE *)(i + 20) )
                {
                  if ( v6 )
                  {
LABEL_36:
                    if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED
                      && WPP_GLOBAL_Control->AutoLogVerboseEnabled )
                    {
                      *(_DWORD *)v26 = j;
                      *(_DWORD *)v25 = j;
                      WPP_RECORDER_SF_DDDD(
                        WPP_GLOBAL_Control->AutoLogContext,
                        5u,
                        0xBu,
                        0x64u,
                        (LPGUID)&WPP_e33ec7ea61c03b999e2acc6ff78fb1e7_Traceguids,
                        *(_QWORD *)v25,
                        *(_DWORD *)(QosCurrentCapabilities + 4),
                        *(_QWORD *)v26,
                        *(unsigned __int8 *)(i + 20));
                    }
                    return 3221291029LL;
                  }
                  if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED
                    && WPP_GLOBAL_Control->AutoLogVerboseEnabled )
                  {
                    *(_DWORD *)v26 = *(unsigned __int8 *)(j + v7 + 20);
                    *(_DWORD *)v25 = j;
                    WPP_RECORDER_SF_DDD(
                      WPP_GLOBAL_Control->AutoLogContext,
                      5u,
                      0xBu,
                      0x65u,
                      (LPGUID)&WPP_e33ec7ea61c03b999e2acc6ff78fb1e7_Traceguids,
                      *(_QWORD *)v25,
                      j,
                      *(_QWORD *)v26);
                  }
                  return 3221291029LL;
                }
              }
            }
          }
        }
        if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED
          && WPP_GLOBAL_Control->AutoLogVerboseEnabled )
        {
          WPP_RECORDER_SF_LLLL(
            WPP_GLOBAL_Control->AutoLogContext,
            *(unsigned int *)(QosCurrentCapabilities + 12),
            (__int64)WPP_GLOBAL_Control,
            a4,
            MessageGuid);
        }
        return 3221291029LL;
      }
    }
    else if ( !v6 )
    {
      if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED
        && WPP_GLOBAL_Control->AutoLogVerboseEnabled )
      {
        WPP_RECORDER_SF_(
          WPP_GLOBAL_Control->AutoLogContext,
          5u,
          0xBu,
          0x60u,
          (LPGUID)&WPP_e33ec7ea61c03b999e2acc6ff78fb1e7_Traceguids);
      }
      return 3221291029LL;
    }
    if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED && WPP_GLOBAL_Control->AutoLogVerboseEnabled )
    {
      *(_DWORD *)v25 = *(_DWORD *)(v7 + 8);
      WPP_RECORDER_SF_Ld(
        WPP_GLOBAL_Control->AutoLogContext,
        5u,
        0xBu,
        0x5Fu,
        (LPGUID)&WPP_e33ec7ea61c03b999e2acc6ff78fb1e7_Traceguids,
        *(_QWORD *)v25,
        *(_DWORD *)(QosCurrentCapabilities + 8));
    }
    return 3221291029LL;
  }
LABEL_71:
  if ( (*(_DWORD *)(v7 + 4) & 0x20000) != 0 )
  {
    QosCurrentCapabilities = *(unsigned int *)(v7 + 48);
    v19 = *(unsigned int *)(v7 + 40);
    a4 = *(unsigned int *)(v7 + 44);
    i = v7 + QosCurrentCapabilities;
    if ( (_DWORD)v19
      && ((unsigned int)a4 < 0x10
       || (a4 & 3) != 0
       || (unsigned int)QosCurrentCapabilities < 0x34
       || (unsigned int)QosCurrentCapabilities > v5
       || (i & 3) != 0) )
    {
      if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED
        && WPP_GLOBAL_Control->AutoLogVerboseEnabled )
      {
        WPP_RECORDER_SF_LLLLLLq(
          WPP_GLOBAL_Control->AutoLogContext,
          QosCurrentCapabilities,
          i,
          a4,
          MessageGuid,
          v19,
          a4,
          *(int *)v26);
      }
      return 3221291029LL;
    }
    v20 = v19 * a4;
    if ( (unsigned __int64)(v19 * a4) > 0xFFFFFFFF
      || (v21 = v20 + QosCurrentCapabilities, v20 + (int)QosCurrentCapabilities < (unsigned int)QosCurrentCapabilities) )
    {
      if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED
        && WPP_GLOBAL_Control->AutoLogVerboseEnabled )
      {
        WPP_RECORDER_SF_LLL(WPP_GLOBAL_Control->AutoLogContext, QosCurrentCapabilities, i, a4, MessageGuid);
      }
      return 3221291029LL;
    }
    if ( v5 < v21 )
    {
      if ( a5 )
      {
        *a5 = v21;
      }
      if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED
        && WPP_GLOBAL_Control->AutoLogVerboseEnabled )
      {
        *(_DWORD *)v25 = v5;
        WPP_RECORDER_SF_Ld(
          WPP_GLOBAL_Control->AutoLogContext,
          5u,
          0xBu,
          0x6Bu,
          (LPGUID)&WPP_e33ec7ea61c03b999e2acc6ff78fb1e7_Traceguids,
          *(_QWORD *)v25,
          v20 + QosCurrentCapabilities);
      }
      return 3221291028LL;
    }
    for ( k = 0; k < (unsigned int)v19; ++k )
    {
      if ( *(_BYTE *)i != 0xB7 || !*(_BYTE *)(i + 1) || *(_WORD *)(i + 2) < 0x10u )
      {
        if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED
          && WPP_GLOBAL_Control->AutoLogVerboseEnabled )
        {
          *(_DWORD *)v25 = k;
          WPP_RECORDER_SF_D(
            WPP_GLOBAL_Control->AutoLogContext,
            5u,
            0xBu,
            0x6Cu,
            (LPGUID)&WPP_e33ec7ea61c03b999e2acc6ff78fb1e7_Traceguids,
            *(_QWORD *)v25);
        }
        return 3221291029LL;
      }
      v23 = *(_DWORD *)(i + 4);
      if ( (v23 & 0xFF000000) != 0
        || (unsigned __int16)(*(_WORD *)(i + 8) - 1) > 5u
        || *(_WORD *)(i + 12)
        || *(_WORD *)(i + 14) >= 8u )
      {
        if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED
          && WPP_GLOBAL_Control->AutoLogVerboseEnabled )
        {
          WPP_RECORDER_SF_DDDDDDDDDDD(
            WPP_GLOBAL_Control->AutoLogContext,
            5u,
            0xBu,
            0x6Du,
            (LPGUID)&WPP_e33ec7ea61c03b999e2acc6ff78fb1e7_Traceguids,
            k,
            v23,
            0,
            0,
            *(_WORD *)(i + 8),
            7,
            *(_WORD *)(i + 12),
            1,
            0,
            *(unsigned __int16 *)(i + 14),
            8);
        }
        return 3221291029LL;
      }
      i += a4;
    }
  }
  if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED && WPP_GLOBAL_Control->AutoLogVerboseEnabled )
  {
    WPP_RECORDER_SF_qDqLqD(WPP_GLOBAL_Control->AutoLogContext, QosCurrentCapabilities, i, a4, MessageGuid, (char)a1);
  }
  return 0LL;
}
