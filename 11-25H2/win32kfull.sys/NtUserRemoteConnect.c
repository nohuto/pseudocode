/*
 * XREFs of NtUserRemoteConnect
 * Callers:
 *     <none>
 * Callees:
 *     ??4?$SGRDPgptiTSRequest@PEAUtagTHREADINFO@@@@QEAAAEAPEAUtagTHREADINFO@@AEBQEAU1@@Z
 *     ?PtiCurrent@@YAPEAUtagTHREADINFO@@XZ
 *     __report_rangecheckfailure
 *     __security_check_cookie
 *     memset_0
 *     RtlCopyFromUser
 */

__int64 __fastcall NtUserRemoteConnect(volatile void *Source, SIZE_T Length, volatile void *a3)
{
  SIZE_T v3; // r14
  __int64 v5; // r15
  __int64 v6; // rdx
  __int64 v7; // rcx
  __int64 v8; // rbx
  __int64 v9; // rdx
  __int64 v10; // rcx
  __int64 v11; // r8
  __int64 v12; // r9
  __int64 v13; // rdx
  __int64 v14; // rcx
  _OWORD *v15; // rax
  _OWORD *v16; // rcx
  __int64 v17; // rdx
  int v18; // ebx
  __int16 *v19; // rcx
  _WORD *v20; // rdx
  __int16 v21; // ax
  struct tagTHREADINFO *v22; // rbx
  __int64 v23; // rdx
  __int64 v24; // rcx
  __int64 v25; // rdx
  __int64 v26; // rcx
  int v27; // eax
  unsigned int v28; // ebx
  unsigned int v30; // [rsp+30h] [rbp-328h]
  volatile void *Address; // [rsp+38h] [rbp-320h] BYREF
  int v32; // [rsp+40h] [rbp-318h]
  int v33; // [rsp+48h] [rbp-310h]
  _BYTE v34[8]; // [rsp+50h] [rbp-308h] BYREF
  __int64 v35; // [rsp+58h] [rbp-300h] BYREF
  volatile void *v36; // [rsp+60h] [rbp-2F8h]
  _WORD *v37; // [rsp+68h] [rbp-2F0h]
  _BYTE Destination[320]; // [rsp+78h] [rbp-2E0h] BYREF
  GUID ActivityId; // [rsp+1B8h] [rbp-1A0h] BYREF
  _BYTE v40[320]; // [rsp+1D0h] [rbp-188h] BYREF
  _WORD v41[12]; // [rsp+310h] [rbp-48h] BYREF

  v3 = (unsigned int)Length;
  Address = a3;
  v34[0] = 0;
  ActivityId = 0LL;
  EtwActivityIdControl(3u, &ActivityId);
  DisplayScenarioContextEnsureAndAssociate((__int64)&ActivityId, 31LL, 0LL, (__int64)&v35, (__int64)v34);
  v5 = v35;
  memset_0(v40, 0, sizeof(v40));
  v33 = -1073741823;
  EnterCrit(0LL, 0LL);
  v8 = *(_QWORD *)(W32GetUserGdiSessionState(v7, v6) + 40);
  if ( PsGetCurrentProcess(v10, v9, v11, v12) == v8 )
  {
    memset_0(Destination, 0, sizeof(Destination));
    RtlCopyFromUser(Destination, Source, 0x140uLL);
    v15 = v40;
    v16 = Destination;
    v17 = 2LL;
    do
    {
      *v15 = *v16;
      v15[1] = v16[1];
      v15[2] = v16[2];
      v15[3] = v16[3];
      v15[4] = v16[4];
      v15[5] = v16[5];
      v15[6] = v16[6];
      v15 += 8;
      *(v15 - 1) = v16[7];
      v16 += 8;
      --v17;
    }
    while ( v17 );
    *v15 = *v16;
    v15[1] = v16[1];
    v15[2] = v16[2];
    v15[3] = v16[3];
    v18 = v3;
    ProbeForRead(Address, v3, 2u);
    if ( (unsigned int)v3 > 9 )
    {
      v18 = 9;
    }
    v30 = v18;
    v32 = v18;
    v19 = (__int16 *)Address;
    v36 = Address;
    v20 = v41;
    v37 = v41;
    while ( v18 )
    {
      v21 = *v19++;
      v36 = v19;
      *v20++ = v21;
      v37 = v20;
      if ( !v21 )
      {
        break;
      }
      v32 = --v18;
    }
    if ( 2 * (unsigned __int64)v30 >= 0x14 )
    {
      _report_rangecheckfailure();
    }
    v41[v30] = 0;
    v22 = PtiCurrent();
    *(_QWORD *)(W32GetUserSessionState(v24, v23) + 56024) = v22;
    W32GetUserSessionState(v26, v25);
    v27 = xxxRemoteConnect((__int64)v40, v30, (__int64)v41, v5);
    v28 = v27;
    if ( v27 < 0 )
    {
      Address = 0LL;
      SGRDPgptiTSRequest<tagTHREADINFO *>::operator=(v14, (__int64 *)&Address);
    }
  }
  else
  {
    v28 = -1073741790;
  }
  UserSessionSwitchLeaveCrit(v14, v13);
  if ( v34[0] )
  {
    DisplayScenarioContextDissociate((__int64)&v35);
  }
  return v28;
}
