/*
 * XREFs of HDEV_DeleteRfontsAndUnloadDeviceFonts
 * Callers:
 *     <none>
 * Callees:
 *     ??$GreAcquireSemaphore@$0BB@$$V@@YAXAEAUGLOBALS@Font@Gre@@@Z
 *     ??0DEVICE_PFTOBJ@@QEAA@XZ
 *     ??1RFONTOBJ@@QEAA@XZ
 *     ?bUnloadWorkhorse@PFTOBJ@@QEAAHPEAVPFF@@PEAPEAV2@K@Z
 *     ?pPFFGet@DEVICE_PFTOBJ@@QEAAPEAVPFF@@PEAUHDEV__@@PEAPEAPEAV2@@Z
 *     ?prfntInactive@PDEVOBJ@@QEBAPEAU_LIST_ENTRY@@XZ
 *     ?vDeleteRFONT@RFONTOBJ@@QEAAXPEAUHDEV__@@PEAVPFFOBJ@@H@Z
 *     DeleteInactiveRFONTsCollectAndDelete
 *     Feature_Servicing_FixEudcRfontRace__private_IsEnabledDeviceUsageNoInline
 */

_BOOL8 __fastcall HDEV_DeleteRfontsAndUnloadDeviceFonts(_DWORD *a1, __int64 a2)
{
  int v2; // edi
  struct _LIST_ENTRY *v4; // rax
  _LIST_ENTRY *Flink; // rcx
  __int64 v6; // rcx
  __int64 SessionState; // rax
  __int64 v8; // rdx
  struct PFF *v9; // rax
  void *v11[2]; // [rsp+20h] [rbp-30h] BYREF
  _OWORD v12[2]; // [rsp+30h] [rbp-20h] BYREF
  struct PFF **v13; // [rsp+60h] [rbp+10h] BYREF
  _DWORD *v14; // [rsp+68h] [rbp+18h] BYREF

  v2 = *(_DWORD *)(a2 + 8);
  *(_DWORD *)(a2 + 8) = 0;
  v14 = a1;
  memset(v12, 0, sizeof(v12));
  PushThreadGuardedObject((__int64)v12, a2, vUnreferencePdevWorker);
  if ( (unsigned int)Feature_Servicing_FixEudcRfontRace__private_IsEnabledDeviceUsageNoInline() )
  {
    DeleteInactiveRFONTsCollectAndDelete((PDEVOBJ *)&v14, v2);
  }
  else
  {
    while ( 1 )
    {
      v4 = PDEVOBJ::prfntInactive((PDEVOBJ *)&v14);
      Flink = v4->Flink;
      if ( v4->Flink == v4 )
      {
        break;
      }
      v13 = (struct PFF **)&Flink[-42];
      v11[0] = Flink[-34].Flink;
      RFONTOBJ::vDeleteRFONT((RFONTOBJ *)&v13, a1, v11, v2);
      v13 = 0LL;
      RFONTOBJ::~RFONTOBJ((RFONTOBJ *)&v13);
    }
  }
  PopThreadGuardedObject((__int64)v12);
  if ( !a1[887] )
  {
    return 1LL;
  }
  SessionState = W32GetSessionState(v6);
  GreAcquireSemaphore<17,>(*(_QWORD *)(SessionState + 96) + 4872LL);
  DEVICE_PFTOBJ::DEVICE_PFTOBJ((DEVICE_PFTOBJ *)v11, v8);
  v13 = 0LL;
  v9 = DEVICE_PFTOBJ::pPFFGet((DEVICE_PFTOBJ *)v11, (unsigned __int64)a1, &v13);
  return PFTOBJ::bUnloadWorkhorse((PFTOBJ *)v11, v9, v13, 0);
}
