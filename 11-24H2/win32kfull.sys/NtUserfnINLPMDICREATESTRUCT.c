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
  __int64 v12; // rcx
  __int64 v13; // rdx
  __int64 v14; // rdx
  __int64 v15; // rcx
  __int64 v16; // rdx
  __int64 UserSessionState; // rax
  _OWORD v19[3]; // [rsp+40h] [rbp-68h] BYREF
  __int64 v20; // [rsp+70h] [rbp-38h]
  _BYTE v21[16]; // [rsp+78h] [rbp-30h] BYREF
  _BYTE v22[24]; // [rsp+88h] [rbp-20h] BYREF

  memset_0(v19, 0, 0x58uLL);
  PtiCurrent(v12, v11);
  if ( a4 >= MmUserProbeAddress )
  {
    a4 = MmUserProbeAddress;
  }
  v19[0] = *(_OWORD *)a4;
  v19[1] = *(_OWORD *)(a4 + 16);
  v19[2] = *(_OWORD *)(a4 + 32);
  v20 = *(_QWORD *)(a4 + 48);
  v13 = *((_QWORD *)&v19[0] + 1);
  if ( !a7 )
  {
    if ( *((_QWORD *)&v19[0] + 1) )
    {
      if ( (BYTE8(v19[0]) & 1) != 0 )
      {
        goto LABEL_17;
      }
      v13 = *((_QWORD *)&v19[0] + 1);
    }
    RtlInitLargeUnicodeString((__int64)v21, v13);
    v16 = *(_QWORD *)&v19[0];
    if ( (*(_QWORD *)&v19[0] & 0xFFFFFFFFFFFF0000uLL) != 0 )
    {
      if ( *(_QWORD *)&v19[0] )
      {
        if ( (v19[0] & 1) != 0 )
        {
LABEL_17:
          ExRaiseDatatypeMisalignment();
        }
        v16 = *(_QWORD *)&v19[0];
      }
    }
    else
    {
      v16 = 0LL;
    }
    RtlInitLargeUnicodeString((__int64)v22, v16);
    goto LABEL_21;
  }
  if ( *((_QWORD *)&v19[0] + 1) )
  {
    v13 = *((_QWORD *)&v19[0] + 1);
  }
  RtlInitLargeAnsiString((__int64)v21, v13);
  v14 = *(_QWORD *)&v19[0];
  if ( (*(_QWORD *)&v19[0] & 0xFFFFFFFFFFFF0000uLL) != 0 )
  {
    if ( *(_QWORD *)&v19[0] )
    {
      v14 = *(_QWORD *)&v19[0];
    }
  }
  else
  {
    v14 = 0LL;
  }
  RtlInitLargeAnsiString((__int64)v22, v14);
LABEL_21:
  UserSessionState = W32GetUserSessionState(v15);
  return (*(__int64 (__fastcall **)(__int64, _QWORD, __int64, _OWORD *, __int64))(UserSessionState
                                                                                + 8LL * ((a6 + 6) & 0x1F)
                                                                                + 58408))(
           a1,
           a2,
           a3,
           v19,
           a5);
}
