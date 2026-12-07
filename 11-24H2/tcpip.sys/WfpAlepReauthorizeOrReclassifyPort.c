/*
 * XREFs of WfpAlepReauthorizeOrReclassifyPort
 * Callers:
 *     WfpAleForceReclassifyLayer
 *     WfpAlepAuthorizePortCompletion
 *     WfpAleSetSocketPropertyValue
 * Callees:
 *     __security_check_cookie
 *     WfpAlepAuthorizeOrClassifyPort
 *     WfpAlepAuthorizePortUpdateEndpoint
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
  unsigned __int16 *v11; // r11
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
  __int128 v26; // [rsp+A8h] [rbp-80h] BYREF
  _OWORD v27[2]; // [rsp+B8h] [rbp-70h] BYREF
  __int64 v28; // [rsp+D8h] [rbp-50h]

  v6 = 0LL;
  DWORD1(v26) = 0;
  v25[0] = 0;
  DWORD1(v27[0]) = 0;
  if ( a2 == 2 )
  {
    v10 = 36;
    if ( !(unsigned int)KfdIsLayerEmpty(36LL) )
    {
      v11 = (unsigned __int16 *)&unk_1401E2D80;
      if ( a3 )
      {
        v17 = *(unsigned int ***)(a3 + 16);
        v15 = *(_BYTE *)(a3 + 24);
        LODWORD(v26) = 3;
        DWORD2(v26) = _byteswap_ulong(**v17);
        v18 = *(_QWORD *)(a3 + 8);
        v19 = *(_QWORD *)(v18 + 48);
        v14 = *(_QWORD *)(v18 + 16);
        v13 = *(_DWORD *)(v19 + 12);
        v12 = *(_DWORD *)(v19 + 16);
        goto LABEL_6;
      }
      DWORD2(v26) = 0;
LABEL_5:
      v12 = 0;
      LODWORD(v26) = 0;
      v13 = 0;
      LOBYTE(v14) = 0;
      v15 = 0;
LABEL_6:
      v28 = 0LL;
      memset(v27, 0, sizeof(v27));
      LODWORD(v27[0]) = 4097;
      if ( a5 )
      {
        v6 = *(_QWORD *)(a5 + 232);
      }
      result = WfpAlepAuthorizeOrClassifyPort(
                 a1,
                 v10,
                 *(_WORD *)(a1 + 60),
                 v11,
                 a3,
                 &v26,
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
                 v25,
                 (__int64)v27);
      if ( v25[0] )
      {
        return 259LL;
      }
      if ( (int)result < 0 && a5 )
      {
        v24 = *(volatile signed __int32 **)(a5 + 56);
        if ( v24 )
        {
          _InterlockedIncrement(v24);
        }
      }
      return result;
    }
  }
  else
  {
    v10 = 38;
    if ( !(unsigned int)KfdIsLayerEmpty(38LL) )
    {
      v11 = (unsigned __int16 *)&unk_1401E2DA4;
      if ( a3 )
      {
        v20 = *(__int64 **)(a3 + 16);
        v15 = *(_BYTE *)(a3 + 24);
        LODWORD(v26) = 11;
        v21 = *v20;
        v22 = *(_QWORD *)(a3 + 8);
        *((_QWORD *)&v26 + 1) = v21;
        v23 = *(_QWORD *)(v22 + 48);
        v14 = *(_QWORD *)(v22 + 16);
        v13 = *(_DWORD *)(v23 + 12);
        v12 = *(_DWORD *)(v23 + 16);
        goto LABEL_6;
      }
      *((_QWORD *)&v26 + 1) = 0LL;
      goto LABEL_5;
    }
  }
  if ( a5 )
  {
    WfpAlepAuthorizePortUpdateEndpoint(a5);
  }
  return 0LL;
}
