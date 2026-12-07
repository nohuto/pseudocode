/*
 * XREFs of NtUserGetInteractiveCtrlSupportedWaveforms
 * Callers:
 *     <none>
 * Callees:
 *     ??0EnterLeaveCritShared@@QEAA@W4HandleToObjILCheck@@@Z
 *     ?GetDeviceSupportedWaveforms@InteractiveControlManager@@QEAAJKPEAPEAU_WAVEFORM_INFO@@PEAJ@Z
 *     ?Instance@InteractiveControlManager@@SAPEAV1@XZ
 *     memmove
 *     SetLastNtError
 *     UserSetLastError
 */

__int64 __fastcall NtUserGetInteractiveCtrlSupportedWaveforms(unsigned __int16 a1, volatile void *a2, int *a3)
{
  int v4; // ebx
  int v5; // ecx
  _DWORD *v6; // rdx
  ULONG64 v7; // rcx
  __int64 v8; // rdx
  __int64 v9; // rcx
  __int64 CurrentProcessWow64Process; // rax
  InteractiveControlManager *v11; // rax
  int v12; // r8d
  int v14; // [rsp+20h] [rbp-58h]
  void *Src; // [rsp+38h] [rbp-40h] BYREF
  __int64 v16[7]; // [rsp+40h] [rbp-38h] BYREF
  int v19; // [rsp+98h] [rbp+20h] BYREF

  EnterLeaveCritShared::EnterLeaveCritShared(v16, 1LL);
  v4 = 0;
  v19 = 0;
  Src = 0LL;
  if ( !a3 )
  {
    v5 = 87;
LABEL_3:
    UserSetLastError(v5);
    goto LABEL_21;
  }
  ProbeForRead(a3, 4uLL, 4u);
  v9 = (unsigned int)*a3;
  v14 = *a3;
  if ( a2 && v14 > 0 )
  {
    CurrentProcessWow64Process = PsGetCurrentProcessWow64Process(v9);
    ProbeForWrite(a2, v14, CurrentProcessWow64Process != 0 ? 1 : 4);
  }
  v11 = InteractiveControlManager::Instance(v9, v8);
  if ( (int)InteractiveControlManager::GetDeviceSupportedWaveforms(v11, a1, (struct _WAVEFORM_INFO **)&Src, &v19) >= 0 )
  {
    if ( (unsigned __int64)v19 >= 0xFFFFFFF )
    {
      v5 = 534;
      goto LABEL_3;
    }
    v12 = 8 * v19;
    if ( v14 > 0 && v14 < v12 )
    {
      v5 = 122;
      goto LABEL_3;
    }
    v6 = a3;
    v7 = MmUserProbeAddress;
    if ( (unsigned __int64)a3 >= MmUserProbeAddress )
    {
      v6 = (_DWORD *)MmUserProbeAddress;
    }
    *v6 = *v6;
    if ( a2 && Src && v14 >= v12 )
    {
      *a3 = v12;
      memmove((void *)a2, Src, v12);
    }
    else
    {
      *a3 = v12;
    }
    v4 = 1;
  }
LABEL_21:
  UserSessionSwitchLeaveCrit(v7, v6);
  return v4;
}
