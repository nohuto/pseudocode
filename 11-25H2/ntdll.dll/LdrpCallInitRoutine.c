/*
 * XREFs of LdrpCallInitRoutine
 * Callers:
 *     AvrfMiniLoadDll
 *     AVrfpLoadAndInitializeProvider
 *     LdrpCallTlsInitializers
 *     LdrpInitializeNode
 *     LdrpInitializeThread
 *     LdrpProcessDetachNode
 *     LdrShutdownProcess
 *     LdrShutdownThread
 * Callees:
 *     __security_check_cookie
 *     LdrpCallInitRoutineInternal
 *     LdrpLogError
 *     LdrpLogEtwEvent
 *     memset$thunk$772440563353939046
 *     NtTraceEvent
 *     RtlGetCurrentServiceSessionId
 */

__int64 __fastcall LdrpCallInitRoutine(
        __int64 (__fastcall *a1)(__int64, _QWORD, __int64),
        __int64 a2,
        unsigned int a3,
        __int64 a4)
{
  _DWORD *SharedData; // rdx
  _BYTE *v9; // rbx
  _BYTE *v10; // rcx
  _BYTE *v11; // r12
  _DWORD *v12; // rcx
  _DWORD *v14; // rcx
  _BYTE *v15; // rcx
  int v16; // eax
  unsigned __int8 *v17; // rcx
  int v18; // r9d
  unsigned __int8 v19; // [rsp+48h] [rbp-298h]
  _BYTE Fields[6]; // [rsp+68h] [rbp-278h] BYREF
  __int16 v21; // [rsp+6Eh] [rbp-272h]
  __int64 v22; // [rsp+88h] [rbp-258h]
  char v23; // [rsp+90h] [rbp-250h]
  char v24; // [rsp+91h] [rbp-24Fh]

  SharedData = NtCurrentPeb()->SharedData;
  if ( SharedData && *SharedData )
  {
    v10 = (char *)NtCurrentPeb()->SharedData + 554;
    v9 = (_BYTE *)(&SharedUserData + 900);
  }
  else
  {
    v9 = (_BYTE *)(&SharedUserData + 900);
    v10 = (_BYTE *)(&SharedUserData + 900);
  }
  if ( *v10 && (NtCurrentPeb()->TracingFlags & 4) != 0 )
  {
    v14 = NtCurrentPeb()->SharedData;
    if ( v14 && *v14 )
    {
      v15 = (char *)NtCurrentPeb()->SharedData + 555;
      v11 = (_BYTE *)(&SharedUserData + 901);
    }
    else
    {
      v11 = (_BYTE *)(&SharedUserData + 901);
      v15 = (_BYTE *)(&SharedUserData + 901);
    }
    if ( (*v15 & 0x20) != 0 )
    {
      memset_thunk_772440563353939046(Fields, 0, 0x240uLL);
      v21 = 5283;
      if ( a2 == -1 )
      {
        v16 = 0;
      }
      else
      {
        v22 = a2;
        v16 = 1;
      }
      if ( v16 )
      {
        v23 = 0;
        v24 = a3;
      }
      if ( RtlGetCurrentServiceSessionId() )
      {
        v17 = (unsigned __int8 *)NtCurrentPeb()->SharedData + 554;
      }
      else
      {
        v17 = (_BYTE *)(&SharedUserData + 900);
      }
      NtTraceEvent((HANDLE)*v17, 0x402u, 0xAu, Fields);
    }
  }
  else
  {
    v11 = (_BYTE *)(&SharedUserData + 901);
  }
  v19 = LdrpCallInitRoutineInternal(a1, a2, a3, a4);
  v12 = NtCurrentPeb()->SharedData;
  if ( v12 && *v12 )
  {
    v9 = (char *)NtCurrentPeb()->SharedData + 554;
  }
  if ( *v9 && (NtCurrentPeb()->TracingFlags & 4) != 0 )
  {
    if ( RtlGetCurrentServiceSessionId() )
    {
      v11 = (char *)NtCurrentPeb()->SharedData + 555;
    }
    if ( (*v11 & 0x20) != 0 )
    {
      LOBYTE(v18) = -1;
      LdrpLogEtwEvent(5270, a2, 255, v18, 0LL, 0LL);
    }
  }
  if ( !v19 && a3 == 1 )
  {
    LdrpLogError(-1073741502, 150, 1, 0LL);
  }
  return v19;
}
