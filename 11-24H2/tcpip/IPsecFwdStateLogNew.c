/*
 * XREFs of IPsecFwdStateLogNew @ 0x14026C0AC
 * Callers:
 *     IPsecCreateFwdState @ 0x14026B740 (IPsecCreateFwdState.c)
 * Callees:
 *     IPsecSerializeIPv4AddressEventParam @ 0x14018D874 (IPsecSerializeIPv4AddressEventParam.c)
 *     __security_check_cookie @ 0x1401B7270 (__security_check_cookie.c)
 *     IPsecFwdStateLog @ 0x14026BEDC (IPsecFwdStateLog.c)
 */

__int64 __fastcall IPsecFwdStateLogNew(__int64 a1)
{
  __int64 v1; // r9
  __int64 v2; // r8
  int v3; // eax
  __int64 v4; // r8
  ULONG v5; // edx
  _QWORD *v6; // rcx
  char *v7; // r10
  char *v8; // r11
  const EVENT_DESCRIPTOR *v9; // rcx
  int v10; // eax
  _QWORD v12[4]; // [rsp+20h] [rbp-49h] BYREF
  _QWORD v13[2]; // [rsp+40h] [rbp-29h] BYREF
  _QWORD v14[2]; // [rsp+50h] [rbp-19h] BYREF
  _BYTE v15[16]; // [rsp+60h] [rbp-9h] BYREF
  char v16; // [rsp+70h] [rbp+7h] BYREF
  char v17; // [rsp+80h] [rbp+17h] BYREF

  v1 = 0LL;
  v2 = a1;
  if ( !*(_QWORD *)(a1 + 304) )
    return v1;
  v12[0] = a1 + 304;
  v12[2] = a1 + 272;
  v3 = *(_DWORD *)(a1 + 216);
  v12[1] = 8LL;
  v12[3] = 1LL;
  if ( v3 == 4 )
  {
    IPsecSerializeIPv4AddressEventParam((__int64)v13, a1 + 224);
    IPsecSerializeIPv4AddressEventParam((__int64)v14, v4 + 220);
  }
  else
  {
    if ( v3 != 6 )
    {
      v5 = 5;
      v6 = v13;
      v7 = (char *)v14;
      v8 = v15;
      goto LABEL_8;
    }
    v13[1] = 16LL;
    v13[0] = a1 + 236;
    v14[0] = a1 + 220;
    v14[1] = 16LL;
  }
  v5 = 7;
  v6 = v15;
  v7 = &v16;
  v8 = &v17;
LABEL_8:
  v6[1] = 2LL;
  *v6 = v2 + 270;
  *(_QWORD *)v7 = v2 + 268;
  v9 = (const EVENT_DESCRIPTOR *)&BfeResourceFlowNew;
  *((_QWORD *)v7 + 1) = 2LL;
  *(_QWORD *)v8 = v2 + 312;
  v10 = *(_DWORD *)(v2 + 216);
  *((_QWORD *)v8 + 1) = 8LL;
  if ( v10 != 6 )
    v9 = &BfeResourceFlowNewV4;
  return IPsecFwdStateLog(v9, v5, (PEVENT_DATA_DESCRIPTOR)v12);
}
