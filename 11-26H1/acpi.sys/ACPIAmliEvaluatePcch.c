/*
 * XREFs of ACPIAmliEvaluatePcch
 * Callers:
 *     ACPIPccLegacyInitialize
 * Callees:
 *     AcpiTranslateAccessSize
 *     AMLIDereferenceHandleEx
 *     AMLIEvalNameSpaceObject
 *     AMLIFreeDataBuffs
 *     AMLIGetNamedChild
 */

__int64 __fastcall ACPIAmliEvaluatePcch(__int64 *a1, _OWORD *a2, __int64 a3, _QWORD *a4, _QWORD *a5)
{
  __int64 *v8; // rsi
  int v9; // ebx
  __int64 v10; // r10
  __int64 v11; // rax
  bool v12; // zf
  __int128 v13; // xmm1
  __int128 v14; // xmm0
  __int64 v15; // rcx
  __int64 v16; // r10
  __int128 v18; // [rsp+20h] [rbp-58h] BYREF
  __int128 v19; // [rsp+30h] [rbp-48h]
  __int64 v20; // [rsp+40h] [rbp-38h]

  v18 = 0LL;
  v20 = 0LL;
  v19 = 0LL;
  v8 = AMLIGetNamedChild(a1, 1212367696);
  if ( v8 )
  {
    v20 = 0LL;
    v18 = 0LL;
    v19 = 0LL;
    v9 = AMLIEvalNameSpaceObject(v8, (__int64)&v18, 0, 0LL);
    if ( v9 >= 0 )
    {
      if ( WORD1(v18) != 4 )
      {
        goto LABEL_16;
      }
      v10 = v20;
      if ( *(_DWORD *)v20 != 4 )
      {
        goto LABEL_16;
      }
      if ( *(_WORD *)(v20 + 10) != 3 )
      {
        goto LABEL_16;
      }
      if ( *(_DWORD *)(v20 + 32) < 0x2Eu )
      {
        goto LABEL_16;
      }
      v11 = *(_QWORD *)(v20 + 40);
      if ( *(_BYTE *)v11 != 0x8A )
      {
        goto LABEL_16;
      }
      v12 = *(_WORD *)(v20 + 50) == 3;
      v13 = *(_OWORD *)(v11 + 16);
      *a2 = *(_OWORD *)v11;
      v14 = *(_OWORD *)(v11 + 30);
      a2[1] = v13;
      *(_OWORD *)((char *)a2 + 30) = v14;
      if ( !v12 )
      {
        goto LABEL_16;
      }
      if ( *(_DWORD *)(v10 + 72) >= 0xCu
        && (v15 = *(_QWORD *)(v10 + 80), *(_BYTE *)v15 == 0x82)
        && *(_WORD *)(v15 + 1) == 12
        && (*(_BYTE *)a3 = *(_BYTE *)(v15 + 3),
            *(_BYTE *)(a3 + 1) = *(_BYTE *)(v15 + 4),
            *(_BYTE *)(a3 + 2) = *(_BYTE *)(v15 + 5),
            *(_QWORD *)(a3 + 4) = *(_QWORD *)(v15 + 7),
            *(_BYTE *)(a3 + 3) = AcpiTranslateAccessSize(*(_BYTE *)(v15 + 6), *(_BYTE *)(v15 + 4), *(_BYTE *)(v15 + 5)),
            *(_WORD *)(v16 + 90) == 1)
        && (*a4 = *(_QWORD *)(v16 + 104), *(_WORD *)(v16 + 130) == 1) )
      {
        v9 = 0;
        *a5 = *(_QWORD *)(v16 + 144);
      }
      else
      {
LABEL_16:
        v9 = -1072431096;
      }
      AMLIFreeDataBuffs((__int64)&v18);
    }
    AMLIDereferenceHandleEx((volatile signed __int32 *)v8);
  }
  else
  {
    return (unsigned int)-1073741823;
  }
  return (unsigned int)v9;
}
