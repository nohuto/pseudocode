/*
 * XREFs of NtfsSyncTPMap
 * Callers:
 *     NtfsUpdateTPInfo
 * Callees:
 *     <none>
 */

__int64 __fastcall NtfsSyncTPMap(__int64 a1, unsigned __int64 a2, __int64 a3)
{
  __int64 v3; // r14
  int v4; // r10d
  __int64 v5; // rbx
  int v6; // ebp
  unsigned __int64 v8; // r9
  RTL_BITMAP *v9; // r12
  unsigned __int64 v10; // rax
  unsigned int v11; // edi
  unsigned int v12; // ecx
  unsigned __int8 v13; // al
  unsigned int SizeOfBitMap; // r8d
  _DWORD *v15; // rdx
  ULONG v16; // edi
  int v17; // r9d
  _DWORD *v18; // rdx
  ULONG v19; // esi
  unsigned int v20; // ecx
  ULONG v21; // edi
  unsigned int v22; // esi
  unsigned int v23; // r13d
  unsigned int v24; // eax
  unsigned int v25; // ecx
  __int64 result; // rax
  unsigned __int8 v27; // [rsp+60h] [rbp+8h]

  v3 = *(_QWORD *)(a1 + 96);
  v4 = 0;
  v5 = 0LL;
  v6 = 0;
  v8 = *(_QWORD *)(v3 + 8184);
  v9 = (RTL_BITMAP *)(v3 + 8136);
  v10 = v8;
  if ( a2 > v8 )
  {
    v10 = a2;
  }
  v11 = (v8 != 0) + (unsigned int)((v10 - v8) / *(_QWORD *)(v3 + 8152));
  v12 = *(_DWORD *)(a3 + 28);
  v13 = _bittest64(*(const signed __int64 **)(v3 + 8144), v9->SizeOfBitMap - 1);
  v27 = v13;
  if ( v12 )
  {
    do
    {
      SizeOfBitMap = v9->SizeOfBitMap;
      if ( v11 >= v9->SizeOfBitMap || (unsigned int)v5 >= v12 )
      {
        break;
      }
      v15 = (_DWORD *)(a3 + 4 * ((unsigned int)v5 + 8LL));
      while ( !*v15 )
      {
        v5 = (unsigned int)(v5 + 1);
        ++v15;
        if ( (unsigned int)v5 >= v12 )
        {
          goto LABEL_39;
        }
      }
      v16 = 32 * (v5 - v4) + v11;
      if ( v16 >= SizeOfBitMap )
      {
        break;
      }
      v17 = v5;
      v18 = (_DWORD *)(a3 + 4 * ((unsigned int)v5 + 8LL));
      do
      {
        if ( *v18 != -1 )
        {
          break;
        }
        v5 = (unsigned int)(v5 + 1);
        ++v18;
      }
      while ( (unsigned int)v5 < v12 );
      v19 = 32 * (v5 - v17);
      if ( (unsigned int)v5 >= v12 && (*(_DWORD *)(a3 + 24) & 0x1F) != 0 )
      {
        v19 = (*(_DWORD *)(a3 + 24) & 0x1F) + v19 - 32;
      }
      if ( v16 + v19 >= SizeOfBitMap )
      {
        v19 = SizeOfBitMap - v16;
      }
      RtlSetBits(v9, v16, v19);
      v20 = *(_DWORD *)(a3 + 28);
      v6 += v19;
      v21 = v19 + v16;
      if ( (unsigned int)v5 >= v20 )
      {
        break;
      }
      v22 = *(_DWORD *)(a3 + 4 * v5 + 32);
      v23 = v21 + 32;
      v5 = (unsigned int)(v5 + 1);
      if ( (unsigned int)v5 >= v20 )
      {
        v24 = *(_DWORD *)(a3 + 24) & 0x1F;
        if ( !v24 )
        {
          v24 = 32;
        }
        v25 = v9->SizeOfBitMap - v21;
        if ( v25 >= v24 )
        {
          v25 = v24;
        }
        if ( v25 < 0x20 )
        {
          v22 &= (1 << v25) - 1;
        }
      }
      for ( ; v22; v22 >>= 1 )
      {
        while ( !(_BYTE)v22 && v22 )
        {
          v21 += 8;
          v22 >>= 8;
        }
        while ( (_BYTE)v22 == 0xFF )
        {
          RtlSetBits(v9, v21, 8u);
          v6 += 8;
          v21 += 8;
          v22 >>= 8;
        }
        if ( (v22 & 1) != 0 )
        {
          RtlSetBit(v9, v21);
          ++v6;
        }
        ++v21;
      }
      v12 = *(_DWORD *)(a3 + 28);
      v11 = v23;
      v4 = v5;
    }
    while ( (unsigned int)v5 < v12 );
LABEL_39:
    v13 = v27;
  }
  if ( !v13 && _bittest64(*(const signed __int64 **)(v3 + 8144), v9->SizeOfBitMap - 1) && v9->SizeOfBitMap > 1 )
  {
    --v6;
    *(_QWORD *)(v3 + 288) += *(_QWORD *)(v3 + 0x2000) / (unsigned __int64)*(unsigned int *)(v3 + 356);
  }
  result = (unsigned int)(*(_DWORD *)(v3 + 8160) * v6);
  *(_QWORD *)(v3 + 288) += result;
  return result;
}
