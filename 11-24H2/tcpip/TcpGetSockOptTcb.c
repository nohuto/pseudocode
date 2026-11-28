/*
 * XREFs of TcpGetSockOptTcb @ 0x140035760
 * Callers:
 *     TcpTlConnectionIoControlEndpointCalloutRoutine @ 0x140034280 (TcpTlConnectionIoControlEndpointCalloutRoutine.c)
 * Callees:
 *     SOCKADDR_SIZE @ 0x140011920 (SOCKADDR_SIZE.c)
 *     InetQueryPathInfoAf @ 0x140021000 (InetQueryPathInfoAf.c)
 *     InetDereferenceNextHopAf @ 0x140021E20 (InetDereferenceNextHopAf.c)
 *     InetSetSockAddr @ 0x140054BC0 (InetSetSockAddr.c)
 *     TcpGetTcpLevelOption @ 0x14008B480 (TcpGetTcpLevelOption.c)
 *     InetQuerySessionInformationAf @ 0x1400E6D50 (InetQuerySessionInformationAf.c)
 *     TcpGetSoLevelOption @ 0x1400F0820 (TcpGetSoLevelOption.c)
 *     Feature_5988_5730__private_IsEnabledDeviceUsageNoInline @ 0x14013CFA0 (Feature_5988_5730__private_IsEnabledDeviceUsageNoInline.c)
 *     AleInspectQueryOriginalDestination @ 0x14016026C (AleInspectQueryOriginalDestination.c)
 *     __security_check_cookie @ 0x1401B7270 (__security_check_cookie.c)
 *     memset @ 0x1401B78C0 (memset.c)
 */

__int64 __fastcall TcpGetSockOptTcb(
        unsigned __int8 *SpinLock,
        int a2,
        int a3,
        int *a4,
        unsigned __int64 a5,
        _QWORD *a6)
{
  __int64 v10; // rdx
  __int64 v11; // rcx
  KIRQL v12; // r15
  int TcpLevelOption; // eax
  int OriginalDestination; // ebx
  int IsEnabledDeviceUsageNoInline; // eax
  int v17; // eax
  int v18; // eax
  bool v19; // zf
  __int64 v20; // rbx
  volatile signed __int64 *v21; // rdx
  ADDRESS_FAMILY v22; // bp
  __int64 v23; // rdx
  __int64 v24; // r8
  unsigned __int64 v25; // r9
  __int64 v26; // r9
  int v27; // eax
  __int64 *v28; // r9
  unsigned int v29; // edx
  __int16 v30; // [rsp+28h] [rbp-F0h]
  _QWORD v31[18]; // [rsp+40h] [rbp-D8h] BYREF

  v12 = KeAcquireSpinLockRaiseToDpc((PKSPIN_LOCK)SpinLock);
  if ( a2 == 6 )
  {
    if ( a3 != 4 )
    {
      TcpLevelOption = TcpGetTcpLevelOption((int)SpinLock + 760, a3, (_DWORD)a4, a5, (__int64)a6);
LABEL_4:
      OriginalDestination = TcpLevelOption;
      goto LABEL_5;
    }
    if ( a5 >= 4 )
    {
      v17 = *((_DWORD *)SpinLock + 44);
LABEL_36:
      *a4 = v17;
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
      goto LABEL_34;
    v18 = SpinLock[795] >> 6;
LABEL_35:
    v17 = v18 & 1;
    goto LABEL_36;
  }
  if ( (Feature_5988_5730__private_featureState & 0x10) != 0 )
    IsEnabledDeviceUsageNoInline = Feature_5988_5730__private_featureState & 1;
  else
    IsEnabledDeviceUsageNoInline = Feature_5988_5730__private_IsEnabledDeviceUsageNoInline(v11, v10);
  if ( a2 == 0xFFFF )
  {
    if ( !IsEnabledDeviceUsageNoInline || a3 != 12304 )
    {
      TcpLevelOption = TcpGetSoLevelOption(
                         (int)SpinLock + 760,
                         **(_QWORD **)(**((_QWORD **)SpinLock + 4) + 8LL),
                         a3,
                         (_DWORD)a4,
                         a5,
                         (__int64)a6);
      goto LABEL_4;
    }
    if ( a5 )
    {
      *(_BYTE *)a4 = SpinLock[802];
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
        goto LABEL_34;
      v18 = SpinLock[794] >> 1;
      goto LABEL_35;
    }
    v19 = a3 == 72;
  }
  else
  {
    if ( a2 )
    {
      if ( a2 == 65531 && a3 == 12303 || a2 == 65530 && a3 == 12303 )
      {
        if ( (*((_DWORD *)SpinLock + 30) & 8) != 0 )
          v22 = 23;
        else
          v22 = *(_WORD *)(*((_QWORD *)SpinLock + 3) + 24LL);
        if ( *((int *)SpinLock + 28) < 4 || !*((_QWORD *)SpinLock + 4) )
        {
          OriginalDestination = -1073741811;
          goto LABEL_5;
        }
        v25 = SOCKADDR_SIZE(v22);
        if ( a5 < v25 )
          goto LABEL_34;
        if ( (v23 & 1) != 0 )
        {
          if ( (*((_DWORD *)SpinLock + 202) & 0x100000) != 0 )
          {
            OriginalDestination = AleInspectQueryOriginalDestination(*((_QWORD *)SpinLock + 113), v23, a4, v25);
LABEL_60:
            *a6 = SOCKADDR_SIZE(v22);
            goto LABEL_5;
          }
          v26 = *(_QWORD *)(v24 + 16);
          v30 = *((_WORD *)SpinLock + 59);
          v27 = *(_DWORD *)(v24 + 8);
        }
        else
        {
          OriginalDestination = AleInspectQueryOriginalDestination(*((_QWORD *)SpinLock + 113), v23, a4, v25);
          if ( OriginalDestination >= 0 )
            goto LABEL_60;
          LODWORD(v23) = *((_DWORD *)SpinLock + 30);
          v30 = *((_WORD *)SpinLock + 58);
          v28 = *(__int64 **)(**((_QWORD **)SpinLock + 4) + 16LL);
          v27 = *((_DWORD *)v28 + 2);
          v26 = *v28;
        }
        v29 = (unsigned int)v23 >> 3;
        LOBYTE(v29) = v29 & 1;
        InetSetSockAddr(v22, v29, (_DWORD)a4, v26, v27, v30);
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
                         (__int64)a6);
      goto LABEL_4;
    }
    v19 = a3 == 73;
  }
  if ( !v19 )
    goto LABEL_14;
  if ( a5 < 4 )
    goto LABEL_34;
  if ( *((_DWORD *)SpinLock + 28) == 4 && (v20 = *((_QWORD *)SpinLock + 4)) != 0 )
  {
    memset(v31, 0, 0x88uLL);
    OriginalDestination = InetQueryPathInfoAf(
                            *((_QWORD *)SpinLock + 3),
                            v20,
                            *((_QWORD *)SpinLock + 114),
                            (__int64)v31,
                            0LL);
    if ( OriginalDestination >= 0 )
    {
      v21 = (volatile signed __int64 *)v31[14];
      *a4 = HIDWORD(v31[3]);
      *a6 = 4LL;
      if ( v21 )
        InetDereferenceNextHopAf(*((_QWORD *)SpinLock + 3), v21);
    }
  }
  else
  {
    OriginalDestination = -1073741504;
  }
LABEL_5:
  KeReleaseSpinLock((PKSPIN_LOCK)SpinLock, v12);
  return (unsigned int)OriginalDestination;
}
