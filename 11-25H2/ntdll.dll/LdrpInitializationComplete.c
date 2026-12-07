/*
 * XREFs of LdrpInitializationComplete
 * Callers:
 *     _LdrpInitialize
 *     LdrpInitializeInternal
 *     LdrpProcessInitializationComplete
 * Callees:
 *     LdrpLogEtwEvent
 *     RtlGetCurrentServiceSessionId
 *     ZwSetEvent
 */

int __fastcall LdrpInitializationComplete(volatile signed __int32 *a1, HANDLE *a2, __int16 a3)
{
  struct _PEB *v6; // rax
  _BYTE *v7; // r9
  _BYTE *v8; // rcx

  LODWORD(v6) = RtlGetCurrentServiceSessionId();
  if ( (_DWORD)v6 )
  {
    v6 = NtCurrentPeb();
    v7 = (char *)v6->SharedData + 554;
  }
  else
  {
    v7 = (_BYTE *)(&SharedUserData + 900);
  }
  if ( *v7 )
  {
    v6 = NtCurrentPeb();
    if ( (v6->TracingFlags & 4) != 0 )
    {
      LODWORD(v6) = RtlGetCurrentServiceSessionId();
      if ( (_DWORD)v6 )
      {
        v6 = NtCurrentPeb();
        v8 = (char *)v6->SharedData + 555;
      }
      else
      {
        v8 = (_BYTE *)(&SharedUserData + 901);
      }
      if ( (*v8 & 0x20) != 0 )
      {
        LODWORD(v6) = LdrpLogEtwEvent(a3, -1LL, 255, 255, 0LL, 0LL);
      }
    }
  }
  _InterlockedIncrement(a1);
  if ( *a2 )
  {
    LODWORD(v6) = ZwSetEvent(*a2, 0LL);
  }
  return (int)v6;
}
