/*
 * XREFs of ?MergeValueWithMask@CBaseExpression@@CAJPEBVCExpressionValue@@0PEBVSubchannelMaskInfo@@PEAV2@@Z
 * Callers:
 *     ?NotifyAnimationStateChanged@CBaseExpression@@AEAAJW4AnimationEventType@@@Z
 * Callees:
 *     ?MilInstrumentationCheckHR_MaybeFailFast@@YAXKQEBJIJIPEAX@Z
 *     ?SetValue@CExpressionValue@@QEAAXW4DCOMPOSITION_EXPRESSION_TYPE@@PEBX@Z
 */

__int64 __fastcall CBaseExpression::MergeValueWithMask(
        const struct CExpressionValue *a1,
        const struct CExpressionValue *a2,
        const struct SubchannelMaskInfo *a3,
        struct CExpressionValue *a4)
{
  int *v4; // rdi
  const struct CExpressionValue *v6; // r8
  int v8; // edx
  unsigned __int64 v10; // rax
  __int64 v11; // rcx
  unsigned int i; // edx
  unsigned int v13; // ecx
  __int64 v14; // r9
  int v15; // r8d
  __int64 v16; // rax

  v4 = (int *)((char *)a1 + 72);
  v6 = a1;
  v8 = *((_DWORD *)a1 + 18);
  if ( *(_DWORD *)a3 == 1 )
  {
    v10 = (unsigned int)(v8 - 18);
    if ( (unsigned int)v10 <= 0x33 )
    {
      v11 = 0x8000400020001LL;
      if ( _bittest64(&v11, v10) )
      {
        if ( v8 == 11 )
        {
          v6 = (const struct CExpressionValue *)*((_QWORD *)v6 + 8);
        }
LABEL_6:
        CExpressionValue::SetValue((__int64)a4, v8, (__int64)v6, (const char *)a4);
        for ( i = 0; ; ++i )
        {
          v13 = *((unsigned __int8 *)a3 + 4);
          if ( i >= v13 )
          {
            return 0LL;
          }
          if ( *(_DWORD *)a3 == 1 )
          {
            LODWORD(v14) = (*((unsigned __int8 *)a3 + 8) >> (2 * (v13 - i) - 2)) & 3;
          }
          else if ( *(_DWORD *)a3 == 2 )
          {
            v14 = (*((_QWORD *)a3 + 1) >> (4 * ((unsigned __int8)v13 - (unsigned __int8)i) - 4)) & 0xFLL;
          }
          else
          {
            LODWORD(v14) = -1;
          }
          v15 = *v4;
          if ( *v4 != 42 )
          {
            switch ( v15 )
            {
              case 17:
              case 18:
              case 35:
              case 52:
              case 69:
              case 70:
              case 71:
              case 104:
              case 265:
                break;
              default:
                goto LABEL_24;
            }
          }
          if ( (unsigned int)v14 >= v15 >> 4 || (unsigned int)v14 >= 0x10 )
          {
            break;
          }
          v16 = i;
          *((_DWORD *)a4 + (unsigned int)v14) = *((_DWORD *)a2 + v16);
        }
LABEL_24:
        MilInstrumentationCheckHR_MaybeFailFast(20, 0LL, 0, 0x80004005, 0x7BEu, 0LL);
        return 2147500037LL;
      }
    }
    MilInstrumentationCheckHR_MaybeFailFast(20, 0LL, 0, 0x80070057, 0x784u, 0LL);
    return 2147942487LL;
  }
  if ( *(_DWORD *)a3 == 2 )
  {
    if ( v8 == 104 || v8 == 265 )
    {
      goto LABEL_6;
    }
    MilInstrumentationCheckHR_MaybeFailFast(20, 0LL, 0, 0x80070057, 0x78Du, 0LL);
    return 2147942487LL;
  }
  MilInstrumentationCheckHR_MaybeFailFast(20, 0LL, 0, 0x80004005, 0x797u, 0LL);
  return 2147500037LL;
}
