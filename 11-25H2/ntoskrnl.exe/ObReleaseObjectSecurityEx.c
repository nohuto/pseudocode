/*
 * XREFs of ObReleaseObjectSecurityEx
 * Callers:
 *     EtwpCheckCurrentUserProcessAccess
 *     MiAllowImageMap
 *     ObpCheckTraverseAccess
 *     ObpInsertOrLocateNamedObject
 *     PopBootStatAccessCheck
 *     PspAllocateAndQueryNotificationChannel
 *     PspCheckJobAccessState
 * Callees:
 *     ExFreePoolWithTag
 *     ObDereferenceSecurityDescriptor
 */

void __fastcall ObReleaseObjectSecurityEx(__int64 a1, char a2, __int64 a3)
{
  signed __int64 v3; // rax
  signed __int64 v4; // rtt

  if ( a1 )
  {
    if ( a2 )
    {
      ExFreePoolWithTag((PVOID)a1, 0);
    }
    else
    {
      _m_prefetchw((const void *)(a3 - 8));
      v3 = *(_QWORD *)(a3 - 8);
      while ( (a1 ^ (unsigned __int64)v3) < 0xF )
      {
        v4 = v3;
        v3 = _InterlockedCompareExchange64((volatile signed __int64 *)(a3 - 8), v3 + 1, v3);
        if ( v4 == v3 )
        {
          return;
        }
      }
      ObDereferenceSecurityDescriptor(a1, 1u);
    }
  }
}
