/*
 * XREFs of UQoSNotifyPolicyChanged
 * Callers:
 *     EQoSpNotifyPolicyChangedWorkItemRoutine
 * Callees:
 *     _guard_dispatch_icall
 *     RtlAcquireReadLock
 *     RtlReleaseReadLock
 *     UQoSpDereferenceClientNpiContext
 */

unsigned __int64 UQoSNotifyPolicyChanged()
{
  unsigned __int64 result; // rax
  __int64 i; // rax
  _QWORD *v2; // rcx
  _QWORD *v3; // r8
  __int64 ***v4; // rdx
  __int64 *v5; // rbx
  __int64 *v6; // rax
  __int64 *v7; // [rsp+20h] [rbp-10h] BYREF
  __int64 **v8; // [rsp+28h] [rbp-8h]
  KIRQL v9; // [rsp+40h] [rbp+10h] BYREF

  result = (unsigned int)UQoSClientsToNotifyForPolicyChange;
  v9 = 0;
  if ( UQoSClientsToNotifyForPolicyChange )
  {
    v8 = &v7;
    v7 = (__int64 *)&v7;
    RtlAcquireReadLock((volatile signed __int32 *)&qword_14022D838, &v9);
    for ( i = qword_14022D848; (__int64 *)i != &qword_14022D848; i = *(_QWORD *)i )
    {
      v2 = *(_QWORD **)(i + 72);
      if ( v2 && *v2 )
      {
        _InterlockedIncrement((volatile signed __int32 *)(i + 32));
        v3 = v8;
        v4 = (__int64 ***)(i + 40);
        if ( *v8 != (__int64 *)&v7 )
        {
LABEL_14:
          __fastfail(3u);
        }
        *(_QWORD *)(i + 48) = v8;
        *v4 = &v7;
        *v3 = v4;
        v8 = (__int64 **)(i + 40);
      }
    }
    RtlReleaseReadLock((__int64)&qword_14022D838, v9);
    while ( 1 )
    {
      v5 = v7;
      result = (unsigned __int64)&v7;
      if ( v7 == (__int64 *)&v7 )
      {
        break;
      }
      if ( (__int64 **)v7[1] != &v7 )
      {
        goto LABEL_14;
      }
      v6 = (__int64 *)*v7;
      if ( *(__int64 **)(*v7 + 8) != v7 )
      {
        goto LABEL_14;
      }
      v7 = (__int64 *)*v7;
      v6[1] = (__int64)&v7;
      (*(void (**)(void))v5[4])();
      UQoSpDereferenceClientNpiContext((__int64)(v5 - 5));
    }
  }
  return result;
}
