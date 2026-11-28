/*
 * XREFs of WfpAlepReauthorizeOrReclassifyRaw @ 0x140165714
 * Callers:
 *     WfpAlepAuthorizeRawCompletion @ 0x140165460 (WfpAlepAuthorizeRawCompletion.c)
 * Callees:
 *     WfpAleSetBoundLocalAddress @ 0x14013F8B4 (WfpAleSetBoundLocalAddress.c)
 *     WfpAlepAuthorizeOrClassifyRaw @ 0x140164908 (WfpAlepAuthorizeOrClassifyRaw.c)
 *     __security_check_cookie @ 0x1401B6F90 (__security_check_cookie.c)
 */

__int64 __fastcall WfpAlepReauthorizeOrReclassifyRaw(__int64 *a1)
{
  __int64 v1; // r15
  char v2; // si
  int v3; // edi
  unsigned __int16 v5; // r14
  __int64 v6; // r9
  unsigned __int16 *v7; // r11
  unsigned int **v8; // rax
  _QWORD *v9; // rax
  __int64 v10; // rax
  char v11; // dl
  __int64 v12; // rcx
  __int64 v13; // r8
  int v14; // eax
  int v15; // r10d
  int v16; // eax
  __int64 v17; // rdx
  volatile signed __int32 *v18; // rax
  __int64 v20; // [rsp+60h] [rbp-21h]
  _BYTE v21[8]; // [rsp+78h] [rbp-9h] BYREF
  __int128 v22; // [rsp+80h] [rbp-1h] BYREF
  _OWORD v23[2]; // [rsp+90h] [rbp+Fh] BYREF
  __int64 v24; // [rsp+B0h] [rbp+2Fh]

  v1 = a1[2];
  DWORD1(v22) = 0;
  v2 = 0;
  v3 = 0;
  v24 = 0LL;
  memset(v23, 0, sizeof(v23));
  v21[0] = 0;
  if ( *(_WORD *)(v1 + 60) != 2 )
  {
    v5 = 38;
    if ( (unsigned int)KfdIsLayerEmpty(38LL) )
      goto LABEL_13;
    v6 = a1[27];
    v7 = (unsigned __int16 *)&unk_1401E2D54;
    if ( v6 )
    {
      v9 = *(_QWORD **)(v6 + 16);
      LODWORD(v22) = 11;
      *((_QWORD *)&v22 + 1) = *v9;
      goto LABEL_9;
    }
    *((_QWORD *)&v22 + 1) = 0LL;
LABEL_11:
    LODWORD(v22) = 0;
    v11 = 0;
    LOBYTE(v13) = 0;
    v14 = 0;
    v15 = 0;
    goto LABEL_12;
  }
  v5 = 36;
  if ( (unsigned int)KfdIsLayerEmpty(36LL) )
    goto LABEL_13;
  v6 = a1[27];
  v7 = (unsigned __int16 *)&unk_1401E2D30;
  if ( !v6 )
  {
    DWORD2(v22) = 0;
    goto LABEL_11;
  }
  v8 = *(unsigned int ***)(v6 + 16);
  LODWORD(v22) = 3;
  DWORD2(v22) = _byteswap_ulong(**v8);
LABEL_9:
  v10 = *(_QWORD *)(v6 + 8);
  v11 = *(_BYTE *)(v6 + 24);
  v12 = *(_QWORD *)(v10 + 48);
  v13 = *(_QWORD *)(v10 + 16);
  v14 = *(_DWORD *)(v12 + 12);
  v15 = *(_DWORD *)(v12 + 16);
LABEL_12:
  LODWORD(v23[0]) = 4097;
  v16 = WfpAlepAuthorizeOrClassifyRaw(a1[2], v5, v7, v6, &v22, v11, v13, v14, v15, (__int64)a1, 1, v20, v21, v23);
  v2 = v21[0];
  v3 = v16;
LABEL_13:
  if ( v2 )
  {
    return 259;
  }
  else if ( v3 < 0 )
  {
    v18 = (volatile signed __int32 *)a1[7];
    if ( v18 )
      _InterlockedIncrement(v18);
  }
  else
  {
    v17 = a1[27];
    if ( v17 )
      WfpAleSetBoundLocalAddress(v1, v17);
  }
  return (unsigned int)v3;
}
