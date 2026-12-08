/*
 * XREFs of ParseLockingObjectInfo
 * Callers:
 *     <none>
 * Callees:
 *     FindNamedToken
 *     GetTokenData
 *     memmove
 *     memset_0
 *     TcglibEalLogError
 *     TcglibReverseBytes
 *     WPP_SF_
 *     WPP_SF_DD
 *     WPP_SF_DDD
 */

__int64 __fastcall ParseLockingObjectInfo(int **a1, __int64 a2, __int64 a3, __int64 a4)
{
  __int64 v4; // rax
  unsigned int *v5; // rdi
  unsigned int v6; // ebx
  int **v8; // r15
  __int64 v9; // r13
  int v10; // r9d
  __int64 v11; // rax
  char v12; // r8
  int v13; // r9d
  int v14; // esi
  unsigned int v15; // ebp
  __int64 v16; // rdi
  int NamedToken; // eax
  __int64 *v18; // r12
  __int64 v19; // r15
  int v20; // eax
  unsigned int v21; // eax
  const void *TokenData; // rax
  size_t v23; // r8
  __int64 v24; // rax
  __int64 v26; // [rsp+20h] [rbp-58h]
  char v27[72]; // [rsp+30h] [rbp-48h] BYREF
  __int64 *v29; // [rsp+90h] [rbp+18h] BYREF
  __int64 v30; // [rsp+98h] [rbp+20h]

  v30 = a4;
  v4 = a4;
  v5 = (unsigned int *)(a3 + 12);
  v6 = 0;
  v8 = a1;
  if ( *(_QWORD *)(a3 + 8) != 0x100000005LL )
  {
    if ( WPP_GLOBAL_Control != (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control && WPP_GLOBAL_Control->Level >= 2u )
    {
      WPP_SF_DD(
        WPP_GLOBAL_Control->Logger,
        0x14u,
        (__int64)&WPP_049e0c7a54583f65b6c0044bb56b30ca_Traceguids,
        *(_DWORD *)(a3 + 8),
        *v5);
    }
    v11 = *v5;
    v12 = 1;
    v13 = *(_DWORD *)(a3 + 8);
    goto LABEL_37;
  }
  v9 = *(_QWORD *)(a3 + 16);
  v10 = *(_DWORD *)(v9 + 8);
  if ( v10 != 5 )
  {
    if ( WPP_GLOBAL_Control != (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control && WPP_GLOBAL_Control->Level >= 2u )
    {
      WPP_SF_DD(
        WPP_GLOBAL_Control->Logger,
        0x15u,
        (__int64)&WPP_049e0c7a54583f65b6c0044bb56b30ca_Traceguids,
        v10,
        *(_DWORD *)(v9 + 12));
    }
    v11 = *(unsigned int *)(v9 + 12);
    v12 = 2;
    v13 = *(_DWORD *)(v9 + 8);
LABEL_37:
    v26 = v11;
    goto LABEL_38;
  }
  v14 = 0;
  v15 = 0;
  while ( 1 )
  {
    if ( v15 >= *(_DWORD *)(v4 + 16) )
    {
LABEL_23:
      v8 = a1;
      goto LABEL_24;
    }
    v29 = 0LL;
    v16 = *(_QWORD *)(v4 + 8) + 32LL * v15;
    NamedToken = FindNamedToken(v16, v9, &v29);
    v6 = NamedToken;
    if ( NamedToken >= 0 )
    {
      v18 = v29;
      if ( v29 )
      {
        break;
      }
    }
    ++v15;
    if ( NamedToken < 0 )
    {
      goto LABEL_23;
    }
LABEL_21:
    v4 = v30;
  }
  v19 = *v29;
  if ( *(_QWORD *)v16 == 9LL )
  {
    if ( *(_DWORD *)(v19 + 8) == 5 )
    {
      v20 = *(_DWORD *)(v19 + 12);
LABEL_17:
      **(_DWORD **)(v16 + 16) = v20;
LABEL_20:
      v14 |= 1 << *((_DWORD *)v18 + 4);
      ++v15;
      goto LABEL_21;
    }
  }
  else if ( *(_QWORD *)v16 == 20LL && *(_DWORD *)(v19 + 8) == 15 )
  {
    *(_DWORD *)v27 = *(_DWORD *)GetTokenData(*v29);
    TcglibReverseBytes(v27, 4u);
    v20 = *(_DWORD *)v27;
    goto LABEL_17;
  }
  v21 = *(_DWORD *)(v16 + 24);
  if ( v21 >= *(_DWORD *)(v19 + 12) )
  {
    memset_0(*(void **)(v16 + 16), 0, v21);
    TokenData = (const void *)GetTokenData(v19);
    memmove(*(void **)(v16 + 16), TokenData, v23);
    *(_DWORD *)(v16 + 24) = *(_DWORD *)(v19 + 12);
    *(_DWORD *)(v16 + 28) = *(_DWORD *)(v19 + 8);
    goto LABEL_20;
  }
  v6 = -1073741789;
  if ( WPP_GLOBAL_Control != (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control && WPP_GLOBAL_Control->Level >= 2u )
  {
    WPP_SF_DDD(
      WPP_GLOBAL_Control->Logger,
      0x16u,
      (__int64)&WPP_049e0c7a54583f65b6c0044bb56b30ca_Traceguids,
      v15,
      *(_DWORD *)(v16 + 24),
      *(_DWORD *)(v19 + 12));
  }
  v24 = *(unsigned int *)(v19 + 12);
  v8 = a1;
  TcglibEalLogError(*a1, "ErrInvalidLockingObjectInfo", 3, *(_QWORD *)v16, *(unsigned int *)(v16 + 24), v24);
LABEL_24:
  if ( (v14 & 0x3FD) != 0x3FD )
  {
    if ( WPP_GLOBAL_Control != (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control && WPP_GLOBAL_Control->Level >= 2u )
    {
      WPP_SF_(WPP_GLOBAL_Control->Logger, 0x17u, (__int64)&WPP_049e0c7a54583f65b6c0044bb56b30ca_Traceguids);
    }
    v12 = 4;
    v26 = 0LL;
    LOBYTE(v13) = v14;
LABEL_38:
    v6 = -1073741435;
    TcglibEalLogError(*v8, "ErrInvalidLockingObjectInfo", v12, v13, v26, 0LL);
  }
  return v6;
}
