/*
 * XREFs of InetTraceConnectionDataCore @ 0x1400F7FB0
 * Callers:
 *     TcpTraceConnectionEstablishment @ 0x140063B24 (TcpTraceConnectionEstablishment.c)
 * Callees:
 *     __security_check_cookie @ 0x1401B7270 (__security_check_cookie.c)
 *     _guard_dispatch_icall @ 0x1401B7400 (_guard_dispatch_icall.c)
 */

void __fastcall InetTraceConnectionDataCore(
        __int64 a1,
        unsigned int a2,
        struct _KPROCESS *a3,
        __int16 a4,
        int *a5,
        int *a6,
        __int16 a7,
        __int16 a8,
        __int16 a9,
        __int16 a10,
        __int16 a11,
        __int16 a12,
        int a13,
        __int16 a14,
        __int16 a15)
{
  void (__fastcall *v15)(_QWORD, _DWORD *, __int64, _QWORD); // rbx
  unsigned int v16; // edi
  _DWORD *v17; // rdx
  __int64 v18; // r8
  int v19; // ecx
  int v20; // ecx
  _DWORD v21[4]; // [rsp+30h] [rbp-89h] BYREF
  __int16 v22; // [rsp+40h] [rbp-79h]
  __int16 v23; // [rsp+42h] [rbp-77h]
  __int16 v24; // [rsp+44h] [rbp-75h]
  __int16 v25; // [rsp+46h] [rbp-73h]
  __int16 v26; // [rsp+48h] [rbp-71h]
  __int16 v27; // [rsp+4Ah] [rbp-6Fh]
  int v28; // [rsp+4Ch] [rbp-6Dh]
  __int16 v29; // [rsp+50h] [rbp-69h]
  __int16 v30; // [rsp+52h] [rbp-67h]
  __int64 v31; // [rsp+54h] [rbp-65h]
  _DWORD v32[10]; // [rsp+60h] [rbp-59h] BYREF
  __int16 v33; // [rsp+88h] [rbp-31h]
  __int16 v34; // [rsp+8Ah] [rbp-2Fh]
  __int16 v35; // [rsp+8Ch] [rbp-2Dh]
  __int16 v36; // [rsp+8Eh] [rbp-2Bh]
  __int16 v37; // [rsp+90h] [rbp-29h]
  __int16 v38; // [rsp+92h] [rbp-27h]
  int v39; // [rsp+94h] [rbp-25h]
  __int16 v40; // [rsp+98h] [rbp-21h]
  __int16 v41; // [rsp+9Ah] [rbp-1Fh]
  __int64 v42; // [rsp+9Ch] [rbp-1Dh]

  v15 = *(void (__fastcall **)(_QWORD, _DWORD *, __int64, _QWORD))(a1 + 864);
  v16 = a2;
  if ( v15 )
  {
    if ( a4 == 2 )
    {
      if ( a3 )
        v21[0] = (unsigned int)PsGetProcessId(a3);
      else
        v21[0] = 0;
      v17 = v21;
      v18 = 44LL;
      v22 = a8;
      v23 = a7;
      v24 = a9;
      v25 = a10;
      v26 = a11;
      v27 = a12;
      v30 = a15;
      v19 = *a6;
      v28 = a13;
      v21[2] = v19;
      v20 = *a5;
      v29 = a14;
      v21[1] = 0;
      v31 = 0LL;
      v21[3] = v20;
    }
    else
    {
      if ( a2 == 1551 )
      {
        v16 = 1567;
      }
      else if ( a2 == 1548 )
      {
        v16 = 1564;
      }
      if ( a3 )
        v32[0] = (unsigned int)PsGetProcessId(a3);
      else
        v32[0] = 0;
      v17 = v32;
      v33 = a8;
      v18 = 68LL;
      v34 = a7;
      v35 = a9;
      v36 = a10;
      v37 = a11;
      v38 = a12;
      v39 = a13;
      v40 = a14;
      v41 = a15;
      v32[6] = *a5;
      v32[2] = *a6;
      v32[7] = a5[1];
      v32[3] = a6[1];
      v32[8] = a5[2];
      v32[4] = a6[2];
      v32[9] = a5[3];
      v32[5] = a6[3];
      v32[1] = 0;
      v42 = 0LL;
    }
    v15(v16, v17, v18, 0LL);
  }
}
