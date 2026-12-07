/*
 * XREFs of ??9CExpressionValue@@QEBA_NAEBV0@@Z
 * Callers:
 *     ?CalculateValue@CBaseExpression@@QEAAJPEAVCExpressionValueStack@@_KPEA_N@Z
 *     ?SetOutputValue@CBaseExpression@@IEAAJPEBVCExpressionValue@@@Z
 * Callees:
 *     memcmp_0
 */

bool __fastcall CExpressionValue::operator!=(_DWORD *Buf1, _DWORD *a2)
{
  int v2; // eax
  bool v3; // r8
  bool result; // al
  unsigned __int64 v6; // rcx
  __int64 v7; // rax
  __int64 v8; // r9
  const void *v9; // rcx
  const void *v10; // rdx
  size_t v11; // r10
  __int64 v12; // rax
  __int64 v13; // rax

  v2 = Buf1[18];
  v3 = 0;
  if ( v2 != a2[18] )
  {
    return !v3;
  }
  switch ( v2 )
  {
    case 0:
      goto LABEL_6;
    case 35:
      v3 = *(_QWORD *)Buf1 == *(_QWORD *)a2;
      return !v3;
    case 42:
      if ( *(float *)Buf1 != *(float *)a2 )
      {
        return !v3;
      }
LABEL_6:
      v3 = 1;
      return !v3;
    case 17:
      return *(_BYTE *)Buf1 != *(_BYTE *)a2;
  }
  switch ( v2 )
  {
    case 11:
      v7 = *((_QWORD *)Buf1 + 8);
      v8 = *((_QWORD *)a2 + 8);
      v9 = *(const void **)(v7 + 16);
      v10 = *(const void **)(v8 + 16);
      v11 = *(_QWORD *)(v7 + 24) - (_QWORD)v9;
      if ( v11 != *(_QWORD *)(v8 + 24) - (_QWORD)v10 )
      {
        return !v3;
      }
      result = memcmp_0(v9, v10, v11) != 0;
      break;
    case 18:
      if ( *(float *)Buf1 != *(float *)a2 )
      {
        return !v3;
      }
      goto LABEL_6;
    case 52:
      v6 = *(_QWORD *)Buf1 - *(_QWORD *)a2;
      if ( *(_QWORD *)Buf1 == *(_QWORD *)a2 )
      {
        v6 = (unsigned int)Buf1[2] - (unsigned __int64)(unsigned int)a2[2];
      }
      result = v6 != 0;
      break;
    case 69:
    case 70:
      v13 = *(_QWORD *)Buf1 - *(_QWORD *)a2;
      if ( *(_QWORD *)Buf1 == *(_QWORD *)a2 )
      {
        v13 = *((_QWORD *)Buf1 + 1) - *((_QWORD *)a2 + 1);
      }
      v3 = v13 == 0;
      return !v3;
    case 71:
      if ( *(float *)Buf1 != *(float *)a2
        || *((float *)Buf1 + 1) != *((float *)a2 + 1)
        || *((float *)Buf1 + 2) != *((float *)a2 + 2)
        || *((float *)Buf1 + 3) != *((float *)a2 + 3) )
      {
        return !v3;
      }
      goto LABEL_6;
    case 104:
      v12 = *(_QWORD *)Buf1 - *(_QWORD *)a2;
      if ( *(_QWORD *)Buf1 == *(_QWORD *)a2 )
      {
        v12 = *((_QWORD *)Buf1 + 1) - *((_QWORD *)a2 + 1);
        if ( !v12 )
        {
          v12 = *((_QWORD *)Buf1 + 2) - *((_QWORD *)a2 + 2);
        }
      }
      result = v12 != 0;
      break;
    case 265:
      result = memcmp_0(Buf1, a2, 0x40uLL) != 0;
      break;
    default:
      return !v3;
  }
  return result;
}
