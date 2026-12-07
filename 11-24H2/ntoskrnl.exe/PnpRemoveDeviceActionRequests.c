/*
 * XREFs of PnpRemoveDeviceActionRequests
 * Callers:
 *     PipSetDevNodeState
 * Callees:
 *     Feature_KernelPnP_ActionDoubleDequeueFix__private_IsEnabledDeviceUsageNoInline
 *     KeAcquireSpinLockRaiseToDpc
 *     KeReleaseSpinLock
 *     KeSetEvent
 *     ObfDereferenceObjectWithTag
 *     PnpDeleteDeviceActionRequest
 *     PopDirectedDripsClearDisengageReason
 */

_QWORD **__fastcall PnpRemoveDeviceActionRequests(__int64 a1)
{
  KIRQL v2; // al
  __int64 *v3; // rbx
  KIRQL v4; // r15
  __int64 *v5; // rdi
  __int64 **v6; // rax
  _DWORD *v7; // rax
  _KEVENT *v8; // rcx
  __int64 v9; // r14
  KIRQL v10; // al
  bool v11; // zf
  KIRQL v12; // si
  KIRQL v13; // dl
  _QWORD *v14; // rax
  _QWORD **result; // rax
  PVOID *v16; // rbx
  PVOID *v17; // rax
  _QWORD *v18; // [rsp+20h] [rbp-10h] BYREF
  PVOID P; // [rsp+28h] [rbp-8h]

  P = &v18;
  v18 = &v18;
  v2 = KeAcquireSpinLockRaiseToDpc(&PnpSpinLock);
  v3 = (__int64 *)PnpEnumerationRequestList;
  v4 = v2;
  if ( (__int64 *)PnpEnumerationRequestList != &PnpEnumerationRequestList )
  {
    do
    {
      v5 = (__int64 *)*v3;
      if ( v3[2] == a1 )
      {
        if ( (__int64 *)v5[1] != v3 )
        {
          goto LABEL_24;
        }
        v6 = (__int64 **)v3[1];
        if ( *v6 != v3 )
        {
          goto LABEL_24;
        }
        *v6 = v5;
        v5[1] = (__int64)v6;
        if ( (unsigned int)Feature_KernelPnP_ActionDoubleDequeueFix__private_IsEnabledDeviceUsageNoInline() )
        {
          *((_BYTE *)v3 + 84) = 1;
        }
        v7 = (_DWORD *)v3[7];
        if ( v7 )
        {
          *v7 = -1073741810;
        }
        v8 = (_KEVENT *)v3[6];
        if ( v8 )
        {
          KeSetEvent(v8, 0, 0);
        }
        v9 = *((unsigned int *)v3 + 6);
        v10 = KeAcquireSpinLockRaiseToDpc(&qword_140F0F120);
        v11 = dword_140F0F128-- == 1;
        v12 = v10;
        if ( v11 )
        {
          PopDirectedDripsClearDisengageReason(4);
        }
        KeReleaseSpinLock(&qword_140F0F120, v12);
        v13 = KeAcquireSpinLockRaiseToDpc(&qword_140F07650);
        if ( !--dword_140F07658 && byte_140F076D0 )
        {
          qword_140F076D8 += *(_QWORD *)&SharedUserData.InterruptTime.LowPart - qword_140F076E0;
          qword_140F076E0 = 0LL;
        }
        --dword_140F07660[v9];
        KeReleaseSpinLock(&qword_140F07650, v13);
        v14 = P;
        if ( *(_QWORD ***)P != &v18 )
        {
LABEL_24:
          __fastfail(3u);
        }
        v3[1] = (__int64)P;
        *v3 = (__int64)&v18;
        *v14 = v3;
        P = v3;
      }
      v3 = v5;
    }
    while ( v5 != &PnpEnumerationRequestList );
  }
  KeReleaseSpinLock(&PnpSpinLock, v4);
  while ( 1 )
  {
    result = &v18;
    if ( v18 == &v18 )
    {
      return result;
    }
    v16 = (PVOID *)P;
    if ( *(_QWORD ***)P != &v18 )
    {
      goto LABEL_24;
    }
    v17 = (PVOID *)*((_QWORD *)P + 1);
    if ( *v17 != P )
    {
      goto LABEL_24;
    }
    P = (PVOID)*((_QWORD *)P + 1);
    *v17 = &v18;
    ObfDereferenceObjectWithTag(v16[2], 'tlfD');
    v16[2] = 0LL;
    PnpDeleteDeviceActionRequest(v16);
  }
}
