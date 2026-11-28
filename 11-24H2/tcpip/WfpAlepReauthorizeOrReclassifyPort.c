/*
 * XREFs of WfpAlepReauthorizeOrReclassifyPort @ 0x1400705E0
 * Callers:
 *     WfpAleForceReclassifyLayer @ 0x1401189D0 (WfpAleForceReclassifyLayer.c)
 *     WfpAleSetSocketPropertyValue @ 0x140140F40 (WfpAleSetSocketPropertyValue.c)
 *     WfpAlepAuthorizePortCompletion @ 0x140165040 (WfpAlepAuthorizePortCompletion.c)
 * Callees:
 *     WfpAlepAuthorizeOrClassifyPort @ 0x140070864 (WfpAlepAuthorizeOrClassifyPort.c)
 *     WfpAlepAuthorizePortUpdateEndpoint @ 0x140070F58 (WfpAlepAuthorizePortUpdateEndpoint.c)
 *     __security_check_cookie @ 0x1401B7270 (__security_check_cookie.c)
 */

__int64 __fastcall WfpAlepReauthorizeOrReclassifyPort(
        __int64 a1,
        __int16 a2,
        __int64 a3,
        __int16 a4,
        __int64 a5,
        char a6)
{
  __int64 v6; // rbx
  unsigned __int16 v10; // bp
  void *v11; // r11
  int v12; // r10d
  int v13; // r9d
  __int64 v14; // r8
  char v15; // dl
  __int64 result; // rax
  unsigned int **v17; // rax
  __int64 v18; // rax
  __int64 v19; // rcx
  __int64 *v20; // rax
  __int64 v21; // rcx
  __int64 v22; // rax
  __int64 v23; // rcx
  volatile signed __int32 *v24; // rcx
  _BYTE v25[8]; // [rsp+A0h] [rbp-88h] BYREF
  _DWORD v26[2]; // [rsp+A8h] [rbp-80h] BYREF
  __int64 v27; // [rsp+B0h] [rbp-78h]
  _OWORD v28[2]; // [rsp+B8h] [rbp-70h] BYREF
  __int64 v29; // [rsp+D8h] [rbp-50h]

  v6 = 0LL;
  v26[1] = 0;
  v25[0] = 0;
  DWORD1(v28[0]) = 0;
  if ( a2 == 2 )
  {
    v10 = 36;
    if ( !(unsigned int)KfdIsLayerEmpty(36LL) )
    {
      v11 = &unk_1401E2D80;
      if ( a3 )
      {
        v17 = *(unsigned int ***)(a3 + 16);
        v15 = *(_BYTE *)(a3 + 24);
        v26[0] = 3;
        LODWORD(v27) = _byteswap_ulong(**v17);
        v18 = *(_QWORD *)(a3 + 8);
        v19 = *(_QWORD *)(v18 + 48);
        v14 = *(_QWORD *)(v18 + 16);
        v13 = *(_DWORD *)(v19 + 12);
        v12 = *(_DWORD *)(v19 + 16);
        goto LABEL_6;
      }
      LODWORD(v27) = 0;
LABEL_5:
      v12 = 0;
      v26[0] = 0;
      v13 = 0;
      LOBYTE(v14) = 0;
      v15 = 0;
LABEL_6:
      v29 = 0LL;
      memset(v28, 0, sizeof(v28));
      LODWORD(v28[0]) = 4097;
      if ( a5 )
        v6 = *(_QWORD *)(a5 + 232);
      result = WfpAlepAuthorizeOrClassifyPort(
                 a1,
                 v10,
                 *(unsigned __int16 *)(a1 + 60),
                 (_DWORD)v11,
                 a3,
                 (__int64)v26,
                 a4,
                 v15,
                 v14,
                 v13,
                 v12,
                 a5,
                 a6 == 0,
                 a6,
                 0,
                 0,
                 v6,
                 (__int64)v25,
                 (__int64)v28);
      if ( v25[0] )
        return 259LL;
      if ( (int)result < 0 && a5 )
      {
        v24 = *(volatile signed __int32 **)(a5 + 56);
        if ( v24 )
          _InterlockedIncrement(v24);
      }
      return result;
    }
  }
  else
  {
    v10 = 38;
    if ( !(unsigned int)KfdIsLayerEmpty(38LL) )
    {
      v11 = &unk_1401E2DA4;
      if ( a3 )
      {
        v20 = *(__int64 **)(a3 + 16);
        v15 = *(_BYTE *)(a3 + 24);
        v26[0] = 11;
        v21 = *v20;
        v22 = *(_QWORD *)(a3 + 8);
        v27 = v21;
        v23 = *(_QWORD *)(v22 + 48);
        v14 = *(_QWORD *)(v22 + 16);
        v13 = *(_DWORD *)(v23 + 12);
        v12 = *(_DWORD *)(v23 + 16);
        goto LABEL_6;
      }
      v27 = 0LL;
      goto LABEL_5;
    }
  }
  if ( a5 )
    WfpAlepAuthorizePortUpdateEndpoint(a5);
  return 0LL;
}
