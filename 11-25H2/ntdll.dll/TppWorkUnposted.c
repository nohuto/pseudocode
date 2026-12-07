/*
 * XREFs of TppWorkUnposted
 * Callers:
 *     <none>
 * Callees:
 *     _guard_dispatch_icall$thunk$10345483385596137414
 *     RtlGetCurrentServiceSessionId
 *     TppAlpcpFree
 *     TppBarrierAdjust
 *     TppETWCallbackDequeue
 *     TppFreeWait
 *     TppSimplepFree
 */

signed __int32 __fastcall TppWorkUnposted(__int64 a1)
{
  __int64 v2; // rbx
  _BYTE *v3; // rdx
  unsigned __int32 v4; // eax
  __int64 v5; // rdx
  unsigned __int32 v6; // ecx
  signed __int32 result; // eax
  __int64 (__fastcall *v8)(__int64, __int64); // rax

  v2 = a1 - 200;
  if ( RtlGetCurrentServiceSessionId() )
  {
    v3 = (char *)NtCurrentPeb()->SharedData + 556;
  }
  else
  {
    v3 = (_BYTE *)(&SharedUserData + 902);
  }
  if ( *v3 )
  {
    TppETWCallbackDequeue(*(_QWORD *)(v2 + 144), a1, *(_QWORD *)(v2 + 80), *(_QWORD *)(v2 + 88), *(_QWORD *)(v2 + 104));
  }
  _m_prefetchw((const void *)(v2 + 232));
  v4 = *(_DWORD *)(v2 + 232);
  while ( 1 )
  {
    v5 = v4 >> 1;
    if ( !(v4 >> 1) )
    {
      break;
    }
    v6 = v4;
    v4 = _InterlockedCompareExchange((volatile signed __int32 *)(v2 + 232), 0, v4);
    if ( v4 == v6 )
    {
      TppBarrierAdjust((_RTL_SRWLOCK *)(v2 + 56), -(int)v5, 0);
      break;
    }
  }
  result = _InterlockedExchangeAdd((volatile signed __int32 *)v2, 0xFFFFFFFF);
  if ( result == 1 )
  {
    v8 = **(__int64 (__fastcall ***)(__int64, __int64))(v2 + 8);
    if ( (char *)v8 == (char *)TppSimplepFree )
    {
      return TppSimplepFree((_QWORD *)v2);
    }
    else if ( (char *)v8 == (char *)TppFreeWait )
    {
      return TppFreeWait(v2);
    }
    else if ( (char *)v8 == (char *)TppAlpcpFree )
    {
      return TppAlpcpFree(v2);
    }
    else
    {
      return v8(v2, v5);
    }
  }
  return result;
}
