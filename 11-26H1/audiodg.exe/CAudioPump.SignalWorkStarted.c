/*
 * XREFs of ?SignalWorkStarted@CAudioPump@@AEAAXXZ
 * Callers:
 *     ?InputPumpWorkRoutine@CAudioPump@@CAKPEAX@Z
 * Callees:
 *     __security_check_cookie
 *     McGenEventWrite_EtwEventWriteTransfer
 */

void __fastcall CAudioPump::SignalWorkStarted(CAudioPump *this, __int64 a2, __int64 a3)
{
  __int64 v3; // rdx
  int *v5; // rax
  const EVENT_DESCRIPTOR *v6; // rdx
  int *v7; // rcx
  int v8; // [rsp+30h] [rbp-29h] BYREF
  int v9; // [rsp+38h] [rbp-21h] BYREF
  CAudioPump *v10; // [rsp+40h] [rbp-19h] BYREF
  CAudioPump *v11; // [rsp+48h] [rbp-11h] BYREF
  _EVENT_DATA_DESCRIPTOR v12; // [rsp+50h] [rbp-9h] BYREF
  CAudioPump **v13; // [rsp+60h] [rbp+7h]
  __int64 v14; // [rsp+68h] [rbp+Fh]
  int *v15; // [rsp+70h] [rbp+17h]
  __int64 v16; // [rsp+78h] [rbp+1Fh]
  CAudioPump **v17; // [rsp+80h] [rbp+27h]
  __int64 v18; // [rsp+88h] [rbp+2Fh]
  int *v19; // [rsp+90h] [rbp+37h]
  __int64 v20; // [rsp+98h] [rbp+3Fh]

  v3 = *((_QWORD *)this + 46);
  *((_BYTE *)this + 74) = 1;
  if ( v3 && v3 < 10000 )
  {
    if ( (byte_1400E5EC1 & 8) == 0 )
    {
      return;
    }
    v9 = *((unsigned __int8 *)this + 75);
    v8 = *((_DWORD *)this + 61);
    v11 = (CAudioPump *)v3;
    v13 = &v10;
    v5 = &v8;
    v14 = 8LL;
    v17 = &v11;
    v6 = (const EVENT_DESCRIPTOR *)&AudioCore_Pump_MMBufferingSkippedStart;
    v18 = 8LL;
    v7 = &v9;
    v10 = this;
    goto LABEL_5;
  }
  if ( !*((_BYTE *)this + 75) )
  {
    RtwqSetLongRunning(*((_DWORD *)this + 60), 1);
    *((_BYTE *)this + 75) = 1;
    if ( (byte_1400E5EC1 & 8) != 0 )
    {
      v10 = (CAudioPump *)*((_QWORD *)this + 46);
      v9 = *((_DWORD *)this + 61);
      v13 = &v11;
      v5 = &v9;
      v14 = 8LL;
      v17 = &v10;
      v6 = (const EVENT_DESCRIPTOR *)&AudioCore_Pump_MMBufferingStart;
      v18 = 8LL;
      v7 = &v8;
      v8 = 1;
      v11 = this;
LABEL_5:
      v15 = v5;
      v16 = 4LL;
      v19 = v7;
      v20 = 4LL;
      McGenEventWrite_EtwEventWriteTransfer((__int64)v7, v6, a3, 5u, &v12);
    }
  }
}
