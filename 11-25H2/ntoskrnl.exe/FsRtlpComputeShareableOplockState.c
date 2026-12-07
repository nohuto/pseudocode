/*
 * XREFs of FsRtlpComputeShareableOplockState
 * Callers:
 *     FsRtlCheckOplockEx2
 *     FsRtlCheckUpperOplock
 *     FsRtlpAcknowledgeOplockBreakByCacheFlags
 *     FsRtlpCancelOplockRHIrp
 *     FsRtlpCancelReadOnlyOplockIrp
 *     FsRtlpOplockBreakByCacheFlags
 *     FsRtlpOplockCleanup
 *     FsRtlpOplockFsctrlInternal
 *     FsRtlpRequestExclusiveOplock
 *     FsRtlpRequestShareableOplock
 * Callees:
 *     __security_check_cookie
 *     _tlgWriteTransfer_EtwWriteTransfer
 */

NTSTATUS __fastcall FsRtlpComputeShareableOplockState(__int64 a1)
{
  int *v1; // rdi
  _QWORD *v3; // r8
  int v4; // r10d
  _QWORD *v5; // rax
  int v6; // eax
  NTSTATUS result; // eax
  int v8; // r10d
  int v9; // ecx
  __int64 *i; // r8
  char v11; // dl
  char v12; // cl
  int v13; // eax
  int v14; // [rsp+34h] [rbp-35h] BYREF
  __int64 v15; // [rsp+38h] [rbp-31h] BYREF
  __int64 v16; // [rsp+40h] [rbp-29h] BYREF
  __int64 v17; // [rsp+48h] [rbp-21h] BYREF
  struct _EVENT_DATA_DESCRIPTOR v18[2]; // [rsp+50h] [rbp-19h] BYREF
  __int64 *v19; // [rsp+70h] [rbp+7h]
  int v20; // [rsp+78h] [rbp+Fh]
  int v21; // [rsp+7Ch] [rbp+13h]
  int *v22; // [rsp+80h] [rbp+17h]
  int v23; // [rsp+88h] [rbp+1Fh]
  int v24; // [rsp+8Ch] [rbp+23h]
  __int64 *v25; // [rsp+90h] [rbp+27h]
  int v26; // [rsp+98h] [rbp+2Fh]
  int v27; // [rsp+9Ch] [rbp+33h]
  __int64 *v28; // [rsp+A0h] [rbp+37h]
  int v29; // [rsp+A8h] [rbp+3Fh]
  int v30; // [rsp+ACh] [rbp+43h]

  v1 = (int *)(a1 + 144);
  if ( (unsigned int)dword_140E06C50 > 5 )
  {
    v21 = 0;
    v24 = 0;
    v19 = &v15;
    v14 = *v1;
    v15 = a1;
    v22 = &v14;
    v20 = 8;
    v23 = 4;
    tlgWriteTransfer_EtwWriteTransfer((__int64)&dword_140E06C50, (unsigned __int8 *)&word_14005B19E, 0LL, 0LL, 4u, v18);
  }
  v3 = *(_QWORD **)(a1 + 40);
  v4 = *v1 & 0x1010000;
  v5 = (_QWORD *)(a1 + 56);
  if ( v3 == (_QWORD *)(a1 + 40) )
  {
    if ( (_QWORD *)*v5 == v5 && *(_QWORD *)(a1 + 72) == a1 + 72 )
    {
      result = *v1 & 0x20 | 1;
      goto LABEL_7;
    }
    v6 = *(_DWORD *)(a1 + 144);
    if ( *(_QWORD *)(a1 + 56) != a1 + 56 )
    {
LABEL_6:
      result = v6 & 0x20 | 0x3000;
      goto LABEL_7;
    }
    v9 = 0;
    result = *(_DWORD *)(a1 + 144) & 0x20 | 0x3000;
    *(_DWORD *)(a1 + 144) = result;
    for ( i = *(__int64 **)(a1 + 72); i != (__int64 *)(a1 + 72); i = (__int64 *)*i )
    {
      if ( v9 )
      {
        result = i[6] & 0xF00000;
        if ( result != v9 )
        {
          v6 = *(_DWORD *)(a1 + 144);
          goto LABEL_6;
        }
      }
      v9 = i[6] & 0xF00000;
      *(_DWORD *)(a1 + 144) |= v9;
    }
    goto LABEL_8;
  }
  if ( (_QWORD *)*v5 != v5 || *(_QWORD *)(a1 + 72) != a1 + 72 )
  {
    result = *(_DWORD *)(a1 + 144) & 0x20 | 0xB000;
    goto LABEL_7;
  }
  v11 = 0;
  v12 = 0;
  do
  {
    if ( *(_DWORD *)(v3[2] + 24LL) == 590400 )
    {
      v11 = 1;
    }
    else
    {
      v12 = 1;
      if ( !v11 )
      {
        goto LABEL_26;
      }
    }
    if ( v12 )
    {
      goto LABEL_29;
    }
LABEL_26:
    v3 = (_QWORD *)*v3;
  }
  while ( v3 != (_QWORD *)(a1 + 40) );
  if ( v11 && v12 )
  {
LABEL_29:
    result = *(_DWORD *)(a1 + 144) & 0x20 | 0x1010;
    goto LABEL_7;
  }
  v13 = *(_DWORD *)(a1 + 144) & 0x20;
  if ( v11 )
  {
    result = v13 | 0x1000;
  }
  else
  {
    result = v13 | 0x10;
  }
LABEL_7:
  *(_DWORD *)(a1 + 144) = result;
LABEL_8:
  v8 = *(_DWORD *)(a1 + 144) | v4;
  *(_DWORD *)(a1 + 144) = v8;
  if ( (unsigned int)dword_140E06C50 > 5 )
  {
    v21 = 0;
    v24 = 0;
    v27 = 0;
    v30 = 0;
    v19 = &v15;
    v15 = a1;
    v22 = &v14;
    v16 = *(_QWORD *)(a1 + 88);
    v25 = &v16;
    v17 = *(_QWORD *)(a1 + 96);
    v28 = &v17;
    v20 = 8;
    v14 = v8;
    v23 = 4;
    v26 = 8;
    v29 = 8;
    return tlgWriteTransfer_EtwWriteTransfer(
             (__int64)&dword_140E06C50,
             (unsigned __int8 *)&qword_14005B118,
             0LL,
             0LL,
             6u,
             v18);
  }
  return result;
}
