/*
 * XREFs of AcquirePortReservationWithFlags @ 0x1400BABD4
 * Callers:
 *     UdpPortReservationWorkQueueRoutine @ 0x1400BA420 (UdpPortReservationWorkQueueRoutine.c)
 *     TcpPortReservationWorkQueueRoutine @ 0x1400BA640 (TcpPortReservationWorkQueueRoutine.c)
 *     InetPortPoolInitializeInformationObjects @ 0x140146F30 (InetPortPoolInitializeInformationObjects.c)
 *     InetSetAllPortExclusionGrantingParameters @ 0x1401475D0 (InetSetAllPortExclusionGrantingParameters.c)
 *     InetSetAllPortReservationGrantingParameters @ 0x140147AE0 (InetSetAllPortReservationGrantingParameters.c)
 * Callees:
 *     FindExclusion @ 0x1400BAB18 (FindExclusion.c)
 *     DeleteExclusionByToken @ 0x1400BB22C (DeleteExclusionByToken.c)
 *     PtClientReservePortRange @ 0x1400BE850 (PtClientReservePortRange.c)
 *     McTemplateK0qqhhx_EtwWriteTransfer @ 0x14012CFD8 (McTemplateK0qqhhx_EtwWriteTransfer.c)
 *     McTemplateK0qqqqhhx_EtwWriteTransfer @ 0x140132EB4 (McTemplateK0qqqqhhx_EtwWriteTransfer.c)
 *     TraceVailGuestPortFailure @ 0x140134EA8 (TraceVailGuestPortFailure.c)
 *     CreateExclusion @ 0x140135A80 (CreateExclusion.c)
 *     Feature_1960460601__private_IsEnabledDeviceUsageNoInline @ 0x1401463C8 (Feature_1960460601__private_IsEnabledDeviceUsageNoInline.c)
 *     __security_check_cookie @ 0x1401B7270 (__security_check_cookie.c)
 */

