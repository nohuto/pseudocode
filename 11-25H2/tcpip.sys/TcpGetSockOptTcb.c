/*
 * XREFs of TcpGetSockOptTcb
 * Callers:
 *     TcpTlConnectionIoControlEndpointCalloutRoutine
 * Callees:
 *     __security_check_cookie
 *     AleInspectQueryOriginalDestination
 *     Feature_5988_5730__private_IsEnabledDeviceUsageNoInline
 *     InetDereferenceNextHopAf
 *     InetQueryPathInfoAf
 *     InetQuerySessionInformationAf
 *     InetSetSockAddr
 *     memset
 *     SOCKADDR_SIZE
 *     TcpGetSoLevelOption
 *     TcpGetTcpLevelOption
 */

__int64 __fastcall TcpGetSockOptTcb(
        unsigned __int8 *SpinLock,
        int a2,
        unsigned int a3,
        bool *a4,
        unsigned __int64 a5,
        _QWORD *a6)
{
  KIRQL v10; // r15
  int TcpLevelOption; // eax
  int OriginalDestination; // ebx
  int IsEnabledDeviceUsageNoInline; // eax
  int v15; // eax
  int v16; // eax
  bool v17; // zf
  __int64 v18; // rbx
  volatile signed __int64 *v19; // rdx
  __int16 v20; // bp
  __int64 v21; // rdx
  __int64 v22; // r8
  size_t v23; // r9
  __int64 v24; // r9
  _QWORD v25[18]; // [rsp+40h] [rbp-D8h] BYREF

  v10 = KeAcquireSpinLockRaiseToDpc((PKSPIN_LOCK)SpinLock);
  if ( a2 == 6 )
  {
    if ( a3 != 4 )
    {
      TcpLevelOption = TcpGetTcpLevelOption((__int64)(SpinLock + 760), a3, a4, a5, a6);
LABEL_4:
      OriginalDestination = TcpLevelOption;
      goto LABEL_5;
    }
    if ( a5 >= 4 )
    {
      v15 = *((_DWORD *)SpinLock + 44);
LABEL_36:
      *(_DWORD *)a4 = v15;
      *a6 = 4LL;
      goto LABEL_37;
    }
LABEL_34:
    OriginalDestination = -1073741306;
    goto LABEL_5;
  }
  if ( a2 == 0xFFFF && a3 == 12293 )
  {
    if ( a5 < 4 )
    {
      goto LABEL_34;
    }
    v16 = SpinLock[795] >> 6;
LABEL_35:
    v15 = v16 & 1;
    goto LABEL_36;
  }
  if ( (Feature_5988_5730__private_featureState & 0x10) != 0 )
  {
    IsEnabledDeviceUsageNoInline = Feature_5988_5730__private_featureState & 1;
  }
  else
  {
    IsEnabledDeviceUsageNoInline = Feature_5988_5730__private_IsEnabledDeviceUsageNoInline();
  }
  if ( a2 == 0xFFFF )
  {
    if ( !IsEnabledDeviceUsageNoInline || a3 != 12304 )
    {
      TcpLevelOption = TcpGetSoLevelOption(
                         (__int64)(SpinLock + 760),
                         **(_DWORD ***)(**((_QWORD **)SpinLock + 4) + 8LL),
                         a3,
                         a4,
                         a5,
                         a6);
      goto LABEL_4;
    }
    if ( a5 )
    {
      *a4 = SpinLock[802];
      *a6 = 1LL;
LABEL_37:
      OriginalDestination = 0;
      goto LABEL_5;
    }
    goto LABEL_34;
  }
  if ( a2 == 41 )
  {
    if ( a3 == 27 )
    {
      if ( a5 < 4 )
      {
        goto LABEL_34;
      }
      v16 = SpinLock[794] >> 1;
      goto LABEL_35;
    }
    v17 = a3 == 72;
  }
  else
  {
    if ( a2 )
    {
      if ( a2 == 65531 && a3 == 12303 || a2 == 65530 && a3 == 12303 )
      {
        if ( (*((_DWORD *)SpinLock + 30) & 8) != 0 )
        {
          v20 = 23;
        }
        else
        {
          v20 = *(_WORD *)(*((_QWORD *)SpinLock + 3) + 24LL);
        }
        if ( *((int *)SpinLock + 28) < 4 || !*((_QWORD *)SpinLock + 4) )
        {
          OriginalDestination = -1073741811;
          goto LABEL_5;
        }
        v23 = SOCKADDR_SIZE(v20);
        if ( a5 < v23 )
        {
          goto LABEL_34;
        }
        if ( (v21 & 1) != 0 )
        {
          if ( (*((_DWORD *)SpinLock + 202) & 0x100000) != 0 )
          {
            OriginalDestination = AleInspectQueryOriginalDestination(*((_QWORD *)SpinLock + 113), v21, a4, v23);
LABEL_60:
            *a6 = SOCKADDR_SIZE(v20);
            goto LABEL_5;
          }
          InetSetSockAddr(
            v20,
            (v21 & 8) != 0,
            (__int64)a4,
            *(__int128 **)(v22 + 16),
            *(_DWORD *)(v22 + 8),
            *((_WORD *)SpinLock + 59));
        }
        else
        {
          OriginalDestination = AleInspectQueryOriginalDestination(*((_QWORD *)SpinLock + 113), v21, a4, v23);
          if ( OriginalDestination >= 0 )
          {
            goto LABEL_60;
          }
          v24 = *(_QWORD *)(**((_QWORD **)SpinLock + 4) + 16LL);
          InetSetSockAddr(
            v20,
            (*((_DWORD *)SpinLock + 30) & 8) != 0,
            (__int64)a4,
            *(__int128 **)v24,
            *(_DWORD *)(v24 + 8),
            *((_WORD *)SpinLock + 58));
        }
        OriginalDestination = 0;
        goto LABEL_60;
      }
LABEL_14:
      TcpLevelOption = InetQuerySessionInformationAf(
                         *((_QWORD *)SpinLock + 3),
                         *((_QWORD *)SpinLock + 114),
                         **(_QWORD **)(**((_QWORD **)SpinLock + 4) + 8LL),
                         a2,
                         a3,
                         (__int64)a4,
                         a5,
                         a6);
      goto LABEL_4;
    }
    v17 = a3 == 73;
  }
  if ( !v17 )
  {
    goto LABEL_14;
  }
  if ( a5 < 4 )
  {
    goto LABEL_34;
  }
  if ( *((_DWORD *)SpinLock + 28) == 4 && (v18 = *((_QWORD *)SpinLock + 4)) != 0 )
  {
    memset(v25, 0, 0x88uLL);
    OriginalDestination = InetQueryPathInfoAf(
                            *((_QWORD *)SpinLock + 3),
                            v18,
                            *((_QWORD *)SpinLock + 114),
                            (__int64)v25,
                            0LL);
    if ( OriginalDestination >= 0 )
    {
      v19 = (volatile signed __int64 *)v25[14];
      *(_DWORD *)a4 = HIDWORD(v25[3]);
      *a6 = 4LL;
      if ( v19 )
      {
        InetDereferenceNextHopAf(*((_QWORD *)SpinLock + 3), v19);
      }
    }
  }
  else
  {
    OriginalDestination = -1073741504;
  }
LABEL_5:
  KeReleaseSpinLock((PKSPIN_LOCK)SpinLock, v10);
  return (unsigned int)OriginalDestination;
}
