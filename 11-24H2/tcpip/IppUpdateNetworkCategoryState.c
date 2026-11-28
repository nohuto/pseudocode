/*
 * XREFs of IppUpdateNetworkCategoryState @ 0x14010B150
 * Callers:
 *     IppCommitSetAllInterfaceParameters @ 0x1400D92D4 (IppCommitSetAllInterfaceParameters.c)
 * Callees:
 *     IppDeferNetworkStateUpdateProcessing @ 0x14010B404 (IppDeferNetworkStateUpdateProcessing.c)
 *     IppSetAoAcWolStateHelper @ 0x14010B5EC (IppSetAoAcWolStateHelper.c)
 *     IppNotifyInterfaceChange @ 0x1401403EC (IppNotifyInterfaceChange.c)
 *     McTemplateK0qqqqqqj_EtwWriteTransfer @ 0x140178AF8 (McTemplateK0qqqqqqj_EtwWriteTransfer.c)
 *     __security_check_cookie @ 0x1401B7270 (__security_check_cookie.c)
 */

_UNKNOWN **__fastcall IppUpdateNetworkCategoryState(__int64 a1, int a2, int a3, int a4, _QWORD *a5, char a6, _BYTE *a7)
{
  _UNKNOWN **result; // rax
  unsigned int v12; // r14d
  __int64 v13; // rcx
  __int64 v14; // rcx
  __int64 v15; // rax
  __int64 v16; // rdx
  _QWORD *v17; // r9
  char v18; // r15
  char v19; // al
  char v20; // al
  bool v21; // zf
  char v22; // al
  int v23; // esi
  char v24; // al
  bool v25; // zf
  char v26; // al
  char v27; // cl
  _QWORD v28[2]; // [rsp+58h] [rbp-21h] BYREF
  int v29; // [rsp+68h] [rbp-11h]
  int v30; // [rsp+6Ch] [rbp-Dh]
  __int128 v31; // [rsp+78h] [rbp-1h] BYREF
  _UNKNOWN *retaddr; // [rsp+C0h] [rbp+47h] BYREF

  result = &retaddr;
  v12 = 0;
  *a7 = 0;
  v31 = 0LL;
  if ( a2 == -1 && a3 == -1 && a4 == -1 && !a6 )
    return result;
  v28[0] = 0LL;
  v28[1] = 0LL;
  v29 = 0;
  v30 = 16;
  if ( a2 != -1 )
  {
    v12 = 1;
    v18 = NetioNcmFastCheckIsAoAcCapable(a1, 0LL);
    IppSetAoAcWolStateHelper(a1, a7);
    if ( !a2 )
    {
      *(_DWORD *)(a1 + 56) = 1;
      if ( v18 )
        goto LABEL_6;
      v19 = *(_BYTE *)(a1 + 412);
      if ( (v19 & 4) != 0 )
      {
        *(_BYTE *)(a1 + 412) = v19 & 0xFB;
        *a7 |= 1u;
      }
      v20 = *(_BYTE *)(a1 + 412);
      v21 = (v20 & 1) == 0;
      goto LABEL_30;
    }
    v23 = a2 - 1;
    if ( v23 )
    {
      if ( v23 != 1 )
        goto LABEL_6;
      *(_DWORD *)(a1 + 56) = 3;
      if ( v18 )
        goto LABEL_6;
      v26 = *(_BYTE *)(a1 + 412);
      if ( (v26 & 4) == 0 )
      {
        *(_BYTE *)(a1 + 412) = v26 | 4;
        *a7 |= 1u;
      }
      v20 = *(_BYTE *)(a1 + 412);
      v27 = v20 & 1;
      if ( (v20 & 8) == 0 )
      {
        v21 = v27 == 0;
LABEL_30:
        if ( v21 )
          goto LABEL_6;
        v22 = v20 & 0xFE;
LABEL_32:
        *(_BYTE *)(a1 + 412) = v22;
        *a7 |= 2u;
        goto LABEL_6;
      }
      v25 = v27 == 0;
    }
    else
    {
      *(_DWORD *)(a1 + 56) = 2;
      if ( v18 )
        goto LABEL_6;
      v24 = *(_BYTE *)(a1 + 412);
      if ( (v24 & 4) == 0 )
      {
        *(_BYTE *)(a1 + 412) = v24 | 4;
        *a7 |= 1u;
      }
      v20 = *(_BYTE *)(a1 + 412);
      v25 = (v20 & 1) == 0;
    }
    if ( !v25 )
      goto LABEL_6;
    v22 = v20 | 1;
    goto LABEL_32;
  }
LABEL_6:
  if ( a3 != -1 )
  {
    v30 = 168;
    ++v12;
    *(_DWORD *)(a1 + 936) = a3;
  }
  if ( a4 != -1 )
  {
    v30 = 188;
    ++v12;
    *(_DWORD *)(a1 + 940) = a4;
  }
  if ( a6 )
  {
    v13 = *(_QWORD *)(a1 + 920);
    v30 = 192;
    v14 = v13 - *a5;
    if ( !v14 )
      v14 = *(_QWORD *)(a1 + 928) - a5[1];
    if ( v14 )
    {
      v15 = *a5 - v31;
      if ( !v15 )
        v15 = a5[1] - *((_QWORD *)&v31 + 1);
      if ( v15 )
      {
        v16 = *(unsigned int *)(a1 + 56);
        v31 = *(_OWORD *)a5;
        IppDeferNetworkStateUpdateProcessing(&v31, v16, a1, 0LL);
      }
      *(_OWORD *)(a1 + 920) = *(_OWORD *)a5;
    }
    ++v12;
  }
  if ( (byte_1402339CB & 8) != 0 )
    McTemplateK0qqqqqqj_EtwWriteTransfer(
      a1 + 920,
      *(unsigned __int16 *)(*(_QWORD *)(*(_QWORD *)a1 + 40LL) + 28LL),
      *(_QWORD *)a1,
      *(_DWORD *)(a1 + 8),
      **(_DWORD **)a1,
      *(_WORD *)(*(_QWORD *)(*(_QWORD *)a1 + 40LL) + 28LL),
      *(_DWORD *)(a1 + 56),
      *(_DWORD *)(a1 + 936),
      *(_DWORD *)(a1 + 940),
      a1 + 920);
  v17 = v28;
  if ( v12 > 1 )
    LODWORD(v17) = 0;
  return (_UNKNOWN **)IppNotifyInterfaceChange(a1, 0, 0, (_DWORD)v17, 8);
}
