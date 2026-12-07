/*
 * XREFs of TtmNotifyDeviceInput
 * Callers:
 *     <none>
 * Callees:
 *     ExReleaseResourceLite
 *     KeLeaveCriticalRegion
 *     TtmiAcquireCurrentSession
 *     TtmiGetTerminalById
 *     TtmiLogDeviceInputNotified
 *     TtmiLogError
 *     TtmiResetTerminalTimeouts
 *     TtmpFindDeviceByToken
 */

void __fastcall TtmNotifyDeviceInput(int a1, __int64 a2, int a3)
{
  char DeviceByToken; // si
  char v5; // r14
  char v6; // di
  int v9; // eax
  __int64 v10; // rbx
  int v11; // edx
  int v12; // r8d
  __int64 v13; // r10
  int v14; // r8d
  int TerminalById; // eax
  __int64 v16; // r10
  __int64 v17; // [rsp+30h] [rbp-10h] BYREF
  __int64 v18; // [rsp+38h] [rbp-8h] BYREF
  __int64 v19; // [rsp+88h] [rbp+48h] BYREF

  v17 = 0LL;
  v19 = 0LL;
  DeviceByToken = 0;
  v18 = 0LL;
  v5 = 0;
  v6 = 0;
  v9 = TtmiAcquireCurrentSession(&v19);
  if ( v9 < 0 )
  {
    TtmiLogError("TtmNotifyDeviceInput", 760, v9, -1);
LABEL_3:
    v10 = v19;
    goto LABEL_4;
  }
  v10 = v19;
  if ( (*(_DWORD *)(v19 + 4) & 4) != 0 )
  {
    v11 = 768;
    v12 = -1073740715;
LABEL_9:
    TtmiLogError("TtmNotifyDeviceInput", v11, v12, -1);
    goto LABEL_4;
  }
  DeviceByToken = TtmpFindDeviceByToken(v19, a1, a2, &v17);
  if ( !DeviceByToken )
  {
    v11 = 785;
    v12 = -1073741275;
    goto LABEL_9;
  }
  v13 = v17;
  *(_QWORD *)(v17 + 608) = *(_QWORD *)&SharedUserData.InterruptTime.LowPart;
  v14 = *(_DWORD *)(v13 + 596);
  if ( v14 == -1 )
  {
    goto LABEL_3;
  }
  v10 = v19;
  TerminalById = TtmiGetTerminalById(&v18, v19, v14);
  if ( TerminalById < 0 )
  {
    v12 = TerminalById;
    v11 = 804;
    goto LABEL_9;
  }
  if ( (a3 & 1) != 0 )
  {
    v6 = *(char *)(v16 + 600) < 0;
  }
  v5 = TtmiResetTerminalTimeouts(v10, v18, 4, 1414809921, v6);
LABEL_4:
  TtmiLogDeviceInputNotified(a1, a2, a3, DeviceByToken, v5, v6);
  if ( v10 )
  {
    ExReleaseResourceLite(&TtmpSessionLock);
    KeLeaveCriticalRegion();
  }
}
