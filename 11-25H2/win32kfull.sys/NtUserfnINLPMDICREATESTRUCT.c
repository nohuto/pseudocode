/*
 * XREFs of NtUserfnINLPMDICREATESTRUCT
 * Callers:
 *     <none>
 * Callees:
 *     ?PtiCurrent@@YAPEAUtagTHREADINFO@@XZ
 *     _guard_dispatch_icall
 *     memset_0
 *     RtlInitLargeAnsiString
 *     RtlInitLargeUnicodeString
 */

__int64 __fastcall NtUserfnINLPMDICREATESTRUCT(
        __int64 a1,
        unsigned int a2,
        __int64 a3,
        ULONG64 a4,
        __int64 a5,
        char a6,
        int a7)
{
  __int64 v11; // rdx
  __int64 v12; // rdx
  __int64 v13; // rdx
  __int64 v14; // rcx
  __int64 v15; // rdx
  __int64 UserSessionState; // rax
  _OWORD v18[3]; // [rsp+40h] [rbp-68h] BYREF
  __int64 v19; // [rsp+70h] [rbp-38h]
  _BYTE v20[16]; // [rsp+78h] [rbp-30h] BYREF
  _BYTE v21[24]; // [rsp+88h] [rbp-20h] BYREF

  memset_0(v18, 0, 0x58uLL);
  PtiCurrent();
  if ( a4 >= MmUserProbeAddress )
  {
    a4 = MmUserProbeAddress;
  }
  v18[0] = *(_OWORD *)a4;
  v18[1] = *(_OWORD *)(a4 + 16);
  v18[2] = *(_OWORD *)(a4 + 32);
  v19 = *(_QWORD *)(a4 + 48);
  v11 = *((_QWORD *)&v18[0] + 1);
  if ( !a7 )
  {
    if ( *((_QWORD *)&v18[0] + 1) )
    {
      if ( (BYTE8(v18[0]) & 1) != 0 )
      {
        goto LABEL_17;
      }
      v11 = *((_QWORD *)&v18[0] + 1);
    }
    RtlInitLargeUnicodeString((__int64)v20, v11);
    v15 = *(_QWORD *)&v18[0];
    if ( (*(_QWORD *)&v18[0] & 0xFFFFFFFFFFFF0000uLL) != 0 )
    {
      if ( *(_QWORD *)&v18[0] )
      {
        if ( (v18[0] & 1) != 0 )
        {
LABEL_17:
          ExRaiseDatatypeMisalignment();
        }
        v15 = *(_QWORD *)&v18[0];
      }
    }
    else
    {
      v15 = 0LL;
    }
    RtlInitLargeUnicodeString((__int64)v21, v15);
    goto LABEL_21;
  }
  if ( *((_QWORD *)&v18[0] + 1) )
  {
    v11 = *((_QWORD *)&v18[0] + 1);
  }
  RtlInitLargeAnsiString((__int64)v20, v11);
  v12 = *(_QWORD *)&v18[0];
  if ( (*(_QWORD *)&v18[0] & 0xFFFFFFFFFFFF0000uLL) != 0 )
  {
    if ( *(_QWORD *)&v18[0] )
    {
      v12 = *(_QWORD *)&v18[0];
    }
  }
  else
  {
    v12 = 0LL;
  }
  RtlInitLargeAnsiString((__int64)v21, v12);
LABEL_21:
  UserSessionState = W32GetUserSessionState(v14, v13);
  return (*(__int64 (__fastcall **)(__int64, _QWORD, __int64, _OWORD *, __int64))(UserSessionState
                                                                                + 8LL * ((a6 + 6) & 0x1F)
                                                                                + 58408))(
           a1,
           a2,
           a3,
           v18,
           a5);
}
