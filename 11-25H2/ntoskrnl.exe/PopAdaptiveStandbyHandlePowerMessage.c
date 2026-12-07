/*
 * XREFs of PopAdaptiveStandbyHandlePowerMessage
 * Callers:
 *     PopUmpoProcessPowerMessage
 * Callees:
 *     __security_check_cookie
 *     _tlgWriteTransfer_EtwWriteTransfer
 *     EtwActivityIdControl
 *     IoClearActivityIdThread
 *     IoGetActivityIdThread
 *     IoSetActivityIdThread
 *     Pdcv2ActivationClientDeactivate
 *     PopAcquireRwLockExclusive
 *     PopAdaptiveStandbyQueryReserveConfiguration
 *     PopReleaseRwLock
 */

void __fastcall PopAdaptiveStandbyHandlePowerMessage(__int64 a1)
{
  const GUID *v2; // rax
  int v3; // ecx
  __int64 v4; // rdx
  __int64 v5; // r8
  int v6; // r9d
  int v7; // eax
  LPCGUID v8; // rax
  int v9; // ecx
  LPCGUID ActivityIdThread; // rax
  char *v11; // rdx
  __int64 v12; // rcx
  char v13; // [rsp+38h] [rbp-29h] BYREF
  int v14; // [rsp+3Ch] [rbp-25h] BYREF
  PVOID v15; // [rsp+40h] [rbp-21h] BYREF
  GUID ActivityId; // [rsp+48h] [rbp-19h] BYREF
  LPCGUID OriginalId; // [rsp+58h] [rbp-9h]
  _BYTE v18[32]; // [rsp+68h] [rbp+7h] BYREF
  PVOID *v19; // [rsp+88h] [rbp+27h]
  int v20; // [rsp+90h] [rbp+2Fh]
  int v21; // [rsp+94h] [rbp+33h]
  PVOID *v22; // [rsp+98h] [rbp+37h]
  int v23; // [rsp+A0h] [rbp+3Fh]
  int v24; // [rsp+A4h] [rbp+43h]

  OriginalId = 0LL;
  ActivityId = 0LL;
  EtwActivityIdControl(3u, &ActivityId);
  v2 = IoSetActivityIdThread(&ActivityId);
  OriginalId = v2;
  if ( (unsigned int)dword_140E08348 > 5 )
  {
    v3 = *(_DWORD *)a1;
    v21 = 0;
    v14 = v3;
    v20 = 4;
    v19 = (PVOID *)&v14;
    tlgWriteTransfer_EtwWriteTransfer(&dword_140E08348, word_14004F67A, &ActivityId, v2, 3, v18);
  }
  PopAcquireRwLockExclusive((unsigned __int64 *)&PopAdaptiveStandbyLock);
  if ( *(_DWORD *)a1 == 19 )
  {
    v12 = *(_QWORD *)(a1 + 8);
    qword_140F07EBC = v12;
    if ( (unsigned int)dword_140E08348 <= 5 )
    {
      goto LABEL_16;
    }
    v21 = 0;
    v24 = 0;
    v19 = (PVOID *)&v13;
    v13 = v12;
    v22 = (PVOID *)&v14;
    v20 = 1;
    v14 = HIDWORD(v12);
    v23 = 4;
    ActivityIdThread = IoGetActivityIdThread();
    v11 = &byte_14004F62F;
  }
  else
  {
    if ( *(_DWORD *)a1 != 20 )
    {
      goto LABEL_16;
    }
    byte_140F07ED8 = 0;
    if ( qword_140F07EE0 )
    {
      v7 = Pdcv2ActivationClientDeactivate((int *)qword_140F07EE0);
      if ( (unsigned int)dword_140E08348 > 5 )
      {
        v21 = 0;
        v24 = 0;
        v14 = v7;
        v19 = (PVOID *)&v14;
        v15 = qword_140F07EE0;
        v22 = &v15;
        v20 = 4;
        v23 = 8;
        v8 = IoGetActivityIdThread();
        tlgWriteTransfer_EtwWriteTransfer(&dword_140E08348, byte_14004F5D0, v8, 0LL, 4, v18);
      }
      qword_140F07EE0 = 0LL;
    }
    if ( qword_140F07EC8 != *(_QWORD *)(a1 + 8) )
    {
      PopAdaptiveStandbyQueryReserveConfiguration((__int64)&PopAdaptiveStandbyContext, v4, v5, v6);
      goto LABEL_16;
    }
    v9 = *(_DWORD *)(a1 + 16);
    dword_140F07ED0 = v9;
    if ( (unsigned int)dword_140E08348 <= 5 )
    {
      goto LABEL_16;
    }
    v21 = 0;
    v24 = 0;
    v15 = (PVOID)qword_140F07EC8;
    v19 = &v15;
    v22 = (PVOID *)&v14;
    v20 = 8;
    v14 = v9;
    v23 = 4;
    ActivityIdThread = IoGetActivityIdThread();
    v11 = &byte_14004F40F;
  }
  tlgWriteTransfer_EtwWriteTransfer(&dword_140E08348, v11, ActivityIdThread, 0LL, 4, v18);
LABEL_16:
  PopReleaseRwLock(&PopAdaptiveStandbyLock);
  if ( (unsigned int)dword_140E08348 > 5 )
  {
    tlgWriteTransfer_EtwWriteTransfer(&dword_140E08348, &dword_14004F3EC, &ActivityId, OriginalId, 2, v18);
  }
  IoClearActivityIdThread(OriginalId);
}
