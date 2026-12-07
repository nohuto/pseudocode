/*
 * XREFs of PopDispatchNotificationsToList
 * Callers:
 *     PopDispatchNotifications
 * Callees:
 *     __security_check_cookie
 *     ExAcquireFastMutex
 *     KeReleaseGuardedMutex
 *     PopFreeRegistration
 *     PopMarshalSettingValues
 *     ZwUpdateWnfStateData
 */

struct _KTHREAD *__fastcall PopDispatchNotificationsToList(_WNF_STATE_NAME **a1)
{
  _WNF_STATE_NAME *v2; // rdi
  _WNF_STATE_NAME *v3; // rsi
  int v4; // eax
  _WNF_STATE_NAME **v5; // rax
  struct _KTHREAD *result; // rax
  int v7; // ebx
  ULONG v8; // r8d
  NTSTATUS updated; // ebx
  unsigned int v10; // eax
  ULONG v11; // [rsp+40h] [rbp-58h] BYREF
  _WNF_STATE_NAME StateName; // [rsp+48h] [rbp-50h] BYREF
  _DWORD Buffer[10]; // [rsp+50h] [rbp-48h] BYREF

  v11 = 0;
  StateName = 0LL;
  ExAcquireFastMutex(&PopSettingLock);
  v2 = *a1;
  while ( v2 != (_WNF_STATE_NAME *)a1 )
  {
    v3 = v2;
    while ( 1 )
    {
      v4 = v2[6].Data[1];
      if ( (v4 & 1) == 0 || (v4 & 2) != 0 )
      {
        break;
      }
      StateName = v2[7];
      v2[6].Data[1] = v2[6].Data[1] & 0xFFFFFFFC | 2;
      v7 = PopMarshalSettingValues((__int64)v2, Buffer, 0x24u, &v11);
      KeReleaseGuardedMutex(&PopSettingLock);
      v8 = v11;
      if ( v7 < 0 )
      {
        v8 = 0;
      }
      v11 = v8;
      updated = ZwUpdateWnfStateData(&StateName, Buffer, v8, 0LL, 0LL, 0, 0);
      if ( KeGetCurrentThread()->WaitBlock[3].SpareLong )
      {
        goto LABEL_18;
      }
      ExAcquireFastMutex(&PopSettingLock);
      v10 = v2[6].Data[1] & 0xFFFFFFFD;
      v2[6].Data[1] = v10;
      if ( updated < 0 )
      {
        v4 = v10 | 1;
        v2[6].Data[1] = v4;
        break;
      }
    }
    v2 = (_WNF_STATE_NAME *)*v2;
    if ( (v4 & 2) == 0 && (v4 & 4) != 0 )
    {
      if ( (_WNF_STATE_NAME *)v2[1] != v3 || (v5 = (_WNF_STATE_NAME **)v3[1], *v5 != v3) )
      {
        __fastfail(3u);
      }
      *v5 = v2;
      v2[1] = (_WNF_STATE_NAME)v5;
      PopFreeRegistration(v3);
    }
  }
  KeReleaseGuardedMutex(&PopSettingLock);
  result = KeGetCurrentThread();
  if ( result->WaitBlock[3].SpareLong )
  {
LABEL_18:
    __fastfail(0x20u);
  }
  return result;
}
