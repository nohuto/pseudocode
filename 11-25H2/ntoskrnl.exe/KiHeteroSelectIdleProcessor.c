/*
 * XREFs of KiHeteroSelectIdleProcessor
 * Callers:
 *     KiDeferredReadySingleThread
 * Callees:
 *     __security_check_cookie
 *     KeFindBiasedSetBitGroupMask
 *     KeIsEmptyGroupMask
 *     KiHeteroSelectIdleProcessorFromSubNode
 *     RtlCopyVolatileMemory
 */

__int64 __fastcall KiHeteroSelectIdleProcessor(__int64 a1, __int64 a2, _WORD *a3, __int64 a4)
{
  __int64 v4; // rax
  int v6; // edx
  __int16 v7; // r15
  unsigned int v9; // r12d
  __int64 v10; // rax
  __int64 v11; // rdi
  __int64 v12; // r14
  int v13; // esi
  __int64 v14; // rdx
  __int64 v15; // rdx
  unsigned __int8 v16; // r8
  unsigned __int64 v17; // rax
  __int64 v18; // rdx
  __int64 v19; // rbx
  __int64 result; // rax
  unsigned __int8 v21; // cl
  int v22; // edx
  int i; // [rsp+30h] [rbp-C8h]
  __int128 v26; // [rsp+50h] [rbp-A8h] BYREF
  __int128 v27; // [rsp+60h] [rbp-98h] BYREF
  __int128 v28; // [rsp+70h] [rbp-88h] BYREF
  _OWORD Destination[2]; // [rsp+80h] [rbp-78h] BYREF

  v4 = *(_QWORD *)(a2 + 192);
  v6 = 0;
  *(_QWORD *)&v26 = 0LL;
  v7 = 0;
  v9 = *(unsigned __int16 *)(v4 + 138);
  for ( i = 0; ; v6 = i )
  {
    if ( !v7 )
    {
      v10 = v9;
      v7 = 1;
      goto LABEL_4;
    }
    v22 = v6 + 1;
    i = v22;
    if ( v22 == (unsigned __int16)KeNumberNodes )
    {
      break;
    }
    v10 = *(unsigned int *)(qword_140E2DD50 + 4LL * (v22 + v9 * (unsigned __int16)KeNumberNodes));
LABEL_4:
    if ( (_DWORD)v10 == -1 )
    {
      return 0LL;
    }
    v11 = *((_QWORD *)&KeNodeBlock + v10);
    v12 = *(_QWORD *)(a2 + 192);
    v28 = 0LL;
    memset(Destination, 0, sizeof(Destination));
    v13 = (a4 == -4 || ((*(_DWORD *)(a4 + 4) - 1) & 0xFFFFFFFA) != 0) && (*(_BYTE *)(v11 + 10) & 8) != 0;
    v14 = 32LL * *(unsigned __int8 *)(a4 + 16);
    if ( (unsigned int)(*(_DWORD *)(a4 + 12) - 3) > 1 )
    {
      v15 = v14 + 312;
    }
    else
    {
      v15 = v14 + 568;
    }
    RtlCopyVolatileMemory(Destination, (const volatile void *)(v11 + v15), 0x20uLL);
    while ( 2 )
    {
      v28 = *(_OWORD *)(v11 + 16);
LABEL_11:
      if ( !(unsigned int)KeIsEmptyGroupMask((unsigned __int64 *)&v28) )
      {
        v16 = 0;
        v17 = 0LL;
        v26 = 0LL;
        v27 = 0LL;
        v18 = 32LL;
        while ( 1 )
        {
          if ( _bittest64((const signed __int64 *)&v28, v17) )
          {
            v21 = *((_BYTE *)Destination + v17);
            if ( v21 != v16 )
            {
              if ( v21 <= v16 )
              {
                goto LABEL_14;
              }
              v16 = *((_BYTE *)Destination + v17);
              v27 = 0LL;
            }
            _bittestandset64((signed __int64 *)&v27, v17);
          }
LABEL_14:
          ++v17;
          if ( !--v18 )
          {
            v26 = v27;
            while ( !(unsigned int)KeIsEmptyGroupMask((unsigned __int64 *)&v26) )
            {
              if ( *(_WORD *)(v12 + 138) == *(_WORD *)v11
                && _bittest64((const signed __int64 *)&v26, *(unsigned __int16 *)(v12 + 136)) )
              {
                v19 = v12;
              }
              else
              {
                v19 = *(_QWORD *)(v11
                                + 8LL
                                * (unsigned __int16)KeFindBiasedSetBitGroupMask(
                                                      (__int64 *)&v26,
                                                      *(unsigned int *)(a2 + 36))
                                + 32);
              }
              result = KiHeteroSelectIdleProcessorFromSubNode(a1, v19, a2, a3, a4, v13);
              if ( result )
              {
                return result;
              }
              _bittestandreset64((signed __int64 *)&v26, *(unsigned __int16 *)(v19 + 136));
              _bittestandreset64((signed __int64 *)&v28, *(unsigned __int16 *)(v19 + 136));
            }
            goto LABEL_11;
          }
        }
      }
      if ( v13 > *(_DWORD *)(a4 + 20) )
      {
        --v13;
        continue;
      }
      break;
    }
  }
  return 0LL;
}