__int64 __fastcall AcquirePortReservationWithFlags(
        PERESOURCE Resource,
        _WORD *a2,
        unsigned __int16 a3,
        __int64 a4,
        PEPROCESS Process,
        _QWORD *a6,
        unsigned __int16 a7)
{
  __int16 v7; // bx
  bool v9; // di
  unsigned int v10; // r13d
  unsigned __int16 v11; // bx
  unsigned __int16 Exclusion; // r15
  _QWORD *v13; // r12
  int v14; // edx
  int v15; // ecx
  int v16; // r8d
  char ProcessSequenceNumber; // r12
  unsigned int ProcessId; // r9d
  int IsEnabledDeviceUsageNoInline; // eax
  int v20; // ebx
  __int64 *v21; // rax
  unsigned int v22; // eax
  _WORD v24[2]; // [rsp+50h] [rbp-51h] BYREF
  int v25; // [rsp+54h] [rbp-4Dh]
  _QWORD *v26; // [rsp+58h] [rbp-49h]
  __int64 v27; // [rsp+60h] [rbp-41h] BYREF
  int v28; // [rsp+68h] [rbp-39h]
  __int64 v29; // [rsp+70h] [rbp-31h]
  __int64 ProcessStartKey; // [rsp+78h] [rbp-29h]
  _WORD *v31; // [rsp+80h] [rbp-21h]
  _WORD v32[2]; // [rsp+88h] [rbp-19h] BYREF
  int Flink; // [rsp+8Ch] [rbp-15h]
  int v34; // [rsp+90h] [rbp-11h]

  v7 = *a2;
  ProcessStartKey = -1LL;
  v9 = 0;
  v10 = a3;
  v11 = __ROR2__(v7, 8);
  v25 = 1;
  v29 = a4;
  v31 = a2;
  v26 = a6;
  v27 = 0LL;
  Exclusion = v11;
  if ( a3 && v11 + (unsigned int)a3 <= 0x10000 )
  {
    v9 = v11 == 0;
    KeEnterCriticalRegion();
    ExAcquireResourceExclusiveLite(Resource, 1u);
    Exclusion = CreateExclusion(Resource, a7, v11, v10, v29, Process, v26);
    ExReleaseResourceLite(Resource);
    KeLeaveCriticalRegion();
    if ( Exclusion )
    {
      v13 = v26;
      while ( PortTrackerEnabled )
      {
        v24[0] = 0;
        v32[0] = Exclusion;
        v32[1] = Exclusion + v10 - 1;
        Flink = (int)Resource[1].SystemResourcesList.Flink;
        v34 = 2 - ((a7 & 0x10) != 0);
        v28 = PtClientReservePortRange(v32, &v27, v24);
        if ( !v28 )
        {
          KeEnterCriticalRegion();
          ExAcquireResourceExclusiveLite(Resource, 1u);
          v21 = FindExclusion((__int64 *)Resource[1].SharedWaiters, *v13);
          v21[4] = v27;
          ExReleaseResourceLite(Resource);
          KeLeaveCriticalRegion();
          break;
        }
        LOBYTE(v15) = byte_1402339C1;
        if ( byte_1402339C1 < 0 )
        {
          if ( Process )
          {
            ProcessSequenceNumber = PsGetProcessSequenceNumber(Process);
            ProcessId = (unsigned int)PsGetProcessId(Process);
          }
          else
          {
            ProcessId = -1;
            ProcessSequenceNumber = -1;
          }
          McTemplateK0qqqqhhx_EtwWriteTransfer(
            v15,
            v14,
            v16,
            ProcessId,
            v28,
            v34,
            (char)Resource[1].SystemResourcesList.Flink,
            Exclusion,
            v10,
            ProcessSequenceNumber);
        }
        if ( (Feature_1960460601__private_featureState & 0x10) != 0 )
          IsEnabledDeviceUsageNoInline = Feature_1960460601__private_featureState & 1;
        else
          IsEnabledDeviceUsageNoInline = Feature_1960460601__private_IsEnabledDeviceUsageNoInline();
        if ( IsEnabledDeviceUsageNoInline )
        {
          KeEnterCriticalRegion();
          ExAcquireResourceExclusiveLite(Resource, 1u);
          v13 = v26;
          DeleteExclusionByToken(Resource, *v26, Process, &v27);
          ExReleaseResourceLite(Resource);
          KeLeaveCriticalRegion();
        }
        else
        {
          v13 = v26;
          DeleteExclusionByToken(Resource, *v26, Process, &v27);
        }
        if ( v11 )
        {
          v20 = -1073741757;
          goto LABEL_29;
        }
        if ( !v24[0] || v25 == 3 )
        {
          v20 = -1073741303;
          goto LABEL_29;
        }
        ++v25;
        KeEnterCriticalRegion();
        ExAcquireResourceExclusiveLite(Resource, 1u);
        Exclusion = CreateExclusion(Resource, a7, 0LL, v10, v29, Process, v13);
        ExReleaseResourceLite(Resource);
        KeLeaveCriticalRegion();
        if ( !Exclusion )
          goto LABEL_22;
      }
      *v31 = __ROR2__(Exclusion, 8);
      v20 = 0;
    }
    else
    {
LABEL_22:
      v20 = v11 != 0 ? -1073741757 : -1073741303;
    }
  }
  else
  {
    v20 = -1073741811;
  }
LABEL_29:
  if ( TcpipIsVailGuest && v20 < 0 && !v9 )
    TraceVailGuestPortFailure(
      (_DWORD)Process,
      Resource[1].SystemResourcesList.Flink,
      Exclusion,
      (unsigned __int16)v10,
      v20,
      1);
  if ( byte_1402339C1 < 0 )
  {
    if ( Process )
    {
      ProcessStartKey = PsGetProcessStartKey(Process);
      v22 = (unsigned int)PsGetProcessId(Process);
    }
    else
    {
      v22 = -1;
    }
    McTemplateK0qqhhx_EtwWriteTransfer(
      (unsigned int)MICROSOFT_TCPIP_PROVIDER_Context,
      (unsigned int)&TCP_GLOBAL_PORT_RESERVATION_V1,
      (unsigned int)&MICROSOFT_TCPIP_PROVIDER,
      v22,
      v20,
      Exclusion,
      v10,
      ProcessStartKey);
  }
  return (unsigned int)v20;
}
