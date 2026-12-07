/*
 * XREFs of ParseDLMObjectInternal
 * Callers:
 *     PerformDLMObjectBindings
 * Callees:
 *     DereferenceObjectEx
 *     DupObjData
 *     FreeDataBuffs
 *     GetNameSpaceObject
 *     memset
 */

__int64 __fastcall ParseDLMObjectInternal(__int64 a1, __int64 a2, __int64 a3, __int64 a4)
{
  HANDLE v4; // r12
  char v8; // r14
  unsigned int v9; // edi
  unsigned int NameSpaceObject; // eax
  void *v11; // r8
  __int64 v12; // rbx
  __int16 v13; // ax
  __int128 v14; // xmm1
  __int128 v15; // xmm0
  __int128 v16; // xmm1
  __int128 v17; // xmm0
  __int128 v18; // xmm1
  __int128 v19; // xmm0
  __int128 v20; // xmm1
  __int128 v21; // xmm0
  __int128 v22; // xmm1
  __int128 v23; // xmm0
  __int64 v25; // [rsp+20h] [rbp-E0h] BYREF
  __int128 v26; // [rsp+28h] [rbp-D8h] BYREF
  __int128 v27; // [rsp+38h] [rbp-C8h]
  signed __int64 v28; // [rsp+48h] [rbp-B8h]
  _OWORD v29[15]; // [rsp+50h] [rbp-B0h] BYREF
  __int64 v30; // [rsp+160h] [rbp+60h] BYREF

  v4 = gpheapGlobal;
  memset(v29, 0, 0xC0uLL);
  v28 = 0LL;
  v26 = 0LL;
  v8 = 0;
  v25 = 0LL;
  v30 = 0LL;
  v27 = 0LL;
  if ( *(_WORD *)(a3 + 2) != 2 )
  {
    return (unsigned int)-1072431089;
  }
  NameSpaceObject = GetNameSpaceObject(*(_BYTE **)(a3 + 32), a2, &v30, 0);
  v9 = NameSpaceObject;
  if ( NameSpaceObject )
  {
    v12 = 0LL;
    if ( NameSpaceObject == -1072431089 )
    {
      goto LABEL_19;
    }
  }
  else
  {
    v12 = *(_QWORD *)(v30 + 96);
    if ( !_InterlockedCompareExchange((volatile signed __int32 *)(v12 + 32), 0, 0) )
    {
      if ( !a4 )
      {
        goto LABEL_20;
      }
      v13 = *(_WORD *)(a4 + 2);
      if ( v13 == 3 )
      {
        goto LABEL_12;
      }
      if ( v13 == 2 )
      {
        if ( !(unsigned int)GetNameSpaceObject(*(_BYTE **)(a4 + 32), a2, &v25, 0) )
        {
          a4 = v25 + 64;
          if ( *(_WORD *)(v25 + 66) == 3 )
          {
            if ( v25 != -64 )
            {
LABEL_12:
              v14 = *(_OWORD *)(v12 + 16);
              v29[0] = *(_OWORD *)v12;
              v15 = *(_OWORD *)(v12 + 32);
              v29[1] = v14;
              v16 = *(_OWORD *)(v12 + 48);
              v29[2] = v15;
              v17 = *(_OWORD *)(v12 + 64);
              v29[3] = v16;
              v18 = *(_OWORD *)(v12 + 80);
              v29[4] = v17;
              v19 = *(_OWORD *)(v12 + 96);
              v29[5] = v18;
              v20 = *(_OWORD *)(v12 + 128);
              v29[6] = v19;
              v29[7] = *(_OWORD *)(v12 + 112);
              v21 = *(_OWORD *)(v12 + 144);
              v29[8] = v20;
              v22 = *(_OWORD *)(v12 + 160);
              v29[9] = v21;
              v23 = *(_OWORD *)(v12 + 176);
              v29[10] = v22;
              v29[11] = v23;
              if ( !(unsigned int)DupObjData(v4, (__int64)&v26, a4) )
              {
                if ( _InterlockedCompareExchange64((volatile signed __int64 *)(v12 + 72), v28, 0LL) )
                {
                  v8 = 1;
                }
                else
                {
                  *(_OWORD *)(v12 + 40) = v26;
                  *(_OWORD *)(v12 + 56) = v27;
                  *(_QWORD *)(v12 + 72) = v28;
                  _InterlockedCompareExchange((volatile signed __int32 *)(v12 + 32), 2, 0);
                }
              }
              goto LABEL_21;
            }
LABEL_20:
            _InterlockedCompareExchange((volatile signed __int32 *)(v12 + 32), 1, 0);
LABEL_21:
            v9 = 0;
LABEL_22:
            if ( v8 )
            {
              FreeDataBuffs((__int64)&v26, 1LL, v11);
            }
            goto LABEL_24;
          }
        }
        v9 = -1072431089;
      }
      else
      {
        v9 = -1072431089;
      }
LABEL_19:
      if ( !v12 )
      {
        goto LABEL_22;
      }
      goto LABEL_20;
    }
  }
LABEL_24:
  if ( v30 )
  {
    DereferenceObjectEx(v30);
  }
  if ( v25 )
  {
    DereferenceObjectEx(v25);
  }
  return v9;
}
