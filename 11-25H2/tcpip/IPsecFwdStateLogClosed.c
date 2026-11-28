/*
 * XREFs of IPsecFwdStateLogClosed @ 0x14026BF2C
 * Callers:
 *     IPsecDeleteFwdStateEntry @ 0x14026BAE4 (IPsecDeleteFwdStateEntry.c)
 * Callees:
 *     IPsecSerializeIPv4AddressEventParam @ 0x14018D664 (IPsecSerializeIPv4AddressEventParam.c)
 *     __security_check_cookie @ 0x1401B6F90 (__security_check_cookie.c)
 *     IPsecFwdStateLog @ 0x14026BEDC (IPsecFwdStateLog.c)
 */

__int64 __fastcall IPsecFwdStateLogClosed(__int64 a1)
{
  __int64 v1; // r8
  __int64 v2; // r9
  _QWORD *v3; // rcx
  int v4; // eax
  __int64 v5; // r8
  ULONG v6; // ebx
  _QWORD *v7; // rcx
  _QWORD *v8; // rdx
  char *v9; // r10
  char *v10; // r11
  bool v11; // zf
  const EVENT_DESCRIPTOR *v12; // rcx
  __int64 v14; // [rsp+20h] [rbp-59h] BYREF
  _QWORD v15[4]; // [rsp+30h] [rbp-49h] BYREF
  _QWORD v16[2]; // [rsp+50h] [rbp-29h] BYREF
  _QWORD v17[2]; // [rsp+60h] [rbp-19h] BYREF
  _BYTE v18[16]; // [rsp+70h] [rbp-9h] BYREF
  _BYTE v19[16]; // [rsp+80h] [rbp+7h] BYREF
  char v20; // [rsp+90h] [rbp+17h] BYREF
  char v21; // [rsp+A0h] [rbp+27h] BYREF

  v1 = a1;
  v2 = 0LL;
  v3 = (_QWORD *)(a1 + 304);
  if ( !*v3 )
    return v2;
  v14 = MEMORY[0xFFFFF78000000014];
  v15[2] = v1 + 272;
  v4 = *(_DWORD *)(v1 + 216);
  v15[0] = v3;
  v15[1] = 8LL;
  v15[3] = 1LL;
  if ( v4 == 4 )
  {
    IPsecSerializeIPv4AddressEventParam((__int64)v16, v1 + 224);
    IPsecSerializeIPv4AddressEventParam((__int64)v17, v5 + 220);
  }
  else
  {
    if ( v4 != 6 )
    {
      v6 = 6;
      v7 = v16;
      v8 = v17;
      v9 = v18;
      v10 = v19;
      goto LABEL_8;
    }
    v16[1] = 16LL;
    v16[0] = v1 + 236;
    v17[0] = v1 + 220;
    v17[1] = 16LL;
  }
  v6 = 8;
  v7 = v18;
  v8 = v19;
  v9 = &v20;
  v10 = &v21;
LABEL_8:
  v11 = *(_DWORD *)(v1 + 216) == 6;
  *v7 = v1 + 270;
  v7[1] = 2LL;
  v12 = (const EVENT_DESCRIPTOR *)&BfeResourceFlowClosed;
  *v8 = v1 + 268;
  v8[1] = 2LL;
  *(_QWORD *)v9 = v1 + 312;
  *((_QWORD *)v9 + 1) = 8LL;
  if ( !v11 )
    v12 = &BfeResourceFlowClosedV4;
  *(_QWORD *)v10 = &v14;
  *((_QWORD *)v10 + 1) = 8LL;
  return IPsecFwdStateLog(v12, v6, (PEVENT_DATA_DESCRIPTOR)v15);
}
