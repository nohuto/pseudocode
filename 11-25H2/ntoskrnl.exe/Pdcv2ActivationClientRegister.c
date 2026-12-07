/*
 * XREFs of Pdcv2ActivationClientRegister
 * Callers:
 *     PnpBootPhaseComplete
 *     PopAdaptiveStandbyInitializeActivator
 *     PopInitializeWin32kActivator
 * Callees:
 *     ExFreePoolWithTag
 *     Feature_Servicing_PDCActivationsAVL__private_IsEnabledDeviceUsageNoInline
 *     KeInitializeEvent
 *     KeInitializeMutex
 *     PdcAcquireRwLockExclusive2
 *     PdcAllocate
 *     PdcInitializeETW
 *     PdcPortOpenCommon
 *     PdcReleaseRwLockExclusive2
 *     Pdcv2EventWrite_ACTIVATION_CLIENT_REGISTER
 *     SddlpFree
 */

__int64 __fastcall Pdcv2ActivationClientRegister(int a1, __int128 *a2, _QWORD *a3)
{
  unsigned int v6; // esi
  char *v7; // rax
  char *v8; // rdi
  __int64 v9; // r15
  _KMUTANT *v10; // rsi
  _KEVENT *v11; // rax
  _KEVENT *v12; // rsi
  __int128 v13; // xmm0
  __int64 v14; // rdx
  __int64 v15; // rcx
  int v17; // [rsp+20h] [rbp-48h]
  int v18; // [rsp+28h] [rbp-40h]
  int v19; // [rsp+38h] [rbp-30h]
  __int64 (__fastcall *v20)(); // [rsp+80h] [rbp+18h] BYREF

  *a3 = 0LL;
  if ( *(_DWORD *)a2 == 1 && *((_QWORD *)a2 + 1) )
  {
    v7 = (char *)PdcAllocate(1, 0x120uLL, 0x32414450u);
    v8 = v7;
    if ( v7 )
    {
      v9 = (__int64)(v7 + 8);
      v10 = (_KMUTANT *)PdcAllocate(0, 0x38uLL, 0x4C636450u);
      if ( v10 )
      {
        *(_OWORD *)v9 = 0LL;
        *(_QWORD *)(v9 + 16) = 0LL;
        KeInitializeMutex(v10, 0);
        *(_QWORD *)v9 = v10;
        PdcAcquireRwLockExclusive2(v9, 0LL);
        v11 = (_KEVENT *)PdcAllocate(0, 0x18uLL, 0x45636450u);
        v12 = v11;
        if ( v11 )
        {
          KeInitializeEvent(v11, NotificationEvent, 1u);
        }
        *((_QWORD *)v8 + 14) = v12;
        if ( v12 )
        {
          *(_DWORD *)v8 = 843138128;
          *((_DWORD *)v8 + 8) = a1;
          v8[72] = 1;
          if ( (unsigned int)Feature_Servicing_PDCActivationsAVL__private_IsEnabledDeviceUsageNoInline() )
          {
            *((_QWORD *)v8 + 12) = 0LL;
          }
          else
          {
            *((_QWORD *)v8 + 11) = v8 + 80;
            *((_QWORD *)v8 + 10) = v8 + 80;
          }
          v13 = *a2;
          v20 = Pdcv2pActivationClientCallback;
          *((_OWORD *)v8 + 3) = v13;
          *((_QWORD *)v8 + 8) = *((_QWORD *)a2 + 2);
          v6 = PdcPortOpenCommon(a1, 7, (__int64)v8, (__int64 *)&v20, v17, v18, 0LL, v19, (_QWORD *)v8 + 5);
          if ( !v6 )
          {
            *a3 = v8;
            PdcInitializeETW(v15, v14);
            Pdcv2EventWrite_ACTIVATION_CLIENT_REGISTER((__int64)v8, 0LL);
            PdcReleaseRwLockExclusive2(v9, 0LL);
            return v6;
          }
          SddlpFree(*((void **)v8 + 14));
        }
        else
        {
          v6 = -1073741670;
        }
        PdcReleaseRwLockExclusive2((__int64)(v8 + 8), 0LL);
        ExFreePoolWithTag(*((PVOID *)v8 + 1), 0);
        *((_QWORD *)v8 + 1) = 0LL;
      }
      else
      {
        v6 = -1073741801;
      }
      ExFreePoolWithTag(v8, 0);
      return v6;
    }
    return (unsigned int)-1073741801;
  }
  else
  {
    return (unsigned int)-1073741584;
  }
}
