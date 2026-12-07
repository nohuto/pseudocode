/*
 * XREFs of RtlpCopyXStateChunk
 * Callers:
 *     RtlCopyContext
 *     RtlpCopyExtendedContext
 *     RtlpWow64CtxFromAmd64
 * Callees:
 *     memmove
 *     memset$thunk$772440563353939046
 */

__int64 __fastcall RtlpCopyXStateChunk(__int64 a1, __int64 a2, __int64 a3, __int64 a4, __int64 a5)
{
  unsigned int v6; // ebx
  unsigned int v7; // r15d
  unsigned int v8; // r14d
  unsigned int v9; // r13d
  unsigned int v10; // ecx
  _QWORD *v11; // rcx
  unsigned __int64 *v12; // r10
  unsigned __int64 v13; // rbp
  unsigned int v14; // edi
  __int64 v15; // r12
  unsigned __int64 AlignedFeatures; // r11
  unsigned __int64 v17; // r8
  __int64 v18; // r9
  bool v19; // cl
  unsigned __int64 v20; // rsi
  __int64 v21; // rdx
  unsigned __int64 v23; // [rsp+20h] [rbp-58h]
  unsigned __int64 *v24; // [rsp+28h] [rbp-50h]
  __int64 v25; // [rsp+30h] [rbp-48h]
  _QWORD *v26; // [rsp+38h] [rbp-40h]
  char v27; // [rsp+80h] [rbp+8h]
  unsigned int v28; // [rsp+90h] [rbp+18h]
  unsigned int v29; // [rsp+A0h] [rbp+28h]

  v6 = 64;
  v28 = *(_DWORD *)(a3 + 20);
  v7 = 64;
  v8 = 64;
  v9 = 64;
  v10 = *(_DWORD *)(a5 + 20);
  v29 = v10;
  if ( v28 < 0x40 || v10 < 0x40 )
  {
    return 2147483653LL;
  }
  v11 = (_QWORD *)(a4 + *(int *)(a5 + 16));
  v12 = (unsigned __int64 *)(a2 + *(int *)(a3 + 16));
  v26 = v11;
  v13 = *v11 & 0xFFFFFFFFFFFFFFFCuLL;
  v24 = v12;
  if ( (~(SharedUserData.XState.EnabledSupervisorFeatures | SharedUserData.XState.EnabledFeatures) & v13) != 0 )
  {
    return 3221225485LL;
  }
  v23 = 0LL;
  v14 = 2;
  v15 = 0LL;
  if ( (SharedUserData.XState.ControlFlags & 2) == 0 )
  {
    v27 = 0;
    goto LABEL_12;
  }
  v15 = v11[1];
  AlignedFeatures = SharedUserData.XState.AlignedFeatures;
  v17 = SharedUserData.XState.EnabledSupervisorFeatures | SharedUserData.XState.EnabledFeatures | 0x8000000000000003uLL;
  v27 = 1;
  v23 = SharedUserData.XState.AlignedFeatures;
  if ( (~v17 & v15) != 0 || (~v15 & v13) != 0 || v15 >= 0 )
  {
    return 3221225485LL;
  }
  v18 = v12[1];
  v25 = v18;
  v19 = 0;
  if ( (v18 & v17) == v18 )
  {
    v19 = v18 < 0 && (*v12 & v18) == *v12;
  }
  if ( v19 )
  {
    v20 = v13 & v18;
    v13 &= v18;
    goto LABEL_13;
  }
LABEL_12:
  v25 = v15;
  memset_thunk_772440563353939046(v12, 0, 0x40uLL);
  v12 = v24;
  v18 = v15;
  AlignedFeatures = v23;
  v20 = v13;
  v24[1] = v15;
LABEL_13:
  *v12 = v13;
  while ( v20 && v14 < 0x40 )
  {
    if ( v27 )
    {
      v21 = 1LL << v14;
      if ( ((1LL << v14) & v15) != 0 )
      {
        v6 = v7;
        if ( (v21 & AlignedFeatures) != 0 )
        {
          v6 = (v7 + 63) & 0xFFFFFFC0;
        }
        v7 = v6 + SharedUserData.XState.AllFeatures[v14];
      }
      if ( (v21 & v18) != 0 )
      {
        v8 = v9;
        if ( (v21 & AlignedFeatures) != 0 )
        {
          v8 = (v9 + 63) & 0xFFFFFFC0;
        }
        v9 = v8 + SharedUserData.XState.AllFeatures[v14];
      }
    }
    else
    {
      v6 = SharedUserData.XState.Features[v14].Offset - 512;
      v7 = v6 + SharedUserData.XState.Features[v14].Size;
      v8 = v6;
      v9 = v7;
    }
    if ( _bittest64((const __int64 *)&v20, v14) )
    {
      if ( v9 > v28 || v7 > v29 )
      {
        return 2147483653LL;
      }
      memmove((char *)v12 + v8, (char *)v26 + v6, v7 - v6);
      v12 = v24;
      _bittestandreset64((__int64 *)&v20, v14);
    }
    v18 = v25;
    ++v14;
    AlignedFeatures = v23;
  }
  return 0LL;
}
