/*
 * XREFs of FlsReceiveCalloutRoutine @ 0x1401A29E0
 * Callers:
 *     <none>
 * Callees:
 *     IpFlcReceivePreValidatedPackets @ 0x14000A150 (IpFlcReceivePreValidatedPackets.c)
 *     IppReceivePackets @ 0x14000C378 (IppReceivePackets.c)
 *     PktMonClientNblLog @ 0x1401AD990 (PktMonClientNblLog.c)
 *     _guard_dispatch_icall @ 0x1401B7400 (_guard_dispatch_icall.c)
 */

void __fastcall FlsReceiveCalloutRoutine(_QWORD *Parameter, __int64 a2, __int64 a3)
{
  _QWORD *v3; // rbx
  __int64 v5; // rax
  __int64 v6; // rcx
  __int64 (__fastcall *v7)(__int64, __int64, __int64); // rax
  _QWORD *v8; // rdx
  __int64 v9; // rax
  _QWORD *v10; // rdx
  void (__fastcall *v11)(__int64, _QWORD *); // rax
  __int64 v12; // rcx
  __int64 v13; // rax

  v3 = (_QWORD *)*Parameter;
  if ( *((_BYTE *)Parameter + 17) )
  {
    if ( byte_14022EC10 )
    {
      v5 = v3[30];
      if ( v5 )
      {
        if ( (*(_DWORD *)(v5 + 56) & 1) != 0 )
          PktMonClientNblLog(v3 + 27, Parameter[1], 7LL);
      }
    }
    v6 = (__int64)v3;
    LOBYTE(a3) = *((_BYTE *)Parameter + 16);
    v7 = *(__int64 (__fastcall **)(__int64, __int64, __int64))(*(_QWORD *)(v3[9] + 32LL) + 416LL);
    v8 = (_QWORD *)Parameter[1];
LABEL_7:
    v7(v6, (__int64)v8, a3);
    return;
  }
  if ( *((_BYTE *)Parameter + 18) )
  {
    if ( byte_14022EC10 )
    {
      v9 = v3[30];
      if ( v9 )
      {
        if ( (*(_DWORD *)(v9 + 56) & 1) != 0 )
          PktMonClientNblLog(v3 + 27, Parameter[1], 1LL);
      }
    }
    v10 = (_QWORD *)Parameter[1];
    v11 = *(void (__fastcall **)(__int64, _QWORD *))(*(_QWORD *)(*(_QWORD *)(*(_QWORD *)(v3[9] + 32LL) + 216LL) + 8LL)
                                                   + 72LL);
    v12 = v3[18];
    if ( v11 == IpFlcReceivePreValidatedPackets )
      IpFlcReceivePreValidatedPackets(v12, v10);
    else
      v11(v12, v10);
  }
  else
  {
    if ( byte_14022EC10 )
    {
      v13 = v3[30];
      if ( v13 )
      {
        if ( (*(_DWORD *)(v13 + 56) & 1) != 0 )
          PktMonClientNblLog(v3 + 27, Parameter[1], 3LL);
      }
    }
    LOBYTE(a3) = *((_BYTE *)Parameter + 16);
    v8 = (_QWORD *)Parameter[1];
    v7 = *(__int64 (__fastcall **)(__int64, __int64, __int64))(*(_QWORD *)(*(_QWORD *)(*(_QWORD *)(v3[9] + 32LL) + 216LL)
                                                                         + 8LL)
                                                             + 64LL);
    v6 = v3[18];
    if ( v7 != IpFlcReceivePackets )
      goto LABEL_7;
    IppReceivePackets(v6, v8, a3, 0);
  }
}
