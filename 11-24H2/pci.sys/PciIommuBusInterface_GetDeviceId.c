/*
 * XREFs of PciIommuBusInterface_GetDeviceId
 * Callers:
 *     <none>
 * Callees:
 *     memset
 *     PciGetRoutingInfo
 */

__int64 __fastcall PciIommuBusInterface_GetDeviceId(__int64 *a1, size_t a2, _DWORD *a3, unsigned __int64 *a4)
{
  unsigned __int64 *v4; // r14
  __int64 v8; // rsi
  __int64 v9; // rdx
  __int64 v10; // r8
  __int64 v11; // r9
  int v12; // r12d
  __int64 v13; // rax
  __int64 v14; // rbp
  __int64 v15; // rbx
  unsigned __int64 v16; // r15
  __int64 result; // rax
  unsigned __int8 SecurePciDeviceAlternateFunctionNumberForVtl0Dma; // r14
  __int16 v19; // ax
  __int16 v20; // r8
  __int16 v21; // dx
  __int16 v22; // r9
  __int16 v23; // r8
  __int16 v24; // ax
  __int16 v25; // r8
  __int64 v26; // rdx
  __int64 i; // rax
  char v28[8]; // [rsp+20h] [rbp-48h] BYREF
  __int64 v29; // [rsp+28h] [rbp-40h] BYREF
  int v30; // [rsp+30h] [rbp-38h]

  v4 = a4;
  v29 = 0LL;
  v30 = 0;
  v28[0] = 0;
  if ( KeGetCurrentIrql() )
  {
    return 3221225488LL;
  }
  v8 = *a1;
  PciGetRoutingInfo(v8, v28, (__int64)&v29);
  v12 = v29;
  if ( (_DWORD)v29 == 3 )
  {
    return 3221225488LL;
  }
  v13 = *(_QWORD *)(v8 + 144);
  if ( (_DWORD)v29 == 1 )
  {
    v14 = 0LL;
    LODWORD(v15) = 1;
  }
  else
  {
    v14 = *(_QWORD *)(v8 + 144);
    for ( i = *(_QWORD *)(v13 + 144); (*(_DWORD *)(i + 920) & 0x8000LL) == 0; i = *(_QWORD *)(v14 + 144) )
    {
      v14 = *(_QWORD *)(v14 + 104);
    }
    LODWORD(v15) = 0;
    v13 = v14;
  }
  while ( *(_QWORD *)(v13 + 144) )
  {
    v13 = *(_QWORD *)(v13 + 104);
    LODWORD(v15) = v15 + 1;
  }
  v16 = (unsigned int)(2 * v15) + 24LL;
  if ( a2 >= v16 )
  {
    SecurePciDeviceAlternateFunctionNumberForVtl0Dma = (*(_DWORD *)(v8 + 36) >> 5) & 7;
    if ( _bittest64((const signed __int64 *)(v8 + 1688), 0x26u) )
    {
      LOBYTE(v11) = (*(_DWORD *)(v8 + 36) >> 5) & 7;
      LOBYTE(v9) = *(_BYTE *)(v8 + 32);
      LOBYTE(v10) = *(_BYTE *)(v8 + 36) & 0x1F;
      SecurePciDeviceAlternateFunctionNumberForVtl0Dma = VslGetSecurePciDeviceAlternateFunctionNumberForVtl0Dma(
                                                           *(unsigned __int16 *)(*(_QWORD *)(*(_QWORD *)(v8 + 136) + 8LL)
                                                                               + 8LL),
                                                           v9,
                                                           v10,
                                                           v11);
      if ( SecurePciDeviceAlternateFunctionNumberForVtl0Dma == 0xFF )
      {
        SecurePciDeviceAlternateFunctionNumberForVtl0Dma = (*(_DWORD *)(v8 + 36) >> 5) & 7;
      }
    }
    if ( a2 && a3 )
    {
      memset(a3, 0, a2);
    }
    v19 = WORD2(v29);
    *a3 = 1;
    *((_WORD *)a3 + 4) = v19;
    if ( v12 == 1 )
    {
      if ( !*(_QWORD *)(*(_QWORD *)(v8 + 144) + 144LL) && *(_BYTE *)(v8 + 52) == 1 && !*(_BYTE *)(v8 + 64) )
      {
        *((_WORD *)a3 + 2) |= 1u;
      }
      v20 = *(_WORD *)(v8 + 32);
      v21 = *(_WORD *)(v8 + 36) & 0x1F;
      v22 = SecurePciDeviceAlternateFunctionNumberForVtl0Dma;
      *((_WORD *)a3 + 5) = *((_WORD *)a3 + 5) & 0xFFFC | v28[0] & 3;
      v23 = SecurePciDeviceAlternateFunctionNumberForVtl0Dma | (unsigned __int16)(8 * (v21 | (32 * v20)));
    }
    else
    {
      v24 = BYTE1(v30);
      v25 = (unsigned __int8)v30;
      *((_WORD *)a3 + 2) |= 1u;
      v22 = SecurePciDeviceAlternateFunctionNumberForVtl0Dma;
      v23 = BYTE2(v30) | (unsigned __int16)(8 * (v24 | (32 * v25)));
    }
    *((_WORD *)a3 + 6) = v23;
    *((_QWORD *)a3 + 2) = a3 + 6;
    *((_WORD *)a3 + 7) = v15;
    if ( v12 == 1 )
    {
      v15 = (unsigned int)(v15 - 1);
      *((_WORD *)a3 + v15 + 12) = (v22 << 8) | *(_WORD *)(v8 + 36) & 0x1F;
      v14 = *(_QWORD *)(v8 + 144);
    }
    if ( (_DWORD)v15 )
    {
      v26 = 2LL * (unsigned int)v15;
      do
      {
        v26 -= 2LL;
        *(_WORD *)(v26 + *((_QWORD *)a3 + 2)) = *(_WORD *)(*(_QWORD *)(v14 + 144) + 8LL) & 0x1F | (((*(_DWORD *)(*(_QWORD *)(v14 + 144) + 8LL) >> 5) & 7) << 8);
        v14 = *(_QWORD *)(v14 + 104);
        LODWORD(v15) = v15 - 1;
      }
      while ( (_DWORD)v15 );
    }
    v4 = a4;
    *((_BYTE *)a3 + 11) = *(_BYTE *)(v14 + 292);
    result = 0LL;
  }
  else
  {
    result = 3221225507LL;
  }
  if ( v4 )
  {
    *v4 = v16;
  }
  return result;
}
