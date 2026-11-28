/*
 * XREFs of FlPktMonRegisterInterface @ 0x140114B68
 * Callers:
 *     FlpAddInterface @ 0x1400FD6BC (FlpAddInterface.c)
 *     FlPktMonRegisterProvider @ 0x14019A590 (FlPktMonRegisterProvider.c)
 * Callees:
 *     PktMonClientComponentRegisterEx @ 0x140114DDC (PktMonClientComponentRegisterEx.c)
 *     PktMonClientComponentUnregister @ 0x1401152D4 (PktMonClientComponentUnregister.c)
 *     MediaTypeToPacketType @ 0x1401153D8 (MediaTypeToPacketType.c)
 *     PktMonClientSetCompProperty @ 0x1401367F8 (PktMonClientSetCompProperty.c)
 *     PktMonClientAddEdgeEx @ 0x1401AD6E4 (PktMonClientAddEdgeEx.c)
 *     __security_check_cookie @ 0x1401B7270 (__security_check_cookie.c)
 */

__int64 __fastcall FlPktMonRegisterInterface(__int64 a1)
{
  __int64 v1; // rsi
  __int64 v3; // r12
  void *v4; // rdi
  _QWORD *v5; // r8
  int v6; // ebx
  __int64 i; // r14
  int v8; // ecx
  __int64 v9; // rdx
  int v10; // eax
  __int64 v11; // r8
  int v12; // r9d
  int v14; // [rsp+28h] [rbp-A9h]
  __int64 v15; // [rsp+48h] [rbp-89h] BYREF
  _QWORD v16[2]; // [rsp+50h] [rbp-81h] BYREF
  _QWORD v17[2]; // [rsp+60h] [rbp-71h] BYREF
  _QWORD v18[2]; // [rsp+70h] [rbp-61h] BYREF
  _QWORD v19[2]; // [rsp+80h] [rbp-51h] BYREF
  __int64 v20; // [rsp+90h] [rbp-41h] BYREF
  int v21; // [rsp+98h] [rbp-39h]
  __int128 v22; // [rsp+A0h] [rbp-31h] BYREF
  int v23; // [rsp+B0h] [rbp-21h]
  __int128 v24; // [rsp+B8h] [rbp-19h] BYREF
  __int64 v25; // [rsp+C8h] [rbp-9h]
  int v26; // [rsp+D0h] [rbp-1h]
  __int128 v27; // [rsp+D8h] [rbp+7h] BYREF
  __int64 v28; // [rsp+E8h] [rbp+17h]
  int v29; // [rsp+F0h] [rbp+1Fh]

  v1 = *(_QWORD *)(a1 + 72);
  v3 = *(_QWORD *)(v1 + 32);
  v4 = (void *)(a1 + 152);
  v23 = *(_DWORD *)L"s";
  v18[1] = &v22;
  v26 = *(_DWORD *)L"2";
  v22 = *(_OWORD *)L"tcpip.sys";
  v17[1] = &v24;
  v29 = *(_DWORD *)L"2";
  v24 = *(_OWORD *)L"TCP/IPv4 - L2";
  v16[1] = &v27;
  v25 = *(_QWORD *)L" - L2";
  v21 = *(_DWORD *)L"r";
  v19[1] = &v20;
  v27 = *(_OWORD *)L"TCP/IPv6 - L2";
  v18[0] = 1310738LL;
  v28 = *(_QWORD *)L" - L2";
  v20 = *(_QWORD *)L"Upper";
  v17[0] = 1835034LL;
  v16[0] = 1835034LL;
  v19[0] = 786442LL;
  v14 = MediaTypeToPacketType(*(unsigned int *)(v1 + 312));
  v5 = v16;
  if ( *(_WORD *)(*(_QWORD *)(v1 + 32) + 92LL) == 2 )
    v5 = v17;
  v6 = PktMonClientComponentRegisterEx((_DWORD)v4, (unsigned int)v18, (_DWORD)v5, 4, v14);
  if ( v6 < 0 )
    goto LABEL_18;
  v6 = PktMonClientSetCompProperty(v4, 2LL, v1 + 1096, 4LL);
  if ( v6 < 0 )
    goto LABEL_18;
  v6 = PktMonClientSetCompProperty(v4, 14LL, a1 + 96, 4LL);
  if ( v6 < 0 )
    goto LABEL_18;
  v6 = PktMonClientSetCompProperty(v4, 17LL, a1 + 104, 4LL);
  if ( v6 < 0 )
    goto LABEL_18;
  for ( i = 0LL; (unsigned int)i < *(_DWORD *)(v3 + 504); i = (unsigned int)(i + 1) )
  {
    LOWORD(v15) = __ROR2__(*(_WORD *)(v3 + 2 * i + 508), 8);
    v6 = PktMonClientSetCompProperty(v4, 7LL, &v15, 2LL);
    if ( v6 < 0 )
      goto LABEL_18;
  }
  v8 = *(_DWORD *)(v1 + 944);
  if ( (unsigned int)(v8 - 1) <= 1 )
  {
    v9 = 15LL;
    goto LABEL_15;
  }
  if ( v8 == 3 )
  {
    v9 = 16LL;
LABEL_15:
    v6 = PktMonClientSetCompProperty(v4, v9, v1 + 1100, 4LL);
  }
  if ( v6 < 0
    || (v10 = MediaTypeToPacketType(*(unsigned int *)(v1 + 312)),
        v6 = PktMonClientAddEdgeEx((_DWORD)v4, (unsigned int)v19, v11, v12, v10, v11),
        v6 < 0) )
  {
LABEL_18:
    PktMonClientComponentUnregister(v4);
  }
  return (unsigned int)v6;
}
