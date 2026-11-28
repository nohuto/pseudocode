/*
 * XREFs of InetTraceBasicDataCore @ 0x1400B81D0
 * Callers:
 *     TcpRetransmitTimeout @ 0x1400B7120 (TcpRetransmitTimeout.c)
 *     UdpCreateMessageIndication @ 0x1400B93D0 (UdpCreateMessageIndication.c)
 * Callees:
 *     __security_check_cookie @ 0x1401B7270 (__security_check_cookie.c)
 *     _guard_dispatch_icall @ 0x1401B7400 (_guard_dispatch_icall.c)
 */

void __fastcall InetTraceBasicDataCore(
        __int64 a1,
        unsigned int a2,
        struct _KPROCESS *a3,
        int a4,
        __int16 a5,
        int *a6,
        _DWORD *a7,
        __int16 a8,
        __int16 a9)
{
  void (__fastcall *v9)(_QWORD, _DWORD *, __int64, _QWORD); // rbx
  unsigned int v11; // esi
  __int64 v12; // r8
  int v13; // eax
  _DWORD *v14; // rdx
  _DWORD v15[4]; // [rsp+30h] [rbp-61h] BYREF
  __int16 v16; // [rsp+40h] [rbp-51h]
  __int16 v17; // [rsp+42h] [rbp-4Fh]
  __int64 v18; // [rsp+44h] [rbp-4Dh]
  _DWORD v19[10]; // [rsp+50h] [rbp-41h] BYREF
  __int16 v20; // [rsp+78h] [rbp-19h]
  __int16 v21; // [rsp+7Ah] [rbp-17h]
  __int64 v22; // [rsp+7Ch] [rbp-15h]

  v9 = *(void (__fastcall **)(_QWORD, _DWORD *, __int64, _QWORD))(a1 + 864);
  v11 = a2;
  if ( v9 )
  {
    if ( a5 == 2 )
    {
      if ( a3 )
        v15[0] = (unsigned int)PsGetProcessId(a3);
      else
        v15[0] = 0;
      v12 = 28LL;
      v13 = *a6;
      v15[2] = *a7;
      v17 = a8;
      v16 = a9;
      v14 = v15;
      v15[1] = a4;
      v15[3] = v13;
      v18 = 0LL;
    }
    else
    {
      if ( *(_DWORD *)(a1 + 16) == 6 )
      {
        switch ( a2 )
        {
          case 0x60Bu:
            v11 = 1563;
            break;
          case 0x60Du:
            v11 = 1565;
            break;
          case 0x60Eu:
            v11 = 1566;
            break;
          case 0x610u:
            v11 = 1568;
            break;
          case 0x612u:
            v11 = 1570;
            break;
          case 0x613u:
            v11 = 1571;
            break;
          case 0x614u:
            v11 = 1572;
            break;
          case 0x615u:
            v11 = 1573;
            break;
          case 0x616u:
            v11 = 1574;
            break;
          default:
            break;
        }
      }
      else if ( a2 == 2058 )
      {
        v11 = 2074;
      }
      else if ( a2 == 2059 )
      {
        v11 = 2075;
      }
      if ( a3 )
        v19[0] = (unsigned int)PsGetProcessId(a3);
      else
        v19[0] = 0;
      v14 = v19;
      v19[6] = *a6;
      v12 = 52LL;
      v19[2] = *a7;
      v19[7] = a6[1];
      v19[3] = a7[1];
      v19[8] = a6[2];
      v19[4] = a7[2];
      v19[9] = a6[3];
      v19[5] = a7[3];
      v21 = a8;
      v20 = a9;
      v19[1] = a4;
      v22 = 0LL;
    }
    v9(v11, v14, v12, 0LL);
  }
}
